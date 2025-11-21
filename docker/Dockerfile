FROM ubuntu:24.04

# Set ARG and ENV for arduino-cli version
ARG ARDUINO_CLI_VERSION=1.3.1
ARG ESP32_VERSION=3.3.4
ENV ARDUINO_CLI_VERSION=${ARDUINO_CLI_VERSION}
ENV ESP32_VERSION=${ESP32_VERSION}

# Set environment variables to avoid interactive prompts
ENV DEBIAN_FRONTEND=noninteractive

# Update package list and install minimum necessary dependencies
RUN apt-get update && \
    apt-get install -y --no-install-recommends \
    wget \
    python3 \
    build-essential \
    ca-certificates && \
    rm -rf /var/lib/apt/lists/*

# Download and install the specified version of arduino-cli in a single layer to reduce image size
RUN wget https://github.com/arduino/arduino-cli/releases/download/v${ARDUINO_CLI_VERSION}/arduino-cli_${ARDUINO_CLI_VERSION}-1_amd64.deb -O /tmp/arduino-cli.deb && \
    apt-get update && \
    apt-get install -y --no-install-recommends /tmp/arduino-cli.deb && \
    # Clean up in the same layer to avoid extra image layers
    apt-get clean && \
    rm -rf /tmp/arduino-cli.deb /var/lib/apt/lists/*

# Verify installation (can be commented out in production to save space)
RUN arduino-cli version

# Add ESP32 board support
RUN \
  arduino-cli config set network.connection_timeout 600s && \
  arduino-cli update && \
  arduino-cli core update-index --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json && \
  arduino-cli core install esp32:esp32@${ESP32_VERSION} --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json

# Verify ESP32 installation
RUN arduino-cli core list

# Set the default command
CMD ["arduino-cli", "--help"]

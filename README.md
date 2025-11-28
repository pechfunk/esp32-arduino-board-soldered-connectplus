# Arduino/ESP32 experimentation

Experimentation playground for building Arduino projects professionally.

**This is a work-in-progress. Don't expect anything to work, yet**.

## Goals

**Self-contained project tree**. Arduino's workflow is centered around the personal environment.
"These are all my boards, and those are all the libraries I usually use for my projects".
Instead, this project shall have a build process that does _not_ interact with the personal Arduino
environment.

**Fixed dependencies**. The project metadata shall reference all necessary dependencies
with their precise versions.

**Store hardware and firmware together**. Anticipating custom-built product hardware,
the project repository shall contain the Arduino board description and the firmware sources
in matching versions.

**Reference build environment**. The project shall define a Docker container that
contains a particular reproducible version of the complete toolchain needed to build the project.

**Slim CI builds**. No downloading half a gigabyte's worth of ESP32 toolchain for every CI build.
Bake the toolchain into the build environment container if necessary.

## Hardware

This project uses the Dasduino Connect Plus by Soldered, a devboard with ESP32-WROVER-E, a CH340 serial chip, and one neopixel-compatible RGB led.

### Board file

The Arduino driver package available at https://solde.red/333033 is a repackaged snapshot of the entire ESP32 toolchain.
This project contains a board file for use with the ESP32 core by Espressif.

## How to compile

```
 docker run --rm -v ..:/work -e ARDUINO_DIRECTORIES_USER=/work/arduino/user arduino-cli arduino-cli compile -b soldered:esp32:connectplus /work/arduino/sketch
```

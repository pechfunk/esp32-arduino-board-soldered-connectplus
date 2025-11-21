# Arduino board definition for Soldered Connect Plus board

The Dasduino CONNECTPLUS by Soldered is an ESP32 development board.
For use in Arduino, it provides a toolchain
at https://github.com/SolderedElectronics/Dasduino-Board-Definitions-for-Arduino-IDE
which comes with a full copy of the ESP32 cross-compilers.

In order to use the Dasduino board with the latest ESP32
board package from Espressif, this repository contains a
lightweight board definition for use in `~/Arduino/hardware`
that references the installed ESP32 toolchain.

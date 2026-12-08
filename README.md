# STM32F401RCT6 Bare-Metal Boilerplate

Minimalist bare-metal C project template for **STM32F401RCT6** using CMSIS and CMake (no HAL/LL).

## Project Structure

```text
├── cmsis/                  # ARM & STM32F4xx CMSIS headers
├── ld/
│   └── linker.ld           # Linker script
├── src/
│   ├── main.c              # Main application entry
│   ├── startup_stm32f401xc.s
│   └── system_stm32f4xx.c
├── arm-toolchain.cmake     # ARM GCC cross-compilation config
└── CMakeLists.txt
```

## Prerequisites

* `arm-none-eabi-gcc` & `arm-none-eabi-newlib`
* `cmake` (3.15+)
* Flashing tool (`stlink` / `openocd`)

## Build & Flash

```bash
# Configure and build
cmake -B build -DCMAKE_TOOLCHAIN_FILE=arm-toolchain.cmake
cmake --build build

# Flash to MCU (using st-flash)
st-flash write build/*.bin 0x08000000
```

## Credits

* CMSIS headers and startup files provided by **ARM** and **STMicroelectronics**.

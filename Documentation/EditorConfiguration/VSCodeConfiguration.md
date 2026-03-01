
        "body": [
            "intelliSenseMode": "linux-gcc-x86",
    "configurations": [
            "command": "bash",
                "${workspaceFolder}",
        "scope": "cpp,c",
            " *",
    },
                "reveal": "always",

    "files.trimFinalNewlines": true,
    // Excluding the generated directories keeps your file view clean and speeds up search.
{
                    "${workspaceFolder}/Build/release/",

                "databaseFilename": "${workspaceFolder}/Build/release/"
    "C_Cpp.clang_format_style": "file",
<summary>.vscode/c_cpp_properties.json</summary>
                    "base": "$gcc",
                    "fileLocation": [

        "Toolchain/Build/**": true,
            "compileCommands": "Build/release/compile_commands.json",
```
        }
                    ]
    "clangd.path": "clangd-18",
{
</details>
            " */"
            "problemMatcher": [
                "clear": true
The following three example tasks should suffice in most situations, and allow you to specify the build system to use, as well as give you error highlighting.
If you want to run the debugger, first place the content below in `.vscode/launch.json` in the root of the project.
            "request": "attach",

                    "fileLocation": [

                {
```json

clangd provides code formatting out of the box using the ``clang-format`` engine. ``clang-format`` support is also included with the Microsoft C/C++ tools (see above). The settings below include a key that makes the Microsoft extension use the proper style.
  "configurations": [
                    "${workspaceFolder}/Build/release/Services",
        "Toolchain/Local/**": true,
            ],
            "group": {
  ]
                "path": [
                    // Put your custom run configuration here

    "version": "0.2.0",

{
            ],

                            "location": 2,
                "bash"
            "label": "build",
            "args": [
                    "fileLocation": [
            ],
        "--header-insertion=never" // See https://github.com/clangd/clangd/issues/1247
            "name": "ladybird-gcc",
Run `./Meta/ladybird.py build` at least once to kick off downloading and building vcpkg dependencies.
                            "regexp": "^([^\\s]*\\.S):(\\d*): (.*)$",
            "/*",
            "type": "shell",
    },
                "env": {
```json

                        "relative",
then run Ladybird with the debug preset and with the `--debug-process WebContent` flag:
{
                        "${workspaceFolder}/Build/release"
        "Build/**": true,
                    ]
        {
            },
Note that enabling the extension in the same workspace as the  clangd and clang-format extensions will cause conflicts.
<summary>.vscode/tasks.json</summary>
        "prefix": "license",
            ],
    ],
    "editor.tabSize": 4,
                "group": "build",
                "Meta/ladybird.py run ladybird"
                },
```
    "version": "2.0.0",
    "files.insertFinalNewline": true,
                "limitSymbolsToIncludedHeaders": true,

                    "${workspaceFolder}/Services"

#### Linux
                    "${workspaceFolder}/Build/release/Libraries",

                    "fileLocation": [
                        "relative",
            "type": "lldb",
                "${workspaceFolder}/Build/release/Libraries",
        ],
    "files.exclude": {
                            "regexp": "^((?:.*)\\.(h|cpp|c|S)):(\\d*)$",

CC=$(brew --prefix llvm)/bin/clang CXX=$(brew --prefix llvm)/bin/clang++ BUILD_PRESET=Debug ./Meta/ladybird.py run ladybird --debug-process WebContent
}
                {
                        {
```
                "kind": "build",
    {
```json
    "editor.useTabStops": false,
                        "relative",
                    "source": "gcc",
            ],
        {
            "presentation": {
                }
  "version": "2.0.0",


```
```
                    "fileLocation": [
            "problemMatcher": [
Run ``./Meta/ladybird.py run ladybird`` at least once to generate the ``compile_commands.json`` file.
                            "file": 1,
    ],
following ``c_cpp_properties.json`` to circumvent some errors. Even with the configuration in place, the extension will likely still report errors related to types and methods not being found.
                            "regexp": "^([^\\s]*\\.S):(\\d*): (.*)$",
                            "file": 1,
    "version": 4
{
    ]
                        },
                    "source": "Assertion Failed",
                "\"Meta/ladybird.py build\""
                "isDefault": true
                    ]

## Settings
                    ]

            "includePath": [
            }

        "description": "License header"
        {
```
                        "${workspaceFolder}/Build/release"

### clangd
                "DEBUG"
                    ]
                "-Wextra",
You can create custom tasks (`.vscode/tasks.json`) to quickly compile Ladybird.
The recommended extensions for VS Code include:
        "Toolchain/Build/**": true,
            ],
For additional settings recommendations, see the [Settings](#settings) section below.
    "License": {
                {
                            "message": 1
                    "base": "$gcc",
            ],
    }

                {
                "-c",
                    ],
Running Ladybird as follows:
      "type": "cppdbg",
        "Toolchain/Tarballs/**": true,
        "**/.git": true,
Running Ladybird in this way will pause execution until a debugger is attached. You can then run the debugger by going to the **Run and Debug** menu and selecting the **Attach to WebContent** configuration.
            "name": "Attach to WebContent",
### Debugging
                    "pattern": [
## Code comprehension
                            "message": 3
        }
- [clangd](https://marketplace.visualstudio.com/items?itemName=llvm-vs-code-extensions.vscode-clangd)
                "-c",

                    "pattern": [
Visual Studio Code requires some configuration files, and a tailored ``settings.json`` file to understand ladybird.

      "name": "Attach and debug",
    // Tab settings
                    "${workspaceFolder}",
                        "relative",
        "Toolchain/Local/**": true,
        },
                        }
                    "${workspaceFolder}/Libraries",
                            "regexp": "ASSERTION FAILED: (.*)$",
      "MIMode": "gdb",
    "search.exclude": {
</details>
                {
        "Toolchain/Tarballs/**": true,
### Microsoft C/C++ tools
        "**/.git": true,
### License snippet
            "options": {
```
                }
For Linux, the `launch.json` will instead be the file below.
                ],
            "problemMatcher": [
                "${workspaceFolder}/Libraries",
            "browse": {
            "label": "build lagom",
The official clangd extension can be used for C++ comprehension. It is recommended in general, as it is most likely to work on all platforms.

            "program": "${workspaceFolder}/Build/debug/bin/Ladybird.app/Contents/MacOS/WebContent",
            "cppStandard": "c++23",
    "git.inputValidationSubjectLength": 72,
Selecting and activating the `default` preset should be enough to get started after the initial build.
Clangd has the best support for modern compilers, especially if configured as noted below. The Microsoft C/C++ tools can work, but may require more configuration.
        {
                        "relative",
# Visual Studio Code Project Configuration
```bash
<details>
                "panel": "shared",
            "type": "shell",
}
            }
            ],
```json
These belong in the `.vscode/settings.json` of Ladybird.
}
      "program": "${workspaceRoot}/Build/debug/libexec/WebContent",
    "configurations": [
                        "relative",
                    ],
            "type": "shell",

### Custom Tasks
                "Meta/ladybird.py build"
                        "${workspaceFolder}/Build/release"
                        {
                    "base": "$gcc",
        {
    },
                "showReuseMessage": true,
    // format trailing new lines

                            "message": 3

#### Known issues
                    "source": "gcc",
The following snippet may be useful if you want to quickly generate a license header, put it in `.vscode/ladybird.code-snippets`:
                    "pattern": [
                "-c",
                    ],
You can also use the `Debug` preset to build with debug symbols, or the `Sanitizer` preset to build with ASAN/UBSAN.
                        }
                        "${workspaceFolder}/Build/release"

                    "owner": "cpp",
## Configuration
                            "location": 3
            " * Copyright (c) $CURRENT_YEAR, ${1:Your Name} <${2:YourName@Email.com}>.",

            "args": [
If you choose to use Microsoft C/C++ Tools rather than clangd and clang-format, use the
            "command": [
            "defines": [

            ]
            " * SPDX-License-Identifier: BSD-2-Clause",
        }
            "cStandard": "c17",
#### Mac
                    "fileLocation": [
                    ]

                "${workspaceFolder}/Build/release/",
            "compilerArgs": [

                "focus": false,

                "echo": true,
    // git commit message length
}
## Formatting

    "clangd.arguments": [


The WSL Remote extension allows you to use VS Code in Windows while using the normal WSL workflow. This works well, but for code comprehension speed you should put the ladybird directory on your WSL root partition.
                "-Werror"
```json
                },
                "-Wall",
                "${workspaceFolder}/Services"
                        "${workspaceFolder}/Build/release"
- [GitLens](https://marketplace.visualstudio.com/items?itemName=eamodio.gitlens)
                }
            "command": "bash",

    // Force clang-format to respect Ladybird's .clang-format style file. This is not necessary if you're not using the Microsoft C++ extension.
                }
The CMake Tools plugin should automatically detect the `CMakePresets.json` at the root of the repository.
    "tasks": [
                            "file": 1,
```json
                            "location": 2,
            "args": [
```bash
}
<details>
    // If clangd was obtained from a package manager, its path can be set here.
        },
        "Build/**": true,
}
            ],
{
      "request": "attach",
- clangd has a tendency to crash when stressing bleeding edge compiler features. You can usually just restart it via the command palette. If that doesn't help, close currently open C++ files and/or switch branches before restarting, which helps sometimes.
clangd uses ``compile_commands.json`` files to understand the project. CMake will generate these in Build/release.

                        "${workspaceFolder}/Build/release"
## Customization
                },
```

- [CMake Tools](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cmake-tools)

                        {
                        {
            }
                "${workspaceFolder}/Build/release/Services",
    "git.inputValidationLength": 72,

                {
BUILD_PRESET=Debug Meta/ladybird.py run ladybird --debug-process WebContent

                        }
Then follow the same steps found in the Mac section. Notice also that you need to have `gdb` (the GNU Debugger) installed.
    ]
            "label": "launch",

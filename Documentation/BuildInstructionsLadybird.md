  Build/release/vcpkg-manifest-install.log
- Alternative: Install gcc from [Ubuntu Toolchain PPA](https://launchpad.net/~ubuntu-toolchain-r/+archive/ubuntu/test):
After running Ladybird as suggested above with `./Meta/ladybird.py run ladybird`, you can now in CLion use Run -> Attach to Process to connect. If debugging layout or rendering issues, filter the listing that opens for `WebContent` and attach to that.
Nothing to do.
If you wish to use clang from homebrew instead:
`./Meta/ladybird.py run <executable_name>`.

```

Then Install pkg-config using chocolatey.
### Using ladybird.py
```
- Create a WSL2 environment using one of the Linux distros listed above. Ubuntu or Fedora is recommended.
# Use the key to authorize an entry for apt.kitware.com in apt sources list

sudo xbps-install -Su # (optional) ensure packages are up to date to avoid "Transaction aborted due to unresolved dependencies."

```
```bash
```
 # or
The simplest way to build and run ladybird is via the ladybird.py script:

### Android:

```bash

```



To re-disable the Qt UI, run the above command with `-DENABLE_QT=OFF`.


```

```
```
sudo dnf install autoconf-archive automake ccache cmake curl git libdrm-devel liberation-sans-fonts libglvnd-devel libtool nasm ninja-build patchelf perl-FindBin perl-IPC-Cmd perl-lib perl-Time-Piece qt6-qtbase-devel qt6-qttools-devel qt6-qtwayland-devel tar unzip zip zlib-ng-compat-static

```
> [!NOTE]

The Qt UI is available on platforms where it is not the default as well (except on Android). To build the
CMake 3.30 or newer must be available in $PATH.
### Arch Linux/Manjaro:

Loading repository data...

sudo apt update -y && sudo apt install cmake -y
The script Meta/ladybird.py and the default preset in CMakePresets.json both define a build directory of

choco install pkgconfiglite -y
* [Qt](https://doc.qt.io/qt-6/) - The UI used on all other platforms.



#### Audio support:
```

Resolving package dependencies...

> sudo zypper install autoconf-2.72-80.d_t_b.1.noarch
Optionally, install the PulseAudio headers for audio playback support:

CMAKE_CXX_COMPILER cmake options.
```
### Void Linux:
There is an update candidate for 'autoconf' from vendor 'obs://build.opensuse.org/devel:tools', while the current vendor is 'SUSE LLC <https://www.suse.com/>'. Use 'zypper install autoconf-2.72-80.d_t_b.1.noarch' to install this candidate.
sudo zypper install libpulse-devel

```
Simply run the `ladybird.py` script as normal, and then make sure to codesign the Ladybird binary with the proper entitlements to allow Instruments to attach to it.
```

### Building with limited system memory

# optionally, add -DCMAKE_CXX_COMPILER=<suitable compiler> -DCMAKE_C_COMPILER=<matching c compiler>
<!-- Note: If you change something here, please also change it in the `devcontainer/devcontainer.json` file. -->
brew install llvm@21
for more information.

```
In general, the GN build organizes ninja rules in a more compact way than the CMake build, and it may be faster on some systems.
```
### Debugging with CLion
```



./Meta/ladybird.py gdb ladybird

Note that when using a custom build directory rather than Meta/ladybird.py, the user may need to provide a suitable C++
```

```bash
Now breakpoints, stepping and variable inspection will work.
  Build/release/vcpkg-manifest-install.log

cmake --preset default -DENABLE_QT=ON
### openSUSE:
### Debian/Ubuntu:
sudo add-apt-repository ppa:ubuntu-toolchain-r/test
### NixOS or with Nix:
### Experimental GN build
compiler (see [Build Prerequisites](BuildInstructionsLadybird.md#build-prerequisites)) via the CMAKE_C_COMPILER and
`Meta/ladybird.py` script with the value of the `BUILD_PRESET` environment variable set to `Debug`, like this:
```
```
### Windows:
`Build/release`. For distribution purposes, or when building multiple configurations, it may be useful to create a custom
sudo apt update && sudo apt install g++-14 libstdc++-14-dev
cmake --preset default -B MyBuildDir

something went wrong building those dependencies. The output in your terminal will vary depending on what exactly went
# Update apt package list and install cmake
```


sudo apt install autoconf autoconf-archive automake build-essential ccache cmake curl fonts-liberation2 git libdrm-dev libgl1-mesa-dev libtool nasm ninja-build pkg-config python3-venv qt6-base-dev qt6-tools-dev-tools qt6-wayland tar unzip zip
The build process requires at least python3.7; openSUSE Leap only features Python 3.6 as default, so it is recommendable to install the package `python312` and create a virtual environment (venv) in this case.
To automatically run in gdb:
and there are several issues.

```
---
```


BUILD_PRESET=Debug ./Meta/ladybird.py run
```bash
#### Unable to find a build program corresponding to "Ninja"


Ladybird will be built with one of the following browser frontends, depending on the platform:
to set a maximum limit for the number of parallel link jobs.
targets, and does not handle all target names in the project.
CMake Error at Toolchain/Tarballs/vcpkg/scripts/buildsystems/vcpkg.cmake:899 (message):



```
```
In order to get pkg-config available for the vcpkg install, you can use Chocolatey to install it.

echo "deb [signed-by=/usr/share/keyrings/kitware-archive-keyring.gpg] https://apt.kitware.com/ubuntu/ $(lsb_release -sc) main" | sudo tee /etc/apt/sources.list.d/kitware.list
Qt6 development packages, nasm, additional build tools, and a C++23 capable compiler are required.
sudo wget -O /usr/share/keyrings/llvm-snapshot.gpg.key https://apt.llvm.org/llvm-snapshot.gpg.key

# Add LLVM GPG signing key


- Install the required packages for the selected Linux distro in the WSL2 environment.


For Leap 15.6, run the following command to add this repo (you will need to adjust the URL for other openSUSE versions):
> It is recommended to add your terminal application (i.e. Terminal.app or iTerm.app) to the system list of developer tools.

or selecting the Build Type Debug in the CLion CMake profile.

# From /path/to/ladybird

### Debugging with Xcode or Instruments on macOS
There is an experimental GN build for Ladybird. It is not officially supported, but it is kept up to date on a best-effort


```
source ~/python312_venv/bin/activate


You may also choose to start it in `gdb` using:
### macOS:
```
wrong, but it should look something like:
special CMake rules. The expected location of resource files can be tweaked by packagers using
If you want to run other applications, such as the JS REPL or the WebAssembly REPL, specify an executable with
CMake build directory.

# From /path/to/ladybird
open -W --stdout $(tty) --stderr $(tty) ./Build/release/bin/Ladybird.app --args https://ladybird.dev
If you also plan to use the Qt UI on macOS:
To install Chocolatey, see `https://chocolatey.org/install`.
### Running manually
xcode-select --install
We currently use gcc-14 and clang-21 in our CI pipeline. If these versions are not available on your system, see
On a Unix-like platform, install the prerequisites for that platform and then see the [Android Studio guide](EditorConfiguration/AndroidStudioConfiguration.md).
In a VS command prompt build using ladybird.py:


basis by interested contributors. See the [GN build instructions](../Meta/gn/README.md) for more information.
```
A virtual environment can be created in your home directory and once the `source` command is issued `python3 --version` will show that the current version is python 3.12 within the virtual environment shell session.

  vcpkg install failed.  See logs for more information:
##### Clang-CL (experimental)
> Doing so will reduce slow startup time of freshly compiled binaries, due to macOS validating the binary on its first run.

> There are still windows specific issues and the functionality is limited.

python3 --version
- Install PulseAudio development package:


```bash
If all you want to do is use Instruments, then an Xcode project is not required.
error: building skia:x64-linux failed with: BUILD_FAILED
```

installed into the configured CMAKE_PREFIX_PATH or path passed to ``cmake --install``.


this may be an issue for users with limited system memory (or users building with fat LTO in general).

```
If the error is not immediately clear from the terminal output, be sure to check the specified `vcpkg-manifest-install.log`.
* [Android UI](https://developer.android.com/develop/ui) - The native UI on Android.
  CMakeLists.txt:15 (project)
the standard CMAKE_INSTALL_DATADIR variable. CMAKE_INSTALL_DATADIR is expected to be a path relative
building with Nix, please create an issue there.
If one or more of the base repository packages are flagged as having an out-of-date version during the build process, you may need add the `devel:tools:building` repository. For example, on Leap 15.6, the `autoconf` package might be version 2.69, whereas the `gperf` package requires 2.70 to build.
# Add Kitware GPG signing key
CC=$(brew --prefix llvm)/bin/clang CXX=$(brew --prefix llvm)/bin/clang++ ./Meta/ladybird.py run
```
[`Meta/find_compiler.py`](../Meta/find_compiler.py) for the minimum compatible version.
# Optional: Verify the GPG key manually
sudo apt install libpulse-dev
brew install autoconf autoconf-archive automake ccache cmake libtool nasm ninja pkg-config
```
python3.12 -m venv ~/python312_venv
Building the project with Xcode is not supported. The Xcode project generated by CMake does not properly execute custom

The install rules in UI/cmake/InstallRules.cmake define which binaries and libraries will be
'autoconf' is already installed.


#### C++23-capable compiler:
./Build/release/bin/Ladybird
 codesign -s - -v -f --entitlements Meta/debug.plist Build/release/bin/Ladybird.app
The above commands will build a Release version of Ladybird. To instead build a Debug version, run the

> [!NOTE]
### Resource files

open -W --stdout $(tty) --stderr $(tty) ./Build/release/bin/Ladybird.app
CMake Error: CMake was unable to find a build program corresponding to "Ninja".  CMAKE_MAKE_PROGRAM is not set.  You probably need to select a different build tool.
cmake --preset default -B MyBuildDir -DLAGOM_LINK_POOL_SIZE=2

```
WSL1 is known to have issues. If you run into problems, please use WSL2.
Qt UI, install the Qt dependencies for your platform, and enable the Qt UI via CMake:

Elapsed time to handle skia:x64-linux: 1.6 s
MinGW/MSYS2 are not supported.


```bash
```


```

```bash

sudo zypper addrepo https://download.opensuse.org/repositories/devel:tools:building/15.6/devel:tools:building.repo
-- Running vcpkg install - failed
A Rust toolchain is also required for building the JavaScript engine. You can install it via
sudo xbps-install -S git bash gcc python3 curl cmake libtool zip unzip linux-headers make pkg-config autoconf automake autoconf-archive nasm MesaLib-devel ninja qt6-base-devel qt6-tools-devel qt6-wayland-devel
```
If you wish to reduce the number of parallel link jobs, you may use the LAGOM_LINK_POOL_SIZE cmake option


cross-compiling to other platforms.

# Update apt package list and install clang and associated packages
A Nix development shell is maintained [here](https://github.com/nix-community/nix-environments/tree/master/envs/ladybird),
```
pkg install autoconf-archive automake autoconf bash cmake curl gmake gn libdrm libtool libxcb libxkbcommon libX11 libXrender libXi nasm ninja patchelf pkgconf python3 qt6-base unzip zip
- Recommendation: Install clang from [LLVM's apt repository](https://apt.llvm.org/):
to CMAKE_INSTALL_PREFIX. If it is not, things will break.

Ladybird requires resource files from the ladybird/Base/res directory in order to properly load


./Meta/ladybird.py build
icons, fonts, and other theming information. These files are copied into the build directory by
It is necessary to install the `libpulse-devel` package to enable audio playback:
On macOS, to build using clang from homebrew:

```
#### WSL2


# Use the key to authorize an entry for apt.llvm.org in apt sources list
> This repository is Ubuntu-only

```
Xcode 15 or clang from homebrew is required to successfully build ladybird.


# Optional: Verify the GPG key manually
```bash

sudo pacman -S libpulse
Ladybird should be built with debug symbols first. This can be done by adding `-DCMAKE_BUILD_TYPE=Debug` to the cmake command line,
in the [nix-environments](https://github.com/nix-community/nix-environments/) repository. If you encounter any problems
 ninja -C Build/release apply-debug-entitlements

```
Below is an example printout that might be received depending which versions of autoconf are available for installation:

#### CMake 3.30 or newer:
The default build mode will run as many build steps in parallel as possible, which includes link steps;
### Custom CMake build directory
```bash
```
The section lists out some particular error messages you may run into, and explains how to deal with them.

> [!NOTE]
Note that debug symbols are available in both Release and Debug builds.
Now you can open the Instruments app and point it to the Ladybird app bundle.
ninja -C Build/release debug-ladybird

```

wget -O - https://apt.kitware.com/keys/kitware-archive-latest.asc 2>/dev/null | gpg --dearmor - | sudo tee /usr/share/keyrings/kitware-archive-keyring.gpg >/dev/null

ninja -C MyBuildDir run-ladybird
If you don't want to use the ladybird.py script to run the application, you can run the following commands:
[rustup](https://rustup.rs/) or your system's package manager.
# Ladybird browser build instructions
```

This virtual environment can be created once and reused in future shell sessions by sourcing the generated file `~/python312_venv/bin/activate` again.
sudo apt update -y && sudo apt install clang-21 clangd-21 clang-tools-21 clang-format-21 clang-tidy-21 lld-21 -y
```
```
```
```
  /usr/share/cmake-3.30/Modules/CMakeDetermineSystem.cmake:146 (include)

```bash
sudo zypper install autoconf-archive automake ccache cmake curl gcc14 gcc14-c++ git liberation-fonts libglvnd-devel libtool nasm ninja qt6-base-devel qt6-tools-devel qt6-wayland-devel tar unzip zip
The Meta/ladybird.py script will execute the `run-ladybird` and `debug-ladybird` custom targets.
### FreeBSD
### Build error messages you may encounter

To run without ninja rule on non-macOS systems:
Call Stack (most recent call first):
brew install qt

```
Or, download a version of Gradle >= 8.0.0, and run the ``gradlew`` program in ``UI/Android``

- Recommendation: Install `CMake 3.30` or newer from [Kitware's apt repository](https://apt.kitware.com/):
> sudo zypper install autoconf
```
# Or to launch with arguments:
echo "deb [signed-by=/usr/share/keyrings/llvm-snapshot.gpg.key] https://apt.llvm.org/$(lsb_release -sc)/ llvm-toolchain-$(lsb_release -sc)-21 main" | sudo tee -a /etc/apt/sources.list.d/llvm.list
To run without ninja rule on macOS:
```
cmake --build --preset default MyBuildDir

```
### Fedora or derivatives:

-- Configuring incomplete, errors occurred!  See logs for more information:



```
## Build Prerequisites
py Meta\ladybird.py build

sudo zypper refresh
GN also allows building host and cross-targets in the same build directory, which is useful for managing dependencies on host tools when
```
> This can be done in the "Developer Tools" section of the "Privacy & Security" system settings.
```
./Meta/ladybird.py run
```

### The User Interfaces

sudo pacman -S --needed autoconf-archive base-devel ccache cmake curl git less libgl nasm ninja python qt6-base qt6-tools ttf-liberation tar unzip zip
Reading installed packages...



* [AppKit](https://developer.apple.com/documentation/appkit?language=objc) - The native UI on macOS.

## Build steps
WSL2 is the supported way to build Ladybird on Windows. A native build is also possible, however it is still experimental,

This error message is a red herring. We use vcpkg to manage our third-party dependencies, and this error is logged when

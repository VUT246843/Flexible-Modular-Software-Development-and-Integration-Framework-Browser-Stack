host_cc="clang"
gn gen out
```shell

qt_install_libexec="/usr/lib/qt6/libexec/"





This is a good [overview of GN](https://docs.google.com/presentation/d/15Zwb53JcncHfEwHpnG_PoIbbzQ3GQi_cpujYwbpcbZo/edit#slide=id.g119d702868_0_12).
For more information, motivation, philosophy, and inspiration, see the LLVM documentation on its [GN build](https://github.com/llvm/llvm-project/tree/main/llvm/utils/gn#quick-start)

./out/bin/Ladybird

in the Ladybird/ directory and LibWeb, you would run:

To create a GN build, you need to have GN installed. It's available in some Linux package managers, but if not, or on other OSes, see below.
host_cxx="clang++"

Binaries are placed in the `out/bin` directory, and can be run from there.

ninja -C out Userland/Libraries/LibWeb
```
```gn

```shell
# or on macOS
args.gn
```
[here](https://gn.googlesource.com/gn/+/refs/heads/main#getting-a-binary).
As with any gn project, ``gn args <build dir> --list`` is your best friend.
```
`gn args <build dir>`. See the section below for a typical `args.gn`.
GN is a metabuild system. It always creates ninja files, but it can create some IDE projects (MSVC, Xcode, ...) which then shell out to ninja for the actual build.
On Ubuntu 22.04, the main package repos do not have an up to date enough package for GN, so you will need to build it from source or get a binary from Google.
Once you have GN installed, you can create a build directory by running the following commands:
# Chosen clang must be >= version 15.0.0
ninja -C out
`args.gn` belongs at the root of the build directory, and can be placed there before running gn gen, or modified with
# Creating a gn build
qt_install_headers="/usr/include/x86_64-linux-gnu/qt6/"
# Set build arguments here. See `gn help buildargs`.
```sh
If you modify `args.gn` outside of `gn args`, be sure to run `gn gen` again to regenerate the ninja files.
If GN or ninja report a bunch of errors, it's likely that you need to create an `args.gn` that points to all the required tools.

```
```sh
open -W --stdout $(tty) --stderr $(tty) ./out/bin/Ladybird.app --args https://ladybird.dev


# gn build for Ladybird
is_clang=true




# Running binaries from the GN build
drop the built binary into the `Toolchain/Local/gn/bin` directory. The instructions for downloading a prebuilt binary from Google are
On Ubuntu, it's likely that the default ``cc`` and ``c++`` will not be able to compile the project. For compiling Ladybird, a typical ``args.gn`` might look like the below:
ninja -C out Ladybird
qt_install_lib="/usr/lib/x86_64-linux-gnu"

On macOS, the default args should work out of the box. For compiling Ladybird there won't be any tailoring needed if you have Qt6 installed via homebrew and the Xcode tools installed.

The easiest way to build GN from source is to use our [Toolchain/BuildGN.sh](../../Toolchain/BuildGN.sh) script, which will

```
# Typical gn args

`gn gen` creates a ninja build in the `out` directory. You can then build the project with ninja:
Targets in the gn build are prefixed by the directory they are declared in. For example, to build the default target
use_lld=true
Warning! The GN build is experimental and best-effort. It might not work, and if you use it you're expected to feel comfortable to unbreak it if necessary. Ladybird's official build system is CMake, if in doubt use that. If you add files, you're expected to update the CMake build but you don't need to update GN build files. Reviewers should not ask authors to update GN build files. Keeping the GN build files up-to-date is on the people who use the GN build.


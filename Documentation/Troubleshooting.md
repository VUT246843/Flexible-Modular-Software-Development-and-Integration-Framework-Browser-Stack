
Ensure your CMake version is >= 3.30 with `cmake --version`. If your system doesn't provide a suitable
MinProtocol = TLSv1.2
[openssl_init]
Ensure your `/etc/ssl/openssl.cnf` file has the following options:
```

```
`gcc --version`. Otherwise, install it. If your gcc binary is not called `gcc` you have to specify the names of your
may link only to libraries. CMake is dropping the item.
…followed by 14-line stack trace, the top of which is this:

```
version of CMake, you can download a binary release from the [CMake website](https://cmake.org/download).
[ssl_sect]
```
```


[system_default_sect]
## Running Ladybird



Ensure your gcc version is supported by the [build system](BuildInstructionsLadybird.md#build-prerequisites) with
## Building Ladybird
double free or corruption (!prev)
Options = UnsafeLegacyRenegotiation

system_default = system_default_sect
### CMake fails to configure the build because it's outdated
### Legacy renegotiation is disabled
```

When building with the Qt UI on macOS, you may encounter the following message:
```console
ssl_conf = ssl_sect
### “Targets may link only to libraries. CMake is dropping the item” message (when building with the Qt UI on macOS)
```
When running `--headless=text` or `--headless=layout-tree` on a UNIX system with the [llvmpipe](https://docs.mesa3d.org/drivers/llvmpipe.html) software rasterizer



In case of an error, you might find an answer of how to deal with it here.
Build/vcpkg/scripts/buildsystems/vcpkg.cmake:859 (_find_package)
### GCC is missing or is outdated
CMake Warning at /opt/homebrew/Cellar/qt/6.7.0_1/lib/cmake/Qt6/FindWrapOpenGL.cmake:48 (target_link_libraries):
C and C++ compiler when you run cmake, e.g. `cmake ../.. -GNinja -DCMAKE_C_COMPILER=gcc-13 -DCMAKE_CXX_COMPILER=g++-13`.
Likely explanation ([this thread](https://github.com/LadybirdBrowser/ladybird/issues/5097)):
Run Ladybird with `--force-cpu-painting` to make that go away.


…and all of it shown in bright yellow, making you think it must be important and something must need to be fixed. But that’s not the case. Instead, despite that, you’ll be able to build successfully with the Qt UI.

CipherString = DEFAULT@SECLEVEL=1

(common default on virtual machines), Ladybird will occasionally terminate with:



Target "ladybird" requests linking to directory "/usr/X11R6/lib". Targets
### Race condition on exit when running headless on systems with `llvmpipe`


> suspect […] atexit handlers are registered twice possibly due to llvmpipe and fork/exec interaction issues when starting WebContent process


# Troubleshooting

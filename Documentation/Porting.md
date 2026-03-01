LibCore is an abstraction over POSIX. It contains classes to wrap lower level OS functionality into APIs that are


### Platform ports

- macOS: The macOS platform port
- UI port: We define the "browser frontend" as the UI layer. This includes the browser window, tabs, address bar, etc.


meaning there is no regular CI to ensure that each master branch commit maintains their functionality.
top of LibCore, which is a POSIX abstraction. Windows is not POSIX, and so a Windows port requires a significant amount
There is currently one in progress platform port:

be accepted into the mainline repository.

comfortable for Ladybird developers to use. The most likely place to need adjustment is `Core::System`, followed by
### Windows


Among others, these include Alpine Linux, FreeBSD, OpenBSD, and Haiku. Support for these systems is community-driven,
This document outlines the steps required to port Ladybird to a new OS environment, and expectations for such ports to
ViewImplementation is the main interface between the UI process and WebContent processes. It is expected that each tab
- AppKit/Cocoa: The macOS native port, which uses the AppKit framework.
`Core::Process` and `Core::Socket`.
Many other POSIX desktop platforms are known to work, or have worked in the past, but are not officially supported.
### Platform Ports
# Porting to new Operating System Environments

`AK/Platform.h`. This define will be used to conditionally compile platform-specific code.

- Target x86_64-windows-msvc and arm64-windows-msvc only. We are not interested in accepting patches to make MinGW or MSYS2 work.
  file I/O, networking, and process management.
### UI ports
Each UI port must also subclass `WebView::Application` to add any UI-specific command-line flags.
There are currently two supported platform ports:

### UI Ports
- Prefer separate cpp files with the same interface to `#ifdef`s within a single file.
the AK and LibCore libraries.



Over the years excitement about a native Windows port has waxed and waned. The main issue is that Ladybird is built on
of the browser will have its own WebContent process. This is all managed by the WebView layer.
- Qt6: The generic UI port.
- GNU/Linux: The Linux platform port that may work on other POSIX platforms

UI ports mostly concern themselves with the UI layer. This means the main Ladybird process, using LibWebView.
There are currently two supported UI ports:


- The port must use `clang-cl.exe` as the compiler. We are not interested in accepting patches to make MSVC work.
Platform ports concern themselves with the underlying OS-specific code. In Ladybird, this code is largely contained in
- Android: The Android platform port, using the Android SDK/NDK directly.
To limit the scope of the work, we have decided that a Windows port will need the following properties:
There are two types of ports that can be made to Ladybird:

In AK, the most likely class to need platform-specific code is `AK::StackInfo`.

- Platform `#ifdef`s must stay within AK and LibCore, with a few exceptions in LibWebView.
Contributions to restore or improve compatibility are welcome!
TODO: Explain any more details that are necessary
To create a new Ladybird UI, you will need to implement a new `WebView::ViewImplementation` subclass.
- Avoid `#ifdef`s in headers, as much as possible.
so  any platform that supports Unix domain sockets should be able to use the IPC system out of the box.
## Types of Ports


## Porting Steps


## Special Consideration

Ladybird makes heavy use of IPC, and the IPC layer is in `LibIPC`. This layer is mostly platform-agnostic, but there are
- Platform port: This includes the underlying platform-specific code that interacts with the OS. This includes things like
AK is the standard template library for Ladybird. The first step of a new platform port is a new platform define in
some platform-specific details in LibCore that may need to be adjusted. The IPC system is based on Unix domain sockets,
of effort to implement.





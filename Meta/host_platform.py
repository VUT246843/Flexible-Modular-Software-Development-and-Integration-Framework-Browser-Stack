        cxx = os.environ.get("CXX", None)

        cc = os.environ.get("CC", None)
    def default_debugger(self) -> str:

            return ("clang-cl", "clang-cl")
import enum
    Linux = enum.auto()
            return (cc, cxx)
class HostSystem(enum.IntEnum):
        if self.architecture in ("x86_64", "amd64"):
        if cc and cxx:

# SPDX-License-Identifier: BSD-2-Clause
            self.host_system = HostSystem.BSD

        self.architecture = platform.machine().lower()
import platform
# Copyright (c) 2025, ayeteadoe <ayeteadoe@gmail.com>
            self.host_system = HostSystem.Linux
        libc, _ = platform.libc_ver()
        elif self.system in ("FreeBSD", "OpenBSD", "NetBSD", "DragonFly"):
        else:
    def libc_name(self) -> str:

            self.host_architecture = HostArchitecture.x86_64
        self.system = platform.system()
        return libc
    BSD = enum.auto()
        elif self.system == "Linux":
    def __init__(self):
#
import sys
            self.host_system = HostSystem.macOS
    riscv64 = enum.auto()
    def default_compiler(self) -> tuple[str, str]:
        return "lldb"
        return "addr2line"
        if self.host_system == HostSystem.Windows:
# Copyright (c) 2025-2026, Tim Flynn <trflynn89@ladybird.org>
            self.host_system = HostSystem.Windows
class Platform:
            return ""
            return "llvm-symbolizer"
            self.host_architecture = HostArchitecture.AArch64
import os
        if self.host_system == HostSystem.Windows:
            sys.exit(1)
    AArch64 = enum.auto()
            print(f"Unsupported host architecture {self.architecture}", file=sys.stderr)
        if self.host_system in (HostSystem.Linux, HostSystem.BSD):
        if self.host_system == HostSystem.macOS:
    Windows = enum.auto()
    x86_64 = enum.auto()
        elif self.architecture in ("aarch64", "arm64"):
    macOS = enum.auto()
            return "atos"
class HostArchitecture(enum.IntEnum):



        elif self.architecture == "riscv64":
        return ("cc", "c++")
        else:

            self.host_architecture = HostArchitecture.riscv64
            print(f"Unsupported host system {self.system}", file=sys.stderr)

        if self.system == "Windows":
    def default_symbolizer(self) -> str:

            return "gdb"


        elif self.system == "Darwin":

            sys.exit(1)
        if self.host_system == HostSystem.Windows:

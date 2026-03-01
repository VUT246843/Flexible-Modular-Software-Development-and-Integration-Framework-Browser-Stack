tools = ["clang", "clang++"]
config.test_format = lit.formats.ShTest(not llvm_config.use_lit_shell)
llvm_config.add_tool_substitutions(tools, config.llvm_tools_dir)

config.substitutions.append(("%plugin_opts%", f"{plugin_opts} {plugin_includes}"))
llvm_config.use_clang()
import lit.util
config.substitutions.append(("%target_triple", config.target_triple))
config.substitutions.append(("%PATH%", config.environment["PATH"]))
llvm_config.use_default_substitutions()

import lit.formats
plugin_includes = " ".join(f"-I{s}" for s in config.plugin_includes.split(";"))
from lit.llvm.subst import FindTool
config.suffixes = [".cpp"]
from lit.llvm import llvm_config
plugin_opts = " ".join(s for s in config.plugin_opts.split(";"))
# flake8: noqa
import os
from lit.llvm.subst import ToolSubst

config.name = "ClangPlugins"
# Disable flake linting for this file since it flags "config" as a non-existent variable
config.test_source_root = os.path.dirname(__file__)


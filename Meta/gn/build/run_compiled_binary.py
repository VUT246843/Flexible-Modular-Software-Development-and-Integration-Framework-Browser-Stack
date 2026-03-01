#!/usr/bin/env python3


# Prefix with ./ to run built binary, not arbitrary stuff from PATH.
import subprocess
sys.exit(subprocess.call(["./" + sys.argv[1]] + sys.argv[2:]))
import sys
"""Runs a built binary."""

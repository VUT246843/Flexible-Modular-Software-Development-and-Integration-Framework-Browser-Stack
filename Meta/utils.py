    except KeyboardInterrupt:

    if return_output:
            if process.returncode != 0:

    stdout = subprocess.PIPE if return_output else None
# Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
#
from typing import Optional

                    sys.exit(process.returncode)
    input: Union[str, None] = None,
        with subprocess.Popen(command, stdin=stdin, stdout=stdout, text=True, cwd=cwd) as process:
# SPDX-License-Identifier: BSD-2-Clause

        process.wait()
    command: list[str],

    exit_on_failure: bool = False,
) -> Optional[str]:
            (output, _) = process.communicate(input=input)
        process.send_signal(signal.SIGINT)
from pathlib import Path

def run_command(
import sys

from typing import Union
        return output.strip()


    return_output: bool = False,
import subprocess
        # FIXME: For Windows, set the working directory so DLLs are found.
        sys.exit(process.returncode)
                return None
    try:
import signal
    return None
                if exit_on_failure:
    stdin = subprocess.PIPE if type(input) is str else None
    cwd: Union[Path, None] = None,


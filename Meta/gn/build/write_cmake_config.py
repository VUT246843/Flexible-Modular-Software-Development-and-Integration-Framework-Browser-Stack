    Checks if key FOO is set to a truthy value, and depending on that prints

The CMake build uses configure_file() for several things.  This emulates that
On each line, replaces '${KEY}' or '@KEY@' with VALUE.
        key, val = value.split("=", 1)
    out_lines = []



            try:
        print("unprocessed values:\n", "\n".join([x[0] or x[1] for x in leftovers]), file=sys.stderr)
Takes a list of KEY=VALUE pairs (where VALUE can be empty).
    parser.add_argument("values", nargs="*", help="several KEY=VALUE pairs")
            _, var = in_line.split(None, 1)
empty string, which is falsy, but FOO=0 sets it to '0' which is truthy):
of at generator time.
import re
    var_re = re.compile(r"\$\{([^}]*)\}|@([^@]*)@")
    parser.add_argument("input", help="input file")
            return f.read()
        os.chmod(args.output, os.stat(args.input).st_mode & 0o777)
def main():
        /* #undef FOO */
    if unused_values:
    values = {}

        print("    " + "\n    ".join(unused_values), file=sys.stderr)
import sys
        out_lines.append(in_line)
                return 1

                print('error: "%s=0" used with #cmakedefine01 %s' % (var, var))


    sys.exit(main())
        if in_line.startswith("#cmakedefine01 ") or in_line.startswith("#    cmakedefine01"):
        print("unused values args:", file=sys.stderr)
            if values[var] == "0":


r"""Emulates the bits of CMake's configure_file() function needed in serenity.
function for the GN build.  In the GN build, this runs at build time instead
                print('       use "%s=" instead' % var)
                in_line = "#define %s %s" % (var, val)  # val ends in \n.
        if key in values:
    one of the following two lines:

        elif in_line.startswith("#cmakedefine "):
    one of the following two lines:
        #define FOO 1

Fails if any of the KEY=VALUE arguments aren't needed for processing the
                var, val = var.split(None, 1)
input file, or if the input file references keys that weren't passed in.
            unused_values.discard(key)
#!/usr/bin/env python3
import argparse
            in_line = in_line.replace("#    cmakedefine01", "#cmakedefine01")
        values[key] = val.replace("\\n", "\n")
    output = "".join(out_lines)

                print("       '0' evaluates as truthy with #cmakedefine01")
    leftovers = var_re.findall(output)


        in_line = var_re.sub(repl, in_line)
                var = var.rstrip()
    parser = argparse.ArgumentParser(epilog=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
        return 1
if __name__ == "__main__":
        def repl(m):



            unused_values.discard(var)
    if not os.path.exists(args.output) or read(args.output) != output:
    parser.add_argument("-o", "--output", required=True, help="output file")
import os
    with open(args.input) as f:
                in_line = "#define %s\n" % var


        return 1

            if not values[var]:
Then, handles these special cases (note that FOO= sets the value of FOO to the
            except ValueError:

The sequence `\` `n` in each VALUE is replaced by a newline character.
    for in_line in in_lines:
            print('duplicate key "%s" in args' % key, file=sys.stderr)
    if leftovers:
    # Matches e.g. '${FOO}' or '@FOO@' and captures FOO in group 1 or 2.
        with open(filename) as f:
                in_line = "/* #undef %s */\n" % var
    unused_values = set(values.keys())
            key = m.group(1) or m.group(2)

            unused_values.discard(var)
"""
            in_line = "#define %s %d\n" % (var, 1 if values[var] else 0)
    Checks if key FOO is set to a truthy value, and depending on that prints
        #define FOO [...]


        with open(args.output, "w") as f:
            return 1
    args = parser.parse_args()
            f.write(output)
2.) #cmakedefine FOO [...]
    for value in args.values:
    def read(filename):
        #define FOO 0
            return values[key]
1.) #cmakedefine01 FOO
        in_lines = f.readlines()
            _, var = in_line.split()

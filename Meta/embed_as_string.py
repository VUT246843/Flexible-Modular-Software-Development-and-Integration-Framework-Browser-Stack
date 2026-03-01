import sys
    parser.add_argument("-s", "--namespace", required=False, help="C++ namespace to put the string into")
        if args.namespace:
        f.write(')~~~"_string;\n')

    parser.add_argument("-o", "--output", required=True, help="output file")
"""
        with open(args.input, "r", encoding="utf-8") as input:
r"""
            f.write(f"namespace {args.namespace} {{\n")
            for line in input.readlines():

        f.write(f'String {args.variable_name} = R"~~~(')

def main():
if __name__ == "__main__":

import argparse
    with open(args.output, "w", encoding="utf-8") as f:

    sys.exit(main())
        f.write("#include <AK/String.h>\n")
        if args.namespace:
                f.write(f"{line}")
    parser = argparse.ArgumentParser(epilog=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
Embeds a file into a String, a la #embed from C++23
        f.write(f"extern String {args.variable_name};\n")
#!/usr/bin/env python3
    parser.add_argument("input", help="input file to stringify")
    args = parser.parse_args()

    parser.add_argument("-n", "--variable-name", required=True, help="name of the C++ variable")
            f.write("}\n")

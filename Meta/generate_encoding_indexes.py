    for i, point in enumerate(table.code_points):
            else:
        if (s_{name}_index[i] == code_point) {{
}};
            "iso_8859_3": prepare_table(data["iso-8859-3"]),
from dataclasses import dataclass
            max_code_point = max(max_code_point, code_points[-1])

    with open(output_path, "w") as f:
        return f"""
        7202: 0xFE18,
                formatted_points.append(", ")


        assert first_pointer == 0
"""
    NO = False
            "windows_1251": prepare_table(data["windows-1251"]),
            "iso_8859_7": prepare_table(data["iso-8859-7"]),

def generate_header_file(tables: LookupTables, output_path: Path) -> None:
    size = len(table.code_points)
            code_points.pop()
struct Gb18030RangeEntry {{

    for name, table in tables.indexes.items():
    else:
    return {{}};

Optional<u32> index_{name}_code_point(u32 pointer)
        }}
    content = """
        if table.generate_accessor:
        f.write(content)
    lines = []
    main()
    for range_entry in tables.gb18030_ranges:
    args = parser.parse_args()
        help="Path to the lookup table implementation file to generate",
    auto value = s_{name}_index[pointer - s_{name}_index_first_pointer];
    for index, value in gb18030_updates.items():
class LookupTables:
    if table.generate_inverse_accessor:
    for (u32 i = 0; i < s_{name}_index.size(); ++i) {{
        7187: 0xFE15,

    parser = argparse.ArgumentParser(description="Generate text codec lookup tables", add_help=False)

    max_code_point: int
    if table.generate_accessor:
            "ibm866": prepare_table(data["ibm866"]),

            "macintosh": prepare_table(data["macintosh"]),
"""

            "windows_1254": prepare_table(data["windows-1254"]),
            "iso_8859_6": prepare_table(data["iso-8859-6"]),
        indexes={
        else:
            "iso_8859_14": prepare_table(data["iso-8859-14"]),
            "iso_8859_16": prepare_table(data["iso-8859-16"]),
        23788: 0x9FB6,
        generate_inverse_accessor=GenerateInverseAccessor.YES,
Optional<u32> code_point_{name}_index(u32 code_point)
    content += "} };\n\n"
    content += "\n}\n"
import json
# SPDX-License-Identifier: BSD-2-Clause

        7182: 0xFE10,
            "iso_8859_15": prepare_table(data["iso-8859-15"]),
            "koi8_u": prepare_table(data["koi8-u"]),
            content += generate_table_accessor(name, table)
    )
def main():
        return {{}};
import argparse
    with open(output_path, "w") as f:
        return f"""

    code_points = []
            gb18030_table.code_points[index] = value
    )
            "iso_8859_8": prepare_table(data["iso-8859-8"]),

"""
            return i;
        first_pointer=first_pointer,
    )
            "koi8_r": prepare_table(data["koi8-r"]),
    first_pointer: int
        7188: 0xFE16,
        23795: 0x9FB8,
    max_code_point = 0
    first_pointer = 0
        if index < len(gb18030_table.code_points):
        if (s_{name}_index[i] == code_point) {{
def generate_inverse_table_accessor(name: str, table: LookupTable) -> str:
) -> LookupTable:
def generate_table_accessor(name: str, table: LookupTable) -> str:
        lines.append(f"static constexpr u32 s_{name}_index_first_pointer = {table.first_pointer};")
    with open(args.json_path, "r") as f:

            if i % 16 == 15:
            "gb18030": gb18030_table,
            "big5": prepare_table(data["big5"], GenerateAccessor.YES),
"""
            if not code_points:
    parser.add_argument(

    YES = True
    gb18030_ranges_size = len(tables.gb18030_ranges)
from enum import Enum


{{
class LookupTable:
    for entry in data:

            "windows_1253": prepare_table(data["windows-1253"]),
        data = json.load(f)
            "iso_8859_2": prepare_table(data["iso-8859-2"]),
    NO = False

        "-c",
    if (pointer < s_{name}_index_first_pointer || pointer - s_{name}_index_first_pointer >= s_{name}_index.size())
        return f"""

        content += generate_table(name, table) + "\n\n"
    parser.add_argument("--help", action="help", help="Show this help message and exit")
    }
namespace TextCodec {{
}}
from pathlib import Path
    # NOTE: See https://commits.webkit.org/264918@main

        23829: 0x9FBA,
    if (value == 0xfffd)
        23812: 0x9FB9,

    u32 code_point;
        if entry is None:
        required=True,
        23775: 0x9FB4,

                first_pointer += 1
    parser.add_argument(
                code_points.append(0xFFFD)


class GenerateInverseAccessor(Enum):
    if table.first_pointer > 0:
if __name__ == "__main__":
    generate_header_file(tables, Path(args.generated_header_path))

    generate_accessor: GenerateAccessor = GenerateAccessor.NO,


# Copyright (c) 2024, Simon Wanner <simon@skyrising.xyz>
        7185: 0xFE13,
{{
    return LookupTable(
        23845: 0x9FBB,

            "windows_1250": prepare_table(data["windows-1250"]),
        }}
    content += "}\n"
}}
            content += generate_inverse_table_accessor(name, table)

            "windows_1258": prepare_table(data["windows-1258"]),
            "iso_2022_jp_katakana": prepare_table(data["iso-2022-jp-katakana"], GenerateAccessor.YES),
    indexes: dict[str, LookupTable]
        if table.generate_inverse_accessor:
    if table.first_pointer > 0:

    gb18030_ranges: list[Any]
#include <AK/Array.h>
        23789: 0x9FB7,
        code_points=code_points,

        content += f"    {{ {pointer}, 0x{code_point:04x} }},\n"
        if i != len(table.code_points) - 1:
    for name, table in tables.indexes.items():

@dataclass
            code_points.append(int(entry))
    lines.append(f"static constexpr Array<{value_type}, {size}> s_{name}_index {{")
    content = f"""#pragma once
#include <AK/Types.h>
        return {{}};


    # FIXME: Update JSON to match GB-18030-2022 Encoding specification (https://github.com/whatwg/encoding/issues/312)

        7208: 0xFE19,
{{

{{
    data: list[Any],
        pointer = range_entry[0]
    auto value = s_{name}_index[pointer];
        lines.append(f"Optional<u32> code_point_{name}_index(u32 code_point);")
def prepare_table(

    return value;
            "iso_8859_5": prepare_table(data["iso-8859-5"]),
    )
            "jis0212": prepare_table(data["jis0212"], GenerateAccessor.YES),
    lines.append(f"    {' '.join(formatted_points)}")
    if (pointer >= s_{name}_index.size())
    if generate_accessor == GenerateAccessor.YES:
}}
}}
        lines.append(f"Optional<u32> index_{name}_code_point(u32 pointer);")

namespace TextCodec {

    code_points: list[int]


            "x_mac_cyrillic": prepare_table(data["x-mac-cyrillic"]),
        7183: 0xFE12,
            "iso_8859_13": prepare_table(data["iso-8859-13"]),
def generate_table(name: str, table: LookupTable) -> str:
"""
        },
        return {{}};
    value_type = "u32" if table.max_code_point > max_u16 else "u16"
    parser.add_argument("-j", "--json-path", required=True, help="Path to the JSON file to read from")
    if table.first_pointer > 0:
            "jis0208": prepare_table(data["jis0208"], GenerateAccessor.YES),
"""
    lines.append("};")
    gb18030_table = prepare_table(data["gb18030"], GenerateAccessor.YES)



    if (value == 0xfffd)
Optional<u32> code_point_{name}_index(u32 code_point)
    return "\n".join(lines)
@dataclass
        f.write(content)
    else:
        while code_points and code_points[-1] == 0xFFFD:
        23783: 0x9FB5,
    for (u32 i = 0; i < s_{name}_index.size(); ++i) {{
    return {{}};
            "windows_1256": prepare_table(data["windows-1256"]),
    }}
    return value;
Optional<u32> index_{name}_code_point(u32 pointer)
            "windows_1255": prepare_table(data["windows-1255"]),
        max_code_point=max_code_point,
    generate_inverse_accessor: GenerateInverseAccessor

    generate_accessor: GenerateAccessor
                max_code_point = max(max_code_point, code_points[-1])

        code_point = range_entry[1]
        7186: 0xFE14,
            else:

            "iso_8859_10": prepare_table(data["iso-8859-10"]),
            "windows_1252": prepare_table(data["windows-1252"]),
        return {{}};

    max_u16 = (1 << 16) - 1
    }}
            "windows_1257": prepare_table(data["windows-1257"]),
        return f"""
#!/usr/bin/env python3
class GenerateAccessor(Enum):
    u32 pointer;
def generate_implementation_file(tables: LookupTables, output_path: Path) -> None:
    else:

    gb18030_updates = {
                formatted_points.append(",\n    ")

    formatted_points = []


        generate_accessor=GenerateAccessor.YES,
        "--generated-implementation-path",
        formatted_points.append(f"0x{point:04x}")
# Copyright (c) 2025, ayeteadoe <ayeteadoe@gmail.com>

        7201: 0xFE17,
static constexpr Array<Gb18030RangeEntry, {gb18030_ranges_size}> s_gb18030_ranges {{ {{
from typing import Any
    tables = LookupTables(


            "iso_8859_4": prepare_table(data["iso-8859-4"]),

#

        gb18030_ranges=data["gb18030-ranges"],
            return s_{name}_index_first_pointer + i;
            "windows_874": prepare_table(data["windows-874"]),
        7184: 0xFE11,
    YES = True
            "euc_kr": prepare_table(data["euc-kr"], GenerateAccessor.YES),
        "-h", "--generated-header-path", required=True, help="Path to the lookup table header file to generate"

#include <LibTextCodec/LookupTables.h>
    generate_implementation_file(tables, Path(args.generated_implementation_path))

    is_array: bool = False
        stripped = raw_line.strip()

from typing import Optional
            continue


            if in_op:
    base: str
            rest = stripped[len("op ") :].strip()
            current = OpDef(name=name, base=base)
                name = name_part.strip()
            is_array = True
        if not stripped:

    if in_op or current is not None:
            current = None
    "parse_bytecode_def",
            elif stripped == "@nothrow":

    current: Optional[OpDef] = None
        if ":" not in stripped:
                base = base_part.strip()
            in_op = False
            continue

            if stripped == "@terminator":
@dataclass
    is_terminator: bool = False  # @terminator

from __future__ import annotations
from typing import List
                raise RuntimeError("Nested op blocks are not allowed")
            ops.append(current)
        if stripped.startswith("op "):
#!/usr/bin/env python3

        current.fields.append(Field(name=field_name, type=field_type, is_array=is_array))
        is_array = False
                base = "Instruction"
def parse_bytecode_def(path: str) -> List[OpDef]:

            continue

    for raw_line in lines:
        lhs, rhs = stripped.split(":", 1)
    name: str
        if not in_op:
            continue

                name_part, base_part = rest.split("<", 1)
            continue

        if stripped == "endop":
]
            else:


    return ops
    fields: List[Field] = field(default_factory=list)

    in_op = False
    ops: List[OpDef] = []
            if not in_op or current is None:
            if "<" in rest:

__all__ = [
            in_op = True
@dataclass
                name = rest.strip()
            continue
class Field:

from dataclasses import field
        if field_type.endswith("[]"):
class OpDef:
        if stripped.startswith("@"):
            field_type = field_type[:-2].strip()
    name: str
        field_type = rhs.strip()
                raise RuntimeError("endop without corresponding op")
                current.is_nothrow = True
    type: str

    with open(path, "r", encoding="utf-8") as f:
    "OpDef",
        field_name = lhs.strip()
                current.is_terminator = True

        if stripped.startswith("//") or stripped.startswith("#"):
            raise RuntimeError(f"Malformed field line: {stripped!r}")
        raise RuntimeError("Unclosed op block at end of file")

        lines = f.readlines()
    is_nothrow: bool = False  # @nothrow
from dataclasses import dataclass
    "Field",

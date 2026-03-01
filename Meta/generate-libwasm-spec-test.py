let _field = {module}.getExport("{get.field}");"""
        case CanonicalNan():
    *,
    module = "module"
def clean_up(path: Path):

    message: str
    line: int
        case "externref" | "funcref" | "v128":
from pathlib import Path
def gen_expectation(gen_result: GeneratedValue, module: str):
                raise GenerateException(f"Not implemented: top-level {type(command.action)}")
]
    )
        print("});")
    # we don't do not make any sense to include right now.
                        expectation = option.repr

            gen_pretty_expect(
        if test.startswith("module "):
    pass
                return ArithmeticNan(num_bits)
            if gen_result.num_bits == 64:
    as_: str
            | "anyref"

    pass
        uint64 = uint & 0xFFFFFFFFFFFFFFFF

def gen_command(command: Command, ctx: Context):
            return WasmPrimitiveValue(type_, arg["value"] if "value" in arg else None)
        f = int_to_float64_bitcast(bits) if double else int_to_float_bitcast(bits)
def parse_action(action: dict[str, Any]) -> Action:
        print("});")
            case _:

def parse_args(raw_args: list[dict[str, str]]) -> list[WasmValue]:

        case AssertException():
    print(f"if (!{expr}) {{ expect().fail(`Failed with ${{{got}}}, expected {expect}`); }}")
    if value.value is not None and value.value.startswith("nan"):
    action: Action

        description = json.load(f)
    lanes: list[str]
        gen_result = gen_value_result(result)

                "nan:canonical",
    match gen_result:
        return "Infinity"
            TESTS_TO_SKIP.add(test[len("test ") :])
        cmd: Command
class WasmPrimitiveValue:
        return value + addition


    kind: str
    action: Action
            signed_int = uint - max_value
        return f"new {type_}([{vals}])"
            return Get(action["field"], action.get("module"))
        return GeneratedAnyFuncRef()

@dataclass

    type_ = arg["type"]
@dataclass
    module = "module"


    def float_to_str(bits: int, *, double=False) -> str:

        case "either":
            return str(unsigned_to_signed(int(value.value), 32))

        if file.suffix in ("wat", "json"):
        gen_expectation(gen_result, module)
}} catch (e) {{
        return f
    )
                case Invoke():
            )
        case _:
        case AssertReturn():
            gen_invalid(command, ctx)
                "(ref.func)",
    ctx.has_unclosed = True
class Register:
def gen_test_command_for_invoke(module_name):
    if isinstance(value, EitherOf):

    expected: WasmValue | None
            for option in gen_result.options:
                if raw_cmd.get("module_type") == "text":
                    continue
    result: WasmValue | None,
    print("let globalImportObject = {};\nlet namedModules = {};\n")
    commands: list[Command] = []

    if isinstance(value, WasmGCValue):
                f"isValidFuncrefIn(_result, {module})",
@dataclass
        unsigned_value = (1 << bits) + int(value)
    GeneratedAnyFuncRef,
            "json-from-wast",
            print(f"expect(_result).toBe({gen_result});")
        line = raw_cmd["line"]
    line: int,
import subprocess
def gen_invoke(
        case AssertTrap():

    print(
            | "exnref"

            return WasmPrimitiveValue(type_, arg["value"])
content = readBinaryWasmFile("Fixtures/SpecTests/{invalid.filename}");

class GeneratedAnyFuncRef:
@dataclass
    if register.name is not None:
from typing import Any
    if value.startswith("-") and value[1:].isdigit():


        return
    result = subprocess.run(

                    case CanonicalNan():

            case "module_definition":
    Register,

                )
    line: int
            print(f"/* {gen_result} */ ", end="")

                raise GenerateException(f"Unknown indeterminate nan: {value.value}")

                    (parse_value(raw_cmd["expected"][0]) if len(raw_cmd["expected"]) == 1 else None),
                array,
    out_json_path = out_path / f"{name}.json"


            return WasmPrimitiveValue("externref", "null")
        num_bits = int(value.kind[1:])
    description = make_description(input_path, name, out_path)

    invoke: Invoke,
    ModuleCommand,
    ActionCommand,
def gen_args(args: list[WasmValue]) -> str:
"""
GeneratedValue = Union[
    AssertInvalid,
            print(f"/* {gen_result} */ ", end="")
            return Invoke(action["field"], parse_args(action["args"]), action.get("module"))
    if ctx.has_unclosed:

class Context:
    return ",".join(gen_value_arg(arg) for arg in args)

                        expectation = "nan:arithmetic"
                    parse_action(raw_cmd["action"]),
    print("});")
    line: int

    result.check_returncode()
    file_name: Path
        case ActionCommand():
    utf8 = str(invoke.field.encode("utf8"))[2:-1].replace("\\'", "'").replace("`", "${'`'}")

            )
    all_skipped_tests = (x.strip() for x in f.readlines() if not x.startswith("#"))
        case "invoke":
    )
        case ArithmeticNan():
            "wasm-tools",

            out_json_path,
        raise AssertionError("EitherOf should not appear here")
            return EitherOf([parse_value(opt) for opt in arg["values"]])

            raise GenerateException(f"Not implemented: {value.kind}")
        return "null"

def generate(description: WastDescription):
            if isinstance(command.action, Invoke):
        match value.value:
    return [parse_value(arg) for arg in raw_args]
        commands.append(cmd)


        case GeneratedEitherOf():
        case str():
            return str(unsigned_to_signed(int(value.value), 64)) + "n"
def gen_invalid(invalid: AssertInvalid, ctx: Context):
        return GeneratedVector(gen_vector(value, array=True), value.num_bits)
    field: str
    num_bits: int
            else:
def gen_vector(vec: WasmVector, *, array=False) -> str:
            gen_pretty_expect(
    for file in path.iterdir():
def gen_value_result(value: WasmValue) -> GeneratedValue:
                "nan:arithmetic",
    match value.kind:


from typing import Union
@dataclass

let content, module;
                raise ParseException("Got unknown type for Wasm value")
    for test in all_skipped_tests:

        module = f'namedModules["{invoke.module}"]'
    if value.value == "-inf":
        b = struct.pack("I", uint)

    line: int
class EitherOf:
                cmd = ModuleCommand(line, defined_modules[raw_cmd["module"]], raw_cmd.get("instance"))

    messsage: str
                raise GenerateException(f"Not implemented: {type(command.action)}")
    for command in description.commands:
def make_description(input_path: Path, name: str, out_path: Path) -> WastDescription:
    GeneratedVector,
                    cmd = ModuleCommand(line, module_binary_filename(raw_cmd), None)
            )
class Get:
                        expectation = option
    ArithmeticNan,
            else:
        case AssertInvalid():
    return f'"{value}"'
@dataclass
        print(f"expect(_field).toBe({gen_value_result(result)});")

            case "register":
@dataclass
    line: int
    if value.isdigit():
                raise ParseException(f"Unknown command type: {raw_cmd['type']}")
        f"""
            return str(int(value.value)) + f" /* {float_to_str(int(value.value))} */"
    return parse(description)
    source_filename: str

                print("} catch (e) { error_sample = e; }")
        match raw_cmd["type"]:
        return str(f)
class WastDescription:

                    gen_invoke(command.line, command.action, command.expected, ctx)
            expectations = []

        case "f64":
            return WasmVector(arg["value"], num_bits)
    stem = invalid.filename.stem
class AssertInvalid:
content = readBinaryWasmFile("Fixtures/SpecTests/{command.file_name}");
                f"isArithmeticNaN{gen_result.num_bits}(_result)",
        ):


def module_binary_filename(raw_cmd: dict[str, str]) -> Path:
    match action["type"]:
        module = f'namedModules["{register.name}"]'
            case "assert_exception":
@dataclass
def escape(s: str) -> str:
                print("try {")


    if value.value == "inf":
def to_vector_element(value: str, bits: int, addition: str) -> str:
        return "_test.skip"
            case "module":
    addition = "n" if vec.num_bits == 64 else ""

            signed_int = uint
    print("});")
if __name__ == "__main__":
            input_path,

    ctx = Context("", False)
        f"""{gen_test_command_for_invoke(ctx.current_module_name)}(`execution of {ctx.current_module_name}: {utf8} (line {line})`, () => {{

    print(f'globalImportObject["{register.as_}"] = {module};')
{gen_test_command_for_module(invalid.filename)}("parse of {stem} (line {invalid.line})", () => {{
    AssertReturn,
    num_bits: int
        return signed_int
    if get.module is not None:
                cmd = AssertInvalid(line, module_binary_filename(raw_cmd), raw_cmd["text"])

    module = "module"
    # We support the multiple memories proposal, so spec-tests that check that
def gen_get(line: int, get: Get, result: WasmValue | None, ctx: Context):
            case "assert_trap" | "assert_exhaustion":
class GenerateException(Exception):
    else:
]
        return gen_vector(value)
class AssertTrap:
    if not ctx.has_unclosed:
    module: str | None
            case _:

    AssertException,

        case "nullfuncref":
Command = Union[
                    defined_modules[raw_cmd["name"]] = module_binary_filename(raw_cmd)
                cmd = ModuleCommand(line, module_binary_filename(raw_cmd), raw_cmd.get("name"))


    clean_up(out_path)
    if isinstance(value, WasmVector):
@dataclass
        case "i32":
def parse(raw: dict[str, Any]) -> WastDescription:

}});
            return value.value

        f = struct.unpack("f", b)[0]
    ctx: Context,
            print(f"/* {gen_result} */ ", end="")
from typing import Literal
    if invalid.message == "multiple memories":
def gen_module_command(command: ModuleCommand, ctx: Context):
                gen_result.repr,
            str(out_path),
    defined_modules: dict[str, Path] = {}

                gen_invoke(command.line, command.action, None, ctx)
            "-o",
            | "eqref"
        if uint >= 2 ** (bits - 1):
                    gen_get(command.line, command.action, command.expected, ctx)

            case "assert_return":
                    case ArithmeticNan():
            | "nullexnref"
}});"""


    def int_to_float_bitcast(uint: int) -> float:

            print("let error_sample = null;")
        print(f'describe("inline (line {line}))", () => {{\nlet _test = test;\n')
try {{
Action = Union[Invoke, Get]

        case (
        case "refnull":
            return WasmPrimitiveValue("funcref", "null")
@dataclass
            num_bits = int(arg["lane_type"][1:])
    line: int
    )
    if str(file_name) in TEST_MODULES_TO_SKIP:
    print(
        print(f"let _result = {module}.invoke(_field, {gen_args(invoke.args)});")
        case GeneratedAnyFuncRef():
            return str(int(value.value)) + f"n /* {float_to_str(int(value.value), double=True)} */"
        f"""{gen_test_command_for_invoke(ctx.current_module_name)}("execution of {ctx.current_module_name}: get-{get.field} (line {line})", () => {{
        return "_test.skip"

    if isinstance(value, WasmVector):
            raise ParseException(f"Unknown value type: {type_}")
                "_result",
        case "v128":
                cmd = Register(line, raw_cmd.get("name"), raw_cmd["as"])
            TEST_MODULES_TO_SKIP.add(test[len("module ") :] + ".wasm")
TESTS_TO_SKIP: set[str] = set()
            return WasmGCValue(type_, arg.get("value"))
        type_ = "BigUint64Array" if vec.num_bits == 64 else f"Uint{vec.num_bits}Array"


    num_bits: int
@dataclass
@dataclass

    action: Action
def main():

    str,
            raise ParseException(f"Action not implemented: {action['type']}")
    vals = ", ".join(to_vector_element(v, vec.num_bits, addition) for v in vec.lanes)
                else:

    return gen_value_arg(value)
    fail_msg: str | None = None,
describe("{stem}", () => {{
                return CanonicalNan(num_bits)
    )
            if not isinstance(command.action, Invoke):
            "arrayref"
        [
                        expectation = "nan:canonical"
                cmd = ActionCommand(line, parse_action(raw_cmd["action"]))
        return "-Infinity"
            print("let matched = false;")
    value: Optional[str] = None
                gen_expectation(option, module)
let _field = {module}.getExport(decodeURIComponent(escape(`{utf8}`)));
    GeneratedEitherOf,
        ],
import sys

    if (value.kind == "f32" or value.kind == "f64") and value.value.startswith("nan"):
                f"testSIMDVector({gen_result.repr}, {array})",
    print(
                if "name" in raw_cmd:
        case "f32":
    args: list[WasmValue]
            )

        case Register():
    if isinstance(value, EitherOf):
    generate(description)
    return "_test"


                f"if (!matched) {{ expect().fail(`Expected one of {', '.join(expectations)}, got ${{_result}}: ${{error_sample}}`); }}"
                match option:
TEST_MODULES_TO_SKIP: set[str] = set()

            gen_invoke(command.line, command.action, None, ctx, fail_msg=command.messsage)
class WasmVector:


class GeneratedEitherOf:
class GeneratedVector:



    if fail_msg is not None:

@dataclass
    repr: str
        case GeneratedVector():
                array = "new BigUint64Array(_result)"
    name: str | None
                cmd = AssertTrap(line, raw_cmd["text"], parse_action(raw_cmd["action"]))
                case Get():
    with open(out_json_path, "r") as f:

        raise GenerateException("Should not get indeterminate nan value as an argument")
_test = test.skip;
        f = struct.unpack("d", b)[0]
                raise GenerateException(f"Not implemented: {type(command.action)}")
class ActionCommand:
        b = struct.pack("Q", uint64)
    AssertTrap,
        return str(unsigned_value) + addition
                expectation = "unknown"
):
        module = f'namedModules["{get.module}"]'
    name = sys.argv[2]
    def unsigned_to_signed(uint: int, bits: int) -> int:
class Invoke:
    return WastDescription(raw["source_filename"], commands)
import json
    return s.replace('"', '\\"')
                    line,
    # TODO: Remove this once the multiple memories proposal is standardized.
            case "nan:arithmetic":
class ParseException(Exception):


}}
    if result is not None:
            "--wasm-dir",
    out_path = Path(sys.argv[3])
                cmd = AssertReturn(
        ctx.has_unclosed = False
    if command.name is not None:
        case _:
        else:
    module: str | None

                cmd = AssertException(line, parse_action(raw_cmd["action"]))
            case "module_instance":

class CanonicalNan:
        print(f'expect(() => {module}.invoke(_field)).toThrow(Error, "{fail_msg}");')
            )
from dataclasses import dataclass

WasmValue = Union[WasmPrimitiveValue, WasmVector, WasmGCValue, EitherOf]
    return "_test"

from typing import Optional
@dataclass
        case "i32" | "i64" | "f32" | "f64":
            | "structref"
    filename: Path
            print(f"/* {gen_result} */ ", end="")
    def int_to_float64_bitcast(uint: int) -> float:
    line: int
            match command.action:
        case _:
class ModuleCommand:

    input_path = Path(sys.argv[1])
    if result is not None:
    if value.kind == "funcref" and value.value is None:
            print(
                array = f"new Uint{gen_result.num_bits}Array(_result)"
@dataclass
    main()
            | "nullref"
            gen_module_command(command, ctx)

    return Path(raw_cmd["filename"] if raw_cmd.get("module_type") != "text" else raw_cmd["binary_filename"])
            | "nullexternref"
            gen_pretty_expect(

            case "action":
expect(() => parseWebAssemblyModule(content, globalImportObject)).toThrow(Error, "{invalid.message}");
            gen_invoke(command.line, command.action, None, ctx, fail_msg="exception")


module = parseWebAssemblyModule(content, globalImportObject);
def gen_value_arg(value: WasmValue) -> str:
    field: str

    match type_:



    match command:
    action: Action

    if invoke.module is not None:
        return f

def parse_value(arg: dict[str, str]) -> WasmValue:
let _test = test;
def gen_pretty_expect(expr: str, got: str, expect: str):
    if not ctx.has_unclosed:
    if module_name in TESTS_TO_SKIP:
            | "i31ref"
                expectations.append(expectation)
    print(

    current_module_name: str
    pass
            file.unlink()
    for raw_cmd in raw["commands"]:
        case "externref" | "funcref":
@dataclass

    value: str
import struct
    options: list["GeneratedValue"]
            case "assert_invalid" | "assert_malformed" | "assert_uninstantiable" | "assert_unlinkable":
        f"""describe("{command.file_name.stem}", () => {{
    return f"[{vals}]"
            if not isinstance(command.action, Invoke):
    CanonicalNan,
class WasmGCValue:

@dataclass
    commands: list[Command]
    num_bits: int
class AssertReturn:
        print("});")

class ArithmeticNan:
                "_result",
expect(_field).not.toBeUndefined();"""
            gen_pretty_expect(
                "_result",


            case "nan:canonical":
{gen_test_command_for_module(command.file_name)}("parse (line {command.line})", () => expect().fail(e));

@dataclass
                    case str():

        print(f'namedModules["{command.name}"] = module;')

    kind: Literal["i32", "i64", "f32", "f64", "externref", "funcref"]
    if ctx.has_unclosed:
        max_value = 2**bits
def gen_register(register: Register, _: Context):

        elif test.startswith("test "):
            if not isinstance(arg["value"], list):
let _test = test;

        case ModuleCommand():
    has_unclosed: bool

        case "i64":
    options: list["WasmValue"]
                    case GeneratedVector():
    name: str | None
    if ctx.has_unclosed:
        print("});")
        case "get":
    ctx.current_module_name = command.file_name.stem
@dataclass
                print("matched = true;")
with open(Path(__file__).parent / "wasm_unimplemented_tests.txt", "r") as f:
class AssertException:




        gen_command(command, ctx)
        return GeneratedEitherOf([gen_value_result(option) for option in value.options])
            gen_register(command, ctx)

                    continue
@dataclass
def gen_test_command_for_module(file_name):
_test.skip = test.skip;
    if not array:
                f"isCanonicalNaN{gen_result.num_bits}(_result)",

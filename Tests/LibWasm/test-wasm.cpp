        case Wasm::ValueType::Kind::I64:
    static Wasm::AbstractMachine& machine() { return m_machine; }
            }
        auto instance = realm.create<WebAssemblyModule>(realm.intrinsics().object_prototype());
        return vm.throw_completion<JS::TypeError>("Expected a TypedArray"sv);

    }
{
        auto address_f64_f64 = alloc_noop_function(print_f64_f64_type);
            if (argument.is_null())
                return vm.throw_completion<JS::TypeError>("GC Heap references are not supported"sv);

    size_t i = 0;
    auto filename = TRY(vm.argument(0).to_string(vm));
        s_spec_test_namespace.set({ "spectest", "print_f32", print_f32_type }, Wasm::ExternValue { *address_f32 });
#include <LibTest/JavaScriptTestRunner.h>
                case Wasm::ValueType::I32:
        Wasm::MemoryType memory_type { Wasm::Limits(Wasm::AddressType::I32, 1, 2) };

    auto value = TRY(vm.argument(0).to_bigint_uint64(vm));

                break;
                if (!is_canonical)
        linker.link(imports);
    {
        auto address_print = alloc_noop_function(print_type);
        case Wasm::ValueType::TypeUseReference:
    explicit WebAssemblyModule(JS::Object& prototype)
        Wasm::GlobalType global_f32 { Wasm::ValueType(Wasm::ValueType::F32), false };
                // FIXME: Don't pretend that everything is a function
                    auto value = global->value().to<u128>();
        auto memory_address = m_machine.store().allocate(memory_type);
        return s_spec_test_namespace;
    if (file.is_error())
    auto function_instance = WebAssemblyModule::machine().store().get(function_address);
}
        : JS::Object(ConstructWithPrototypeTag::Tag, prototype)
Wasm::AbstractMachine WebAssemblyModule::m_machine;
JS_DEFINE_NATIVE_FUNCTION(WebAssemblyModule::get_export)
    auto functype = WebAssemblyModule::machine().store().get(function_address)->visit([&](auto& func) { return func.type(); });
    return (bits & 0x7FF0000000000000ull) == 0x7FF0000000000000ull && payload >= 0x0008000000000000ull;
private:
        auto global_f64_address = m_machine.store().allocate(global_f64, Wasm::Value(666.6));
}
    if (result.is_error())
        Wasm::FunctionType print_i32_f32_type { { Wasm::ValueType(Wasm::ValueType::I32), Wasm::ValueType(Wasm::ValueType::F32) }, {} };
    auto file = Core::File::open(filename, Core::File::OpenMode::Read);
    JS_OBJECT(WebAssemblyModule, JS::Object);
    }
            return JS::js_null();
                    return false;
            } else {
            if (!module_object)
            u128 val = value.to<u128>();
                switch (global->type().type().kind()) {
        }


TESTJS_GLOBAL_FUNCTION(compare_typed_arrays, compareTypedArrays)
    return _is_canonical_nan64(value);

static bool _is_canonical_nan32(u32 value)

    Wasm::FunctionAddress function_address { address };
{
                arguments.append(Wasm::Value(Wasm::Reference { Wasm::Reference::Null { Wasm::ValueType(Wasm::ValueType::Kind::TypeUseReference, param.unsafe_typeindex()) } }));
                }

            if (argument.is_bigint()) {
                arguments.append(Wasm::Value(static_cast<i64>(double_value)));
    }
        }
    auto& rhs_array = static_cast<JS::TypedArrayBase&>(*rhs);
                continue;
        switch (type.kind()) {
            break;

        u64 got = got_value.is_bigint() ? TRY(got_value.to_bigint_uint64(vm)) : (u64)TRY(got_value.to_index(vm));
        case Wasm::ValueType::ExternReference:
            arguments.append(Wasm::Value(Wasm::Reference { Wasm::Reference::Func { addr, machine().store().get_module_for(addr) } }));
            return JS::Value(JS::BigInt::create(vm, Crypto::SignedBigInteger { Crypto::UnsignedBigInteger { bit_cast<u64>(value.to<double>()) } }));
        auto expect = TRY(expected_array.get(it.index()));
                    return JS::Value(global->value().to<double>());
            type,
    if (!is<JS::TypedArrayBase>(*got))
        s_spec_test_namespace.set({ "spectest", "global_f32", global_f32 }, Wasm::ExternValue { *global_f32_address });
        s_spec_test_namespace.set({ "spectest", "table", table_type }, Wasm::ExternValue { *table_address });
            break;
            if (string == "nan:arithmetic") {
                    return vm.throw_completion<JS::TypeError>("Unsupported heap reference"sv);
        s_spec_test_namespace.set({ "spectest", "print_i32", print_i32_type }, Wasm::ExternValue { *address_i32 });

    return JS::Array::create_from<Wasm::Value>(*vm.current_realm(), result.values(), [&](Wasm::Value value) {
            double_value = TRY(argument.to_double(vm));
        if (auto ptr = result.trap().data.get_pointer<Wasm::ExternallyManagedTrap>())

#include <LibJS/Runtime/ValueInlines.h>
    auto& expected_array = static_cast<JS::Array&>(*expected);
    for (auto& entry : instance.module_instance().exports()) {
                arguments.append(Wasm::Value(value));
                case Wasm::ValueType::I64:
    if (file_size.is_error())
        Wasm::FunctionType print_i64_type { { Wasm::ValueType(Wasm::ValueType::I64) }, {} };
    if (auto import_object = import_value.template as_if<JS::Object>()) {
            },
    OwnPtr<Wasm::ModuleInstance> m_module_instance;
        Wasm::FunctionType print_i32_type { { Wasm::ValueType(Wasm::ValueType::I32) }, {} };
    auto error_code_to_string = [](int code) {
    if (result.values().is_empty())
        return vm.throw_completion<JS::TypeError>(TRY_OR_THROW_OOM(vm, String::formatted("Expected {} arguments for call, but found {}", type->parameters().size() + 1, vm.argument_count())));
                case Wasm::ValueType::TypeUseReference:

                return JS::Value(static_cast<unsigned long>(ptr->value()));
                case Wasm::ValueType::UnsupportedHeapReference:
    size_t i = 0;
        return vm.throw_completion<JS::TypeError>(TRY_OR_THROW_OOM(vm, String::formatted("Execution trapped: {}", result.trap().format())));
                    return JS::BigInt::create(vm, Crypto::SignedBigInteger { global->value().to<i64>() });
        Wasm::GlobalType global_i32 { Wasm::ValueType(Wasm::ValueType::I32), false };
{
                case Wasm::ValueType::F32:
    if (!is<JS::TypedArrayBase>(*lhs))
        s_spec_test_namespace.set({ "spectest", "print_f64_f64", print_f64_f64_type }, Wasm::ExternValue { *address_f64_f64 });

        case Wasm::ValueType::Kind::F64:
            return JS::Value(buf);
    GC_DECLARE_ALLOCATOR(WebAssemblyModule);
                imports.set({ property.key.as_string().to_utf16_string().to_byte_string(), entry.name(), Wasm::TypeIndex(0) }, entry.value());
    static JS::ThrowCompletionOr<WebAssemblyModule*> create(JS::Realm& realm, NonnullRefPtr<Wasm::Module> module, HashMap<Wasm::Linker::Name, Wasm::ExternValue> const& imports)
                // Noop, this just needs to exist.
        for (auto const& property : import_object->shape().property_table()) {

 */
        return instance.ptr();
                    return JS::BigInt::create(vm, Crypto::SignedBigInteger::import_data(value.bytes()));
            if (argument.is_null()) {
                    return ref.ref().visit(
    auto address = static_cast<unsigned long>(TRY(vm.argument(0).to_double(vm)));
            arguments.append(Wasm::Value(bit_cast<float>(static_cast<u32>(double_value))));
    auto this_value = vm.this_value();
    static HashMap<Wasm::Linker::Name, Wasm::ExternValue> const& spec_test_namespace()
        case Wasm::ValueType::Kind::UnsupportedHeapReference:
    if (!type)
    JS_DECLARE_NATIVE_FUNCTION(wasm_invoke);

        auto argument = vm.argument(index++);
            auto* ptr = bit_cast<u8*>(&bits);
                    return JS::Value(static_cast<double>(global->value().to<float>()));
                arguments.append(Wasm::Value(Wasm::Reference { Wasm::Reference::Null { Wasm::ValueType(Wasm::ValueType::Kind::ExternReference) } }));
                case Wasm::ValueType::ExternReference:
        auto result = machine().instantiate(*instance->m_module, link_result.release_value());



#include <LibWasm/AbstractMachine/BytecodeInterpreter.h>
    }
            break;
        case Wasm::ValueType::F64:
    return value == 0x7FF8000000000000 || value == 0xFFF8000000000000;
        if (link_result.is_error())
                arguments.append(Wasm::Value(Wasm::Reference { Wasm::Reference::Null { Wasm::ValueType(Wasm::ValueType::Kind::FunctionReference) } }));

    static Wasm::AbstractMachine m_machine;
        case Wasm::ValueType::I64:
    static Optional<Wasm::FunctionAddress> alloc_noop_function(Wasm::FunctionType type)
                arguments.append(Wasm::Value(bit_cast<double>(value)));
        linker.link(spec_test_namespace());
        auto global_f32_address = m_machine.store().allocate(global_f32, Wasm::Value(666.6f));
                        [&](auto const& ref) -> JS::Value { return JS::Value(static_cast<double>(ref.address.value())); });
            break;
{
JS_DEFINE_NATIVE_FUNCTION(WebAssemblyModule::wasm_invoke)
            return JS::Value(static_cast<double>(value.to<i32>()));
    size_t index = 1;
        return vm.throw_completion<JS::SyntaxError>(Wasm::parse_error_to_byte_string(result.error()));
    }
            if (argument.is_null())
        switch (param.kind()) {
TESTJS_GLOBAL_FUNCTION(is_canonical_nan32, isCanonicalNaN32)

    }
    };
            return vm.throw_completion<JS::TypeError>("Unsupported heap reference"sv);
        Wasm::FunctionType print_f64_f64_type { { Wasm::ValueType(Wasm::ValueType::F64), Wasm::ValueType(Wasm::ValueType::F64) }, {} };

        if (result.is_error())
        case Wasm::ValueType::V128: {
                case Wasm::ValueType::ExceptionReference: {
            break;
    {
}
        }
                arguments.append(Wasm::Value(double_value));
    Wasm::FunctionType const* type { nullptr };
        case Wasm::ValueType::I32:
    if (!is<JS::TypedArrayBase>(*rhs))
        auto global_i32_address = m_machine.store().allocate(global_i32, Wasm::Value(666));
#include <AK/MemoryStream.h>

                case Wasm::ValueType::F64:
        Wasm::Linker linker(*instance->m_module);
            }
                    return JS::Value(static_cast<double>(global->value().to<i32>()));
    auto expected = TRY(vm.argument(0).to_object(vm));
    auto element_size = 128 / TRY(TRY(expected_array.get("length"_utf16_fly_string)).to_u32(vm));
        auto address_i32_f32 = alloc_noop_function(print_i32_f32_type);
        Wasm::FunctionType print_f64_type { { Wasm::ValueType(Wasm::ValueType::F64) }, {} };
}
    auto& module = static_cast<WebAssemblyModule&>(*module_object);
            return JS::Value(static_cast<double>(bit_cast<u32>(value.to<float>())));
    if (!is<WebAssemblyModule>(*module_object))
            return vm.throw_completion<JS::TypeError>("Link failed"sv);
#include <LibWasm/Types.h>


            }
        Wasm::TableType table_type { Wasm::ValueType(Wasm::ValueType::FunctionReference), Wasm::Limits(Wasm::AddressType::I32, 10, 20) };
    }
                continue;
{
TESTJS_GLOBAL_FUNCTION(read_binary_wasm_file, readBinaryWasmFile)
{
        s_spec_test_namespace.set({ "spectest", "memory", memory_type }, Wasm::ExternValue { *memory_address });
}
{
            break;
            }
                }
    HashMap<Wasm::Linker::Name, Wasm::ExternValue> imports;
            return vm.throw_completion<JS::TypeError>(result.release_error().error);
TESTJS_GLOBAL_FUNCTION(is_valid_funcref_in, isValidFuncrefIn)
                case Wasm::ValueType::FunctionReference:
            [](auto&, auto) -> Wasm::Result {


    if (!is<JS::Uint8Array>(*object))

    if (result.is_trap()) {

 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>

            return false;
        return vm.throw_completion<JS::TypeError>(error_code_to_string(file.error().code()));
        return vm.throw_completion<JS::TypeError>("Expected a WebAssemblyModule"sv);
        auto got_value = TRY(got_array.get(i++));
        case Wasm::ValueType::Kind::I32:
        return StringView { error_string, strlen(error_string) };
                }
                    auto ref = global->value().to<Wasm::Reference>();
            return vm.throw_completion<JS::TypeError>(ByteString::formatted("Bad SIMD float expectation: {}", string));
    auto const bits = TRY(vm.argument(0).to_bigint_uint64(vm));
        auto address_i64 = alloc_noop_function(print_i64_type);
    ~WebAssemblyModule() override = default;
    });
        if (entry.name() == name.to_byte_string()) {
            return vm.throw_completion<JS::TypeError>("GC Heap references are not supported"sv);

            if (!is<JS::TypedArrayBase>(*object))
        }
            arguments.append(Wasm::Value(bits));
TESTJS_GLOBAL_FUNCTION(is_arithmetic_nan32, isArithmeticNaN32)
{
    auto import_value = vm.argument(1);
    if (result.values().size() == 1)
            return ptr->unsafe_external_object_as<JS::Completion>();
{
TESTJS_GLOBAL_FUNCTION(test_simd_vector, testSIMDVector)
            } else {
    FixedMemoryStream stream { array.data() };
class WebAssemblyModule final : public JS::Object {
                        [&](Wasm::Reference::Null const&) -> JS::Value { return JS::js_null(); },
    auto rhs = TRY(vm.argument(1).to_object(vm));


            return (value.to<Wasm::Reference>()).ref().visit([&](Wasm::Reference::Null) { return JS::js_null(); }, [&](Wasm::Reference::Exception) { return JS::Value(); }, [&](auto const& ref) { return JS::Value(static_cast<double>(ref.address.value())); });
    return vm.throw_completion<JS::TypeError>(TRY_OR_THROW_OOM(vm, String::formatted("'{}' could not be found", name)));

    return JS::Value(module.machine().store().get(Wasm::FunctionAddress { value }) != nullptr);
        return MUST(to_js_value(value, value_type));
    RefPtr<Wasm::Module> m_module;
    for (auto it = expected_array.indexed_properties().begin(false); it != expected_array.indexed_properties().end(); ++it) {

                return vm.throw_completion<JS::TypeError>("Expected typed array"sv);
            break;
    return JS::Value(TRY(WebAssemblyModule::create(realm, result.release_value(), imports)));
    void initialize(JS::Realm&) override;
    return _is_canonical_nan32(value);
        auto address_f32 = alloc_noop_function(print_f32_type);

        u64 expect_value = expect.is_bigint() ? TRY(expect.to_bigint_uint64(vm)) : (u64)TRY(expect.to_index(vm));
 *
            else
    return (bits & 0x7F800000) == 0x7F800000 && payload >= 0x00400000;
    if (read.is_error())

                return Wasm::Result { Vector<Wasm::Value> {} };
        m_machine.enable_instruction_count_limit();

TESTJS_GLOBAL_FUNCTION(parse_webassembly_module, parseWebAssemblyModule)
    auto const payload = bits & 0x007FFFFF;
    auto file_size = file.value()->size();
            }

        return JS::js_null();
        VERIFY_NOT_REACHED();
        return vm.throw_completion<JS::TypeError>("Invalid function address"sv);
    auto& realm = *vm.current_realm();
            "__TEST" });
        instance->m_module = move(module);
}
                return vm.throw_completion<JS::TypeError>("Expected element of size 32 or 64"sv);
static bool _is_canonical_nan64(u64 value)
    auto& lhs_array = static_cast<JS::TypedArrayBase&>(*lhs);
        auto global_i64_address = m_machine.store().allocate(global_i64, Wasm::Value((i64)666));
                if (!is_arithmetic)
TESTJS_GLOBAL_FUNCTION(is_arithmetic_nan64, isArithmeticNaN64)
            if (argument.is_null()) {
            arguments.append(Wasm::Value(Wasm::Reference { Wasm::Reference::Extern { static_cast<u64>(double_value) } }));
    auto value = TRY(vm.argument(0).to_u32(vm));
        case Wasm::ValueType::F32:
    auto const bits = TRY(vm.argument(0).to_u32(vm));
    return true;
#include <string.h>
        Wasm::FunctionType print_f32_type { { Wasm::ValueType(Wasm::ValueType::F32) }, {} };
        }
        return vm.throw_completion<JS::TypeError>("Expected an Array"sv);
        return to_js_value(result.values().first(), functype.results().first());
    define_native_function(realm, "invoke"_utf16_fly_string, wasm_invoke, 1, JS::default_attributes);
                arguments.append(Wasm::Value(Wasm::Reference { Wasm::Reference::Null { Wasm::ValueType(Wasm::ValueType::Kind::ExceptionReference) } }));
        Wasm::FunctionType print_type { {}, {} };
    return JS::Value(lhs_array.viewed_array_buffer()->buffer() == rhs_array.viewed_array_buffer()->buffer());
public:
            auto& value = entry.value();
        if (expect.is_string()) {
    auto module_object = TRY(vm.argument(1).to_object(vm));
    auto result = Wasm::Module::parse(stream);
    if (type->parameters().size() + 1 > vm.argument_count())
        s_spec_test_namespace.set({ "spectest", "print_i64", print_i64_type }, Wasm::ExternValue { *address_i64 });
        return vm.throw_completion<JS::TypeError>("Expected a TypedArray"sv);
        case Wasm::ValueType::Kind::ExternReference:
        if (!argument.is_bigint() && !argument.is_object())
        if (got != expect_value)
            return JS::js_null();
        double double_value = 0;
            return vm.throw_completion<JS::TypeError>(TRY_OR_THROW_OOM(vm, String::formatted("'{}' does not refer to a function or a global", name)));
        return vm.throw_completion<JS::TypeError>("Expected a TypedArray"sv);
            }
        case Wasm::ValueType::ExceptionReference:
            u128 bits = 0;
        case Wasm::ValueType::UnsupportedHeapReference:

        }
    Vector<Wasm::Value> arguments;
}
GC_DEFINE_ALLOCATOR(WebAssemblyModule);
    if (!is<WebAssemblyModule>(*object))
            if (auto ptr = value.get_pointer<Wasm::FunctionAddress>())
    auto to_js_value = [&](Wasm::Value const& value, Wasm::ValueType type) -> JS::ThrowCompletionOr<JS::Value> {
            break;
            Wasm::FunctionAddress addr = static_cast<u64>(double_value);
    auto name = TRY(vm.argument(0).to_string(vm));
                break;
{
        case Wasm::ValueType::Kind::V128: {
    };
            for (auto& entry : module_object->module_instance().exports()) {
    auto object = TRY(this_value.to_object(vm));
        return vm.throw_completion<JS::TypeError>(error_code_to_string(read.error().code()));
            auto object = MUST(argument.to_object(vm));
        return vm.throw_completion<JS::TypeError>("Expected a Uint8Array argument to parse_webassembly_module"sv);
    }
void WebAssemblyModule::initialize(JS::Realm& realm)
    {
        auto address_f64 = alloc_noop_function(print_f64_type);
    if (!is<JS::Array>(*expected))
    auto value = TRY(vm.argument(0).to_index(vm));

}
TESTJS_GLOBAL_FUNCTION(is_canonical_nan64, isCanonicalNaN64)
    define_native_function(realm, "getExport"_utf16_fly_string, get_export, 1, JS::default_attributes);
        return vm.throw_completion<JS::TypeError>(error_code_to_string(file_size.error().code()));
};
{
        auto table_address = m_machine.store().allocate(table_type);
            memcpy(ptr, array.viewed_array_buffer()->buffer().data(), 16);
            auto buf = MUST(JS::ArrayBuffer::create(*vm.current_realm(), 16));
    auto got = TRY(vm.argument(1).to_object(vm));
{
        case Wasm::ValueType::FunctionReference:
                auto global = m_machine.store().get(*v);
{
}
        case Wasm::ValueType::Kind::ExceptionReference:
                case Wasm::ValueType::V128: {

            else
        }
        auto& vm = realm.vm();
            // FIXME: remove the MUST here
    auto lhs = TRY(vm.argument(0).to_object(vm));
        s_spec_test_namespace.set({ "spectest", "print_i32_f32", print_i32_f32_type }, Wasm::ExternValue { *address_i32_f32 });

    static HashMap<Wasm::Linker::Name, Wasm::ExternValue> s_spec_test_namespace;
{
                auto value = TRY(argument.to_bigint_uint64(vm));

}
    JS_DECLARE_NATIVE_FUNCTION(get_export);
                        [](Wasm::Reference::Exception const&) -> JS::Value { return JS::js_undefined(); },
    auto& got_array = static_cast<JS::TypedArrayBase&>(*got);

    return JS::Value(array);
/*
        return vm.throw_completion<JS::TypeError>("Invalid function found at given address"sv);
    if (!function_instance)
            }
                    return false;
    auto object = TRY(vm.argument(0).to_object(vm));
                auto is_arithmetic = element_size == 32 ? isnan(bit_cast<float>((u32)got)) : isnan(bit_cast<double>((u64)got));
                auto is_canonical = element_size == 32 ? _is_canonical_nan32(got) : _is_canonical_nan64(got);

        auto address_i32 = alloc_noop_function(print_i32_type);
        Wasm::GlobalType global_i64 { Wasm::ValueType(Wasm::ValueType::I64), false };
            auto module_object = import_object->get_without_side_effects(property.key).as_if<WebAssemblyModule>();
        Wasm::GlobalType global_f64 { Wasm::ValueType(Wasm::ValueType::F64), false };
    Wasm::ModuleInstance& module_instance() { return *m_module_instance; }
        auto link_result = linker.finish();
    Wasm::Module& module() { return *m_module; }

 * SPDX-License-Identifier: BSD-2-Clause

    }
            if (auto v = value.get_pointer<Wasm::GlobalAddress>()) {
        return vm.throw_completion<JS::TypeError>("Not a WebAssemblyModule"sv);
        instance->m_module_instance = result.release_value();
    auto result = WebAssemblyModule::machine().invoke(function_address, arguments);
                continue;

    auto& array = static_cast<JS::Uint8Array&>(*object);
}
    auto& realm = *vm.current_realm();

            auto string = expect.as_string().utf8_string();
        s_spec_test_namespace.set({ "spectest", "global_f64", global_f64 }, Wasm::ExternValue { *global_f64_address });
        auto value_type = type->results()[i++];

        case Wasm::ValueType::Kind::F32:
    return value == 0x7FC00000 || value == 0xFFC00000;
    auto array = TRY(JS::Uint8Array::create(realm, file_size.value()));
        case Wasm::ValueType::Kind::FunctionReference: {
            break;
HashMap<Wasm::Linker::Name, Wasm::ExternValue> WebAssemblyModule::s_spec_test_namespace;
        s_spec_test_namespace.set({ "spectest", "global_i32", global_i32 }, Wasm::ExternValue { *global_i32_address });

    auto const payload = bits & 0x000FFFFFFFFFFFFFULL;
TEST_ROOT("Libraries/LibWasm/Tests");
        case Wasm::ValueType::Kind::TypeUseReference:
                return vm.throw_completion<JS::TypeError>("Exception references are not supported"sv);
        s_spec_test_namespace.set({ "spectest", "global_i64", global_i64 }, Wasm::ExternValue { *global_i64_address });
        }
            memcpy(buf->buffer().data(), val.bytes().data(), 16);
    auto& instance = static_cast<WebAssemblyModule&>(*object);
    {
                auto value = TRY(argument.to_bigint_int64(vm));
        return m_machine.store().allocate(Wasm::HostFunction {
        s_spec_test_namespace.set({ "spectest", "print", print_type }, Wasm::ExternValue { *address_print });
            arguments.append(Wasm::Value(static_cast<i64>(double_value)));
        auto const* error_string = strerror(code);

            if (argument.is_bigint()) {
    for (auto& param : type->parameters()) {
}
        s_spec_test_namespace.set({ "spectest", "print_f64", print_f64_type }, Wasm::ExternValue { *address_f64 });
            }
}

    auto read = file.value()->read_until_filled(array->data());
            return JS::Value(JS::BigInt::create(vm, Crypto::SignedBigInteger { value.to<i64>() }));
}

    function_instance->visit([&](auto& value) { type = &value.type(); });
    Base::initialize(realm);
            if (element_size != 32 && element_size != 64)
            if (string == "nan:canonical") {
            auto& array = static_cast<JS::TypedArrayBase&>(*object);

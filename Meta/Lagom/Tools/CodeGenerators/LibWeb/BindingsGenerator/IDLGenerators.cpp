        auto cpp_type = idl_type_name_to_cpp_type(type, interface);
    JS_DECLARE_NATIVE_FUNCTION(entries);
        // Important steps from "internally create a new object implementing the interface"
        }
                        // 2. Assert: contentAttributeValue corresponds to a state of attributeDefinition.
    auto overloaded_functions = overload_set.value;
    StringBuilder builder;
{
        if (attribute.extended_attributes.contains("CEReactions")) {
        if (!@legacy_null_to_empty_string@ || !@js_name@@js_suffix@.is_null())
    // 5. If attribute is a regular attribute:
)~~~");
        "IDBObjectStore"sv,
        // End of visit.

    scoped_generator.set("parameter.name", parameter.name);
        { "unsigned long"sv, "WebIDL::UnsignedLong"sv },
    if (type.is_nullable() || optional_integral_type) {
    JS_DECLARE_NATIVE_FUNCTION(clear);
        // FIXME: Support generating wrap statements for lvalues and get rid of the copy above
        return @union_type@ { TRY(@js_name@@js_suffix@_to_dictionary(@js_name@@js_suffix@)) };
            setlike_generator.append(R"~~~(
    // 1. Let proto be null
    } else if (interface.enumerations.contains(parameter.type->name())) {
        StringView enum_member_name;

        }
    SourceGenerator generator { builder };
                    sequence_generator.append(R"~~~(
    JS_DECLARE_NATIVE_FUNCTION(@attribute.getter_callback@);
        generate_overload_arbiter(generator, overload_set, interface, interface.namespace_class, IsConstructor::No);

    return static_cast<@fully_qualified_name@*>(this_object);
        attribute_generator.set("attribute.getter_callback", attribute.getter_callback_name);
    virtual void initialize(JS::Realm&) override;
    @define_native_accessor@(realm, vm.names.size, get_size, nullptr, JS::Attribute::Enumerable | JS::Attribute::Configurable);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::values)
        // https://webidl.spec.whatwg.org/#es-record
)~~~");
                        // 4. Invoke custom element reactions in queue.
    virtual JS::ThrowCompletionOr<bool> internal_prevent_extensions() override;
    // Generate the effective overload set for each argument count.
)~~~");
            generate_wrap_statement(constant_generator, constant.value, constant.type, interface, ByteString::formatted("auto constant_{}_value =", constant.name));
    auto& reactions_stack = HTML::relevant_similar_origin_window_agent(*impl).custom_element_reactions_stack;
{

                    // NOTE: this is "attribute" above

)~~~");
        IDL::Parameter value_parameter { .type = parameterized_type.parameters()[1], .name = acceptable_cpp_name, .optional_default_value = {}, .extended_attributes = {} };
// https://webidl.spec.whatwg.org/#define-the-operations
        }
            for (auto i = 0u; i < overload_set.value.size(); ++i) {
        // 2. Set prototype to the interface prototype object for interface in targetRealm.


)~~~");
}
)~~~");
                scoped_generator.append(R"~~~(
    })~~~");
    }
    if (!is<@fully_qualified_name@>(this_object))
        bool has_unforgeable_attribute = function.extended_attributes.contains("LegacyUnforgeable"sv);
    // 9. If Type(prototype) is not Object, then:
#include <LibWeb/Bindings/ExceptionOrUtils.h>
template<typename ParameterType>
            generate_wrap_statement(scoped_generator, ByteString::formatted("element{}", recursion_depth), sequence_generic_type.parameters().first(), interface, ByteString::formatted("wrapped_element{} =", recursion_depth), recursion_depth + 1);
    case Type::Kind::Union: {
    if (!value_arg.is_object() || !is<JS::Array>(value_arg.as_object())) {
        };

    return TRY(throw_dom_exception_if_needed(vm, [&] { return JS::SetIterator::create(realm, *set, Object::PropertyKind::KeyAndValue); }));
                        // 2. Let minimum be 0.
void @prototype_class@::initialize(JS::Realm& realm)
    define_direct_property(vm.names.prototype, &ensure_web_prototype<@prototype_class@>(realm, "@namespaced_name@"_fly_string), 0);
        builder.append(type->name());
        enum_generator.append(R"~~~(

            return { .name = storage_type_name, .sequence_storage_type = SequenceStorageType::Vector };

        VERIFY(imported_interface_iterator != start_interface.imported_modules.end());
            for (auto const& type : effective_overload_set[0].types) {
    }
{
    sequence_generator.append(R"~~~(
    : NativeFunction("@name@"_utf16_fly_string, realm.intrinsics().function_prototype())
        @cpp_name@ = TRY(WebIDL::@to_string@(vm, @js_name@@js_suffix@));
)~~~");

    // 2. Let stack be the result of creating an inheritance stack for interface I.
        stringifier_generator.append(R"~~~(

    JS_DECLARE_NATIVE_FUNCTION(get_size);
        setlike_generator.append(R"~~~(
    // 1. Return false.


}
#include <LibWeb/Bindings/Intrinsics.h>
            setlike_generator.append(R"~~~(
        for (size_t i = @js_suffix@; i < vm.argument_count(); ++i) {
    // And then, if an exception E was thrown:
        "Origin"sv,
        // 8. If Type(V) is Object and V has a [[TypedArrayName]] internal slot, then:
)~~~");
        { "long long"sv, "double"sv },
)~~~");
    // https://webidl.spec.whatwg.org/#es-attributes
            continue;
        if (!interface.overload_sets.contains("add"sv) && !interface.is_set_readonly) {
    if (!has_keyword && !did_set_to_missing_value)
        return { .name = "GC::Root<WebIDL::CallbackType>", .sequence_storage_type = SequenceStorageType::RootVector };
                        // 1. If the given value is null:
)~~~");
)~~~");
        auto first = true;

    auto native_@attribute.getter_callback@ = JS::NativeFunction::create(realm, @attribute.getter_callback@, 0, "@attribute.name@"_utf16_fly_string, &realm, "get"sv);
            }
    }

    constructor_generator.set("constructor.length", "0");
)~~~");
    function_generator.set("interface_fully_qualified_name", interface_fully_qualified_name);
            if (attribute.extended_attributes.contains("Reflect")) {

    }
    bool has_ce_reactions = false;

    });
)~~~");
    }

} // namespace Web::Bindings
    } else if (interface.dictionaries.contains(type.name())) {
        function_generator.append(R"~~~(
        }
        StringBuilder builder;
            if (!optional) {
        }


    // NOTE: We know that this is a Promise return type statically by the IDL.
            else if (attribute.type->name() == "USVString") {
        )~~~");


}
    if (!@js_name@@js_suffix@.is_nullish()) {
    JS_OBJECT(@constructor_class@, JS::NativeFunction);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::for_each)
        // FIXME: 5. If types includes a callback interface type, then return the result of converting V to that callback interface type.
                }
            // An ECMAScript value V is converted to an IDL numeric type T or bigint value by running the following algorithm:
        if (auto maybe_exposed = extended_attributes.get("Exposed"); maybe_exposed.has_value()) {
        auto iterator_generator = generator.fork();
            scoped_generator.append(R"~~~(
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::OverloadResolutionFailed);
            IDL::Parameter record_parameter { .type = *record_type, .name = acceptable_cpp_name, .optional_default_value = {}, .extended_attributes = {} };
    }
        auto attribute_generator = generator.fork();
        bool has_unforgeable_attribute = attribute.extended_attributes.contains("LegacyUnforgeable"sv);
    }
    // 3. Return promiseCapability.
    auto retval_or_exception = throw_dom_exception_if_needed(vm, [&] { return impl->@function.cpp_name@(@.arguments@); });
)~~~");
                return GC::make_root(*@js_name@@js_suffix@_result);
    }

using namespace Web::WebXR;

        }
)~~~");
)~~~");

                if (optional_default_value != "[]")
        // Object.getPrototypeOf(DOMException.prototype) === Error.prototype
static void generate_named_properties_object_declarations(IDL::Interface const& interface, StringBuilder& builder)
#include <LibJS/Runtime/Error.h>
    if (is_utf16_string) {
        }
            }
)~~~");

#include <LibJS/Runtime/FunctionObject.h>

JS::Value @dictionary.name:snakecase@_to_value(JS::Realm&, @dictionary.name@ const&);
    // 1. Let promiseCapability be ? NewPromiseCapability(%Promise%).
    else

        iterator_generator.append(R"~~~(

        if (constructor.extended_attributes.contains("HTMLConstructor"sv)) {
                // 6. If a value value was returned from the original steps, return value.
// https://webidl.spec.whatwg.org/#interface-prototype-object
}
                attribute_generator.append(R"~~~(
    generator.append(R"~~~(
)~~~");
            generate_arguments(generator, constructor.parameters, arguments_builder, interface);

        if ((generate_unforgeables == GenerateUnforgeables::Yes && !has_unforgeable_attribute) || (generate_unforgeables == GenerateUnforgeables::No && has_unforgeable_attribute))
)~~~");

            auto @js_name@@js_suffix@_enum_string = TRY(@js_name@@js_suffix@.to_string(vm));
        } else {

    auto @cpp_name@ = @js_name@@js_suffix@;





static ByteString union_type_to_variant(UnionType const& union_type, Interface const& interface)
            //    1. If types includes an interface type that V implements, then return the IDL value that is a reference to the object V.
    JS_DECLARE_NATIVE_FUNCTION(values);
                    }
        "SpeechRecognitionPhrase"sv,
        if (recursion_depth == 0) {

        @cpp_name@ = @js_name@@js_suffix@;
{
    if (interface.extended_attributes.contains("DefinesAsyncIteratorReturn")) {
    u32 minimum = 0;
)~~~");
                    dictionary_generator.append(R"~~~(
    struct TypeMap {
        }
    SourceGenerator generator { builder };
    } else {
                //      the generated code to do some metaprogramming to inspect the type of the member in the C++ struct to
                    } else if (attribute.type->name() == "unsigned long") {

                        union_generator.append(R"~~~(
    auto key = @key_arg_converted_to_idl_type@
            constant_generator.append(R"~~~(

#include <LibWeb/Bindings/Intrinsics.h>
)~~~");
        // 2. Return the IDL callback function type value that represents a reference to the same object that V represents, with the incumbent realm as the callback context.

    else
    generator.set("prototype_class", ByteString::formatted("{}IteratorPrototype", interface.name));
    return generate_wrap_statement(generator, "retval", return_type, interface, "return"sv);
        }
    WebIDL::log_trace(vm, "@class_name@::to_json");
            "inline",
                attribute_generator.append(R"~~~(
#include <LibJS/Runtime/GlobalObject.h>
        int argument_count = (int)arguments.size();
    return false;

        StringView cpp_type;
            if (auto maybe_exposed = extended_attributes.get("Exposed"); maybe_exposed.has_value()) {

static void generate_html_constructor(SourceGenerator& generator, IDL::Constructor const& constructor, IDL::Interface const& interface)
)~~~");
)~~~");

            scoped_generator.append("JS::Value wrapped_element@recursion_depth@;\n"sv);
        // 2. Return the IDL object value that is a reference to the same object as V.
    @record.type@ @cpp_name@;
        auto sequence_generator = scoped_generator.fork();
// FIXME: This is a total hack until we can figure out the namespace for a given type somehow.
#include <LibWeb/HTML/WindowProxy.h>

    emit_includes_for_all_imports(interface, generator, interface.pair_iterator_types.has_value(), interface.async_value_iterator_type.has_value());
{
                    // 2. Append "variadic" to o.
        // 1. Let targetRealm be ? GetFunctionRealm(newTarget).
    TRY(new_array@recursion_depth@_@iteration_index@->set_integrity_level(IntegrityLevel::Frozen));
        return ByteString::formatted("make_ref_counted<IDL::Type>(\"{}\", {})", type.name(), type.is_nullable());

)~~~");
)~~~");

}
            scoped_generator.append(R"~~~(

        if (!@js_name@@js_suffix@.is_object() || !(is<JS::TypedArrayBase>(@js_name@@js_suffix@.as_object()) || is<JS::DataView>(@js_name@@js_suffix@.as_object())))
                bool may_be_null = !optional_default_value.has_value() || parameter.type->is_nullable() || optional_default_value.value() == "null";
    reactions_stack.element_queue_stack.append({});
                function_generator.set("overload.optionality_values", optionality_builder.to_byte_string());
    if (!cpp_value) {
    GC::Ref<JS::Set> set = impl->set_entries();
    SourceGenerator generator { builder };
    generator.append(R"~~~(
    if (@member_property_value_name@.is_undefined())
    explicit @constructor_class@(JS::Realm&);

{
        // 1. Let I be that interface.
    explicit @named_properties_class@(JS::Realm&);
        "EventTarget"sv,
            for (auto j = 0; j < i; ++j) {
    if (has_ce_reactions) {
    }
            union_generator.append(R"~~~(

    emit_includes_for_all_imports(interface, generator, interface.pair_iterator_types.has_value(), interface.async_value_iterator_type.has_value());
    }
    if (type.name() == "File")
    SourceGenerator generator { builder };
    size_t argument_index = 0;
    } else {
    @define_direct_property@(vm.well_known_symbol_iterator(), get_without_side_effects(vm.names.values), JS::Attribute::Configurable | JS::Attribute::Writable);
    // 4. Let result be OrdinaryObjectCreate(%Object.prototype%).
                auto member_key_js_name = ByteString::formatted("{}{}", make_input_acceptable_cpp(member.name.to_snakecase()), recursion_depth);
        "ServiceWorkerRegistration"sv,
#include <LibJS/Runtime/Error.h>
}
    } else {
    @define_native_function@(realm, vm.names.forEach, for_each, 1, default_attributes);
)~~~");

            attribute_generator.append(R"~~~(
        return retval;
            generator.append(R"~~~(
    if (interface.pair_iterator_types.has_value()) {
        record_generator.append(R"~~~(
#include <LibJS/Runtime/TypedArray.h>
            }
        }
)~~~");

        function_generator.append(R"~~~(
    }
        generator.append(R"~~~(
)~~~");
        "ImageBitmap"sv,
        }

        @cpp_name@ = TRY(@js_name@@js_suffix@.to_double(vm));
                attribute_generator.append(R"~~~(
    JS_DECLARE_NATIVE_FUNCTION(keys);


    }
{
        sequence_generator.append(R"~~~(
        // 5. For each key → value of map,

            }
        }
        // 1. Let operation be the operation used to declare the named property getter.

    virtual JS::ThrowCompletionOr<Optional<JS::PropertyDescriptor>> internal_get_own_property(JS::PropertyKey const&) const override;
        JS::Value @wrapped_value_name@;
)~~~");
            // 17. If types includes boolean, then return the result of converting V to boolean.
                // 3. Let attributeDefinition be the attribute definition of element's content attribute whose namespace is null and local name is the reflected content attribute name.
        generator.append(R"~~~(
                    dictionary_generator.append(R"~~~(
                }
}
                        // FIXME: 3. If contentAttributeValue corresponds to a state of attributeDefinition with no associated keyword value, then return null.
// https://webidl.spec.whatwg.org/#js-map-keys
        TRY(JS::call(vm, callback.as_function(), vm.argument(1), entry.key, entry.value, impl));
    @union_type@ @cpp_name@ = @js_name@@js_suffix@.is_undefined() ? TRY(@js_name@@js_suffix@_to_dictionary(@js_name@@js_suffix@)) : TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));
            @cpp_name@ = TRY(WebIDL::@to_string@(vm, @js_name@@js_suffix@));
        if (!@js_name@@js_suffix@.is_object())
        "NavigationHistoryEntry"sv,
GC_DEFINE_ALLOCATOR(@namespace_class@);
)~~~");

                    // 5. If contentAttributeValue is null, then return the empty string.
        return static_cast<HTML::WindowProxy*>(this_object)->window().ptr();
        }

)~~~");
)~~~");
            } else {
{
                function_generator.set("overload.callable_id", ByteString::number(overload.callable_id));
using namespace Web::StorageAPI;
}
        }
        "SourceBuffer"sv,
        }


    generator.set("prototype_base_class", interface.prototype_base_class);
        if (!effective_overload_set.has_value())
        MUST(dictionary_object@recursion_depth@->create_data_property("@member_key@"_utf16_fly_string, @wrapped_value_name@));
    // 7. If definition's construction stack is empty:
)~~~");
    : Object(realm, nullptr)

)~~~");
    builder.append('>');

)~~~");
    else
        }
        auto dictionary_generator = scoped_generator.fork();

    for (auto const& constructor : interface.constructors) {
            for (auto& type : types) {
    struct TypeMap {
    [[maybe_unused]] u8 default_attributes = JS::Attribute::Enumerable;
    WebIDL::log_trace(vm, "@constructor_class@::@attribute.getter_callback@");
        // This affects record types in unions for example.
        }
    explicit @prototype_class@(JS::Realm&);
    Vector<ByteString> parameter_names;
    }

    for (auto const& overload_set : interface.overload_sets) {
    @result_expression@ @value@.visit(

    for (auto const& value : valid_values) {
            if (auto* @js_name@@js_suffix@_result = as_if<WindowProxy>(@js_name@@js_suffix@_object))
#include <LibWeb/Bindings/ExceptionOrUtils.h>


                function_generator.append(R"~~~(

            scoped_generator.append(R"~~~(
    if (parameter.type->name().is_one_of("USVString"sv, "Utf16USVString"sv))
                if (type->name() == dictionary.key) {

    variable_generator.set("variable_name", variable_name);
{

                retval = value;
{
            // FIXME: 6. If validThis is false, then return undefined.
    if (interface.map_key_type.has_value() && generate_unforgeables == GenerateUnforgeables::No) {
    sequence_generator.set("sequence.storage_type", sequence_storage_type_to_cpp_storage_type_name(sequence_cpp_type.sequence_storage_type));
    }
    generator.append(R"~~~(
                // 2. Append optionalityValues[j] to o.
    // 7. Set instance.[[Prototype]] to prototype.
    return JS::js_undefined();
            continue;
)~~~");
        VERIFY_NOT_REACHED();
JS_DEFINE_NATIVE_FUNCTION(@class_name@::for_each)
                        // 4. For each element in the given value:
JS_DEFINE_NATIVE_FUNCTION(@class_name@::delete_)
        auto next@recursion_depth@ = TRY(JS::iterator_step(vm, @iterable_cpp_name@_iterator@recursion_depth@));
    auto this_value = vm.this_value();
        // 3. If method is undefined, throw a TypeError.
        scoped_generator.append(R"~~~(
)~~~");
                        dictionary_types.set(type->name());
    JS::Value @variable_name@;
    }

    auto& realm = *vm.current_realm();
        generator.append(R"~~~(
            "char",
        union_generator.append(R"~~~(
{
    SourceGenerator generator { builder };
        // 3. Let types be the flattened member types of the union type.
                }
// https://webidl.spec.whatwg.org/#js-set-add
        attribute_generator.set("attribute.name", attribute.name);
      @result_expression@ JS::js_null();
        "DOMRectReadOnly"sv,

    function_generator.append(R"~~~(
        scoped_generator.append(R"~~~(
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAFunction, callback);
                    // value (e.g. first enum member) when the dictionary member is optional (i.e.
            if (optional_default_value.has_value()) {

        // 2. Set element's node document to the current global object's associated Document.
    if (!has_ce_reactions) {
#include <LibWeb/Bindings/PrincipalHostDefined.h>
        generator.append(R"~~~(
 * Copyright (c) 2023-2026, Shannon Booth <shannon@serenityos.org>

    // The [HTMLConstructor] extended attribute must take no arguments, and must only appear on constructor operations. It must
        auto attribute_generator = generator_for_member(attribute.name, attribute.extended_attributes);
#include <LibJS/Runtime/DataView.h>
                if (exposed_to == IDL::ExposedTo::Window) {
    @result_expression@ JS::PrimitiveString::create(vm, const_cast<decltype(@value@)&>(@value@).release_value());
)~~~");
                for (auto i = 0u; i < overload.types.size(); ++i) {
        }
    SourceGenerator generator { builder };

    JS::Object* this_object = nullptr;



            union_generator.set("typed_array_type", (*typed_array_name)->name());
            attribute_generator.set("attribute.setter_callback", attribute.setter_callback_name);
                function_generator.set("overload_suffix", ByteString::number(i));
        { "short"sv, "WebIDL::Short"sv },

        descriptor.writable = true;
)~~~");
    Vector<EffectiveOverloadSet::Item> overloads;
                dictionary_generator.append(R"~~~(
                        // 6. If a value value was returned from the original steps, return value.
            scoped_generator.append(R"~~~(
            }
        enum_generator.set("js_name.as_string", ByteString::formatted("{}{}_string", enum_generator.get("js_name"sv), enum_generator.get("js_suffix"sv)));

                optionality_values.append(Optionality::Required);
        // 6. If types includes object, then return the IDL value that is a reference to the object V.
            } else if (argument.optional) {
)~~~");
    Base::initialize(realm);
            : generator.fork();
    }

        "AudioListener"sv,
            scoped_generator.set("parameter.type.name.normalized", ByteString::formatted("JS::{}", type->name()));

    }


            // 7. If attribute is declared with a [LegacyLenientSetter] extended attribute, then return undefined.

namespace Web::Bindings {
    virtual void visit_edges(Visitor&) override;

)~~~");
            generator.append(R"~~~(
    auto value_arg = vm.argument(0);
        });
        }
            maplike_generator.appendln("    JS_DECLARE_NATIVE_FUNCTION(clear);");
)~~~");
    auto* impl = TRY(impl_from(vm));
        for (auto const& type : types) {
)~~~");
@prototype_class@::@prototype_class@(JS::Realm& realm)

}
)~~~");
    // 10. Set obj.[[Prototype]] to proto.
    if (has_html_constructor && interface.constructors.size() != 1) {
        return vm.throw_completion<JS::TypeError>("Cannot directly construct an HTML element, it must be inherited"sv);
    argument_count_check_generator.set("function.name", function_name);
}
using namespace Web::RequestIdleCallback;
        builder.append(", Empty"sv);
        // 3. Let keys be ? O.[[OwnPropertyKeys]]().
            }
)~~~");
        return vm.throw_completion<JS::TypeError>(@.bad_arg_count@, "@function.name@"@.arg_count_suffix@);
    generator.append(R"~~~(
}
                        attribute_generator.append(R"~~~(

    JS::ThrowCompletionOr<GC::Ref<JS::Object>> construct@overload_suffix@(JS::FunctionObject& new_target);
        for (auto& type : types) {
    if (!@js_name@@js_suffix@.is_nullish() && !@js_name@@js_suffix@.is_object())
    } else if (!interface.parent_name.is_empty()) {
            // FIXME: Handle "an interface that inherits from Element".
        current_interface = &*imported_interface_iterator;

        //    1. Let desc be ? O.[[GetOwnProperty]](key).
            auto dictionary_generator = union_generator.fork();
        has_ce_reactions = true;
    WebIDL::log_trace(vm, "@class_name@::@attribute.getter_callback@");

    scoped_generator.set("recursion_depth", ByteString::number(recursion_depth));
        if (!@js_name@@js_suffix@.is_null())
        // 3. Set element's namespace to the HTML namespace.
#include <LibWeb/HTML/CustomElements/CustomElementDefinition.h>


@prototype_class@::~@prototype_class@()
        "SVGNumber"sv,
        if (parameter.type->name() == "unrestricted float") {
                scoped_generator.append(R"~~~(
            generator.set("namespaced_name", interface.namespaced_name);
    Queue<RemoveCVReference<decltype(interface)> const*> interfaces;
            attribute_generator.append(R"~~~(
)~~~");
        if (!@js_name@@js_suffix@.is_object() || !is<@parameter.type.name.normalized@>(@js_name@@js_suffix@.as_object()))
    generator.set("to_string_tag", ByteString::formatted("{} Iterator", interface.name));
            callback_function_generator.append(R"~~~(
        { "boolean"sv, "bool"sv },
    auto is_global_interface = interface.extended_attributes.contains("Global");
                        // 2. Run the originally-specified steps for this construct, catching any exceptions. If the steps return a value, let value be the returned value. If they throw an exception, let exception be the thrown exception.
    iterator_generator.set("iterator_class.path", iterator_path);

)~~~");
}
        overloads.empend(overload_id, types, optionality_values);
        if (interface.supports_named_properties()) {
        maplike_generator.append(R"~~~(
        Vector<EffectiveOverloadSet::Item> effective_overload_set;
        auto function_generator = generator_for_member(function.name, function.extended_attributes);
    // 8. Let prototype be ? Get(NewTarget, "prototype").

    if (type.name() == "MediaSource")
        generate_to_string(scoped_generator, parameter, variadic, optional, optional_default_value);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::keys)
                    continue;
        Vector<Optionality> optionality_values;
    reactions_stack.element_queue_stack.append({});
        for (auto& type : types) {
    interfaces.enqueue(&interface);
    if (!@js_name@@js_suffix@.is_null() && !@js_name@@js_suffix@.is_undefined())

    } else if (type.name() == "Promise") {
            if (type->is_string()) {
                        TODO();
        { "unsigned short"sv, "WebIDL::UnsignedShort"sv },
                if (interface.dictionaries.contains(type->name()))
    generator.append(R"~~~(
    if (input.is_one_of(
    define_direct_property(vm.well_known_symbol_to_string_tag(), JS::PrimitiveString::create(vm, "@interface_name@"_string), JS::Attribute::Configurable);
    } else {
                        optionality_builder.append(", "sv);
// https://webidl.spec.whatwg.org/#js-map-has
        "Uint32Array"sv,
                        break;
    generator.set("fully_qualified_name", ByteString::formatted("{}Iterator", interface.fully_qualified_name));
)~~~");
        "MutationRecord"sv,
)~~~");
)~~~");


    for (auto& search_path : g_header_search_paths) {
            auto& current_union_type = union_types.at(current_union_type_index);

        scoped_generator.set("string_suffix", "_string"sv);
};
/*
    }
{
        // 6. If Type(V) is Object and V has an [[ArrayBufferData]] internal slot, then
    @result_expression@ JS::Value(@value@);

}
    virtual JS::ThrowCompletionOr<GC::Ref<JS::Object>> construct(JS::FunctionObject& new_target) override;
        return false;
                interfaces.enqueue(&imported_interface);

    TRY(actual_element->internal_set_prototype_of(&prototype.as_object()));
    auto @iterable_cpp_name@_iterator@recursion_depth@ = TRY(JS::get_iterator_from_method(vm, @iterable_cpp_name@, *@iterator_method_cpp_name@));
    auto content_attribute_value = impl->attribute("@attribute.reflect_name@"_fly_string);
            }
}
                    // This is needed so that "dictionary has member" checks work as expected.
        generator.set("define_direct_property", "object.define_direct_property");

        auto union_generator = scoped_generator.fork();

using namespace Web::ContentSecurityPolicy;
    return overloads;
        if (attribute.extended_attributes.contains("CachedAttribute")) {
        }
#include <LibWeb/Bindings/PrincipalHostDefined.h>
            } else {
    function_generator.append(R"~~~(
            union_generator.append(R"~~~(
            if (overload.types.size() == argument_count)
    using A = @name@;
static void generate_default_to_json_function(SourceGenerator& generator, ByteString const& class_name, IDL::Interface const& start_interface)
namespace Web::Bindings {
        auto method = TRY(@js_name@@js_suffix@.get_method(vm, vm.well_known_symbol_iterator()));
        // 1. If V is not an Object, then throw a TypeError.
            union_generator.append(R"~~~(

)~~~");
    WebIDL::log_trace(vm, "@class_name@::get");
                includes_bigint = true;
            should_generate_stringifier = false;
    // Note: this keeps named properties object extensible by making [[PreventExtensions]] fail.
        union_generator.append(R"~~~(
    virtual ~@namespace_class@() override;
)~~~");
{
            // 1. For each i in the range n to max − 1, inclusive:
    }
                union_generator.append(R"~~~(
            continue;

        return { .name = "String", .sequence_storage_type = SequenceStorageType::Vector };
        function_generator.append(R"~~~(
        "FormData"sv,
        if (!window_exposed_only_members_generator.as_string_view().is_empty()) {
    return JS::js_undefined();
        return { .name = "GC::Root<WebIDL::Promise>", .sequence_storage_type = SequenceStorageType::RootVector };
        if (attribute.type->name() == "Promise"sv) {

        StringBuilder builder;
            VERIFY_NOT_REACHED();
        if (parameter.type->name() == "EventListener")
    auto* impl = TRY(impl_from(vm));
    auto did_set_to_missing_value = false;

}
    else
using namespace Web::DOMURL;
    }
        "Credential"sv,
    @union_type@ @cpp_name@ = @js_name@@js_suffix@.is_undefined() ? TRY(@js_name@@js_suffix@_to_variant(JS::Value(JS::PrimitiveString::create(vm, String {})))) : TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));
)~~~");
    auto inheritance_chain = create_an_inheritance_stack(start_interface);
    }());


namespace Web::Bindings {

    Yes
        if (operation.value[0].extended_attributes.contains("LegacyUnforgable"sv))

        "Path2D"sv,
    if (is_constructor == IsConstructor::Yes) {


#include <LibWeb/WebIDL/Tracing.h>
    auto steps = [&]() -> JS::ThrowCompletionOr<GC::Ptr<WebIDL::Promise>> {
    auto* impl = TRY(impl_from(vm));
  @result_expression@ @value@->callback;
    static constexpr auto idl_type_map = to_array<TypeMap>({
        { "unsigned long"sv, "WebIDL::UnsignedLong"sv },
        Optional<JS::Value> @wrapped_value_name@;

        }
            scoped_generator.append(R"~~~(
        // FIXME: Record value types should be TypeWithExtendedAttributes, which would allow us to get [LegacyNullToEmptyString] here.
    else
        // 7. If A implements an interface with the [LegacyUnenumerableNamedProperties] extended attribute, then set desc.[[Enumerable]] to false, otherwise set it to true.
    generator.set("prototype_base_class", interface.prototype_base_class);

        }
)~~~");
                attribute_generator.append(R"~~~(
            if (first) {
        dictionary_generator.append(R"~~~(
                        //     3. Return.
        MUST(new_array@recursion_depth@_@iteration_index@->create_data_property(property_index@recursion_depth@, wrapped_element@recursion_depth@));
            auto sequence_cpp_type = idl_type_name_to_cpp_type(parameterized_type.parameters().first(), interface);
                attribute_generator.append(R"~~~(
        auto descriptor@recursion_depth@ = TRY(@js_name@@js_suffix@_object.internal_get_own_property(property_key@recursion_depth@));
                dictionary_generator.set("member_name", member_js_name);
                        attribute_generator.append(R"~~~(
        if (!@js_name@@js_suffix@.is_object())
    GC::Ref<JS::Map> map = impl->map_entries();
)~~~");
            for (auto i = 0u; i < overload_set.value.size(); ++i) {
    bool generate_optional_integral_type = false;

        "SpeechGrammarList"sv,
)~~~");
{
)~~~");
        }
    if ((!optional && !parameter.type->is_nullable()) || optional_default_value.has_value()) {
    if (interface.has_unscopable_member) {
            arguments_generator.set("argument.index", ByteString::number(argument_index));
    generator.append(R"~~~(
            }
        //    2. If types includes object, then return the IDL value that is a reference to the object V.
    }
#include <LibJS/Runtime/PrimitiveString.h>
            to_variant_captures.append(ByteString::formatted(", &{}{}_to_dictionary", js_name, js_suffix));
}
        argument_count_check_generator.set(".arg_count_suffix", ByteString::formatted(", \"{}\"", argument_count));
    if (!@js_name@@js_suffix@.is_undefined()) {
}
            if (dictionary_type)
)~~~");
        // https://webidl.spec.whatwg.org/#es-callback-function
    @define_direct_property@(vm.names.entries, realm.intrinsics().array_prototype()->get_without_side_effects(vm.names.entries), default_attributes);
    @set_prototype@(realm.intrinsics().error_prototype());
            record_generator.append(R"~~~(
    for (auto const& overload_set : interface.overload_sets) {
                        // 7. Run this's set the content attribute with newValue converted to the shortest possible string representing the number as a valid non-negative integer.

{
private:

        "Text"sv,
        iterator_generator.append(R"~~~(
)~~~");
                    attribute_generator.append(R"~~~(

    generate_enumerations(interface.enumerations, builder);
        return { .name = "GC::Root<WebIDL::ArrayBufferView>", .sequence_storage_type = SequenceStorageType::RootVector };


            generate_to_cpp(union_generator, idl_parameter, js_name, js_suffix, ByteString::formatted("{}{}_string", js_name, js_suffix), interface, legacy_null_to_empty_string, false, {}, false, recursion_depth + 1);
    argument_count_check_generator.append(R"~~~(
            // lowercase.
    if (HTML::is_secure_context(Bindings::principal_host_defined_environment_settings_object(realm))) {)~~~");
    generator.set("possible_include_path", ByteString::formatted("{}Iterator", interface.name.replace("::"sv, "/"sv, ReplaceMode::All)));


        generate_prototype_or_global_mixin_declarations(interface, builder);
    generator.append(R"~~~(
        }
        generator.append(R"~~~(
        shortest_length = min(shortest_length, constructor.shortest_length());
    auto* impl = TRY(impl_from(vm));
        argument_count_check_generator.set(".bad_arg_count", "JS::ErrorType::BadArgCountMany");



        } else if (includes_object) {
    if (!value_arg.is_object() || !is<{0}>(value_arg.as_object())) {{
    @sequence.storage_type@<@sequence.type@> @cpp_name@ { vm.heap() };
                auto enum_type = IDL::idl_type_name_to_cpp_type(*type, interface);
#include <LibJS/Runtime/Iterator.h>
)~~~");

    if (type.is_string()) {
        if (parameter.type->is_nullable()) {
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@parameter.type.name@");

)~~~");

        // 5. Set element's local name to definition's local name.
    [[maybe_unused]] auto& realm = *vm.current_realm();
        // If we had an exception running the steps and are meant to return a Promise, wrap that exception in a rejected promise.
        window_only_property_declarations.append(R"~~~(
    if (maybe_@js_name@@js_suffix@.has_value()) {
    JS_OBJECT(@prototype_class@, JS::Object);
    GC::Ptr<JS::NativeFunction> native_@attribute.setter_callback@;
            generate_optional_integral_type = true;
            )~~~");

private:
    VERIFY_NOT_REACHED();


                    union_generator.append(R"~~~(
    [[maybe_unused]] auto retval = TRY(throw_dom_exception_if_needed(vm, [&] { return @interface_fully_qualified_name@::@function.cpp_name@(@.arguments@); }));
                    scoped_generator.append(R"~~~(
        }
    constructor_generator.append(R"~~~(
                } else {
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
    WebIDL::log_trace(vm, "@class_name@::clear");

        if (optional) {
        JS::PropertyDescriptor descriptor;
        auto const& set_entry_type = *interface.set_entry_type.value();
                dictionary_generator.set("wrapped_value_name", wrapped_value_name);
        sequence_generator.append(R"~~~(
            // NOTE: Currently all string types are converted to String.

        attribute_generator.append(R"~~~(
    @value_type_check@
    GC::Root<WebIDL::ArrayBufferView> @cpp_name@;
        if (includes_object) {
    virtual void initialize(JS::Realm&) override;
        if (attribute.extended_attributes.contains("FIXME"))
                    } else if (optional_default_value == "{}") {
                    continue;
    : Object(ConstructWithPrototypeTag::Tag, realm.intrinsics().async_iterator_prototype())
        "TimeRanges"sv,
        auto maplike_generator = generator.fork();
        }
    auto callback = vm.argument(0);
{
        if (type.is_nullable() || is_optional)
        }
    impl->set_attribute_value(content_attribute, String {});
        if (function.extended_attributes.contains("CEReactions")) {

    @define_native_function@(realm, vm.names.values, values, 0, default_attributes);
)~~~");
    emit_includes_for_all_imports(interface, generator, false, true);
    }
)~~~");
                    item.types.append(types[argument_count - 1]);
        impl->remove_attribute("@attribute.reflect_name@"_fly_string);
            builder.append(", "sv);

    if (!receiver_value.is_object())
                        attribute_generator.append(R"~~~(
            // NOTE: generate_to_cpp will use to_{u32,etc.} which uses to_number internally and will thus use TRY, but it cannot throw as we know we are dealing with a number.
    // 3. Repeat
}

}
        if (includes_platform_object) {
)~~~");
                    // from Element, then with attr being the reflected content attribute name:
}
            continue;
        }
            scoped_generator.append(R"~~~( else {
)~~~");

static bool is_platform_object(Type const& type)
        @define_direct_property@("@function.name@"_utf16_fly_string, JS::js_undefined(), default_attributes | JS::Attribute::Unimplemented);
                MUST(String::formatted(R"~~~(
namespace Web::Bindings {
    function_generator.append(R"~~~(
                        // 3. Let queue be the result of popping from this object's relevant agent's custom element reactions stack.

    JS_DECLARE_NATIVE_FUNCTION(@function.name:snakecase@);


    sequence_generator.append(R"~~~(
    define_direct_property(vm.well_known_symbol_to_string_tag(), JS::PrimitiveString::create(vm, "@to_string_tag@"_string), JS::Attribute::Configurable);
        VERIFY_NOT_REACHED();
    WebIDL::log_trace(vm, "@class_name@::entries");
        }
)~~~");
    set_prototype(realm.intrinsics().object_prototype());
    }
    TRY(receiver.set(JS::PropertyKey { forward_id, JS::PropertyKey::StringMayBeNumber::No }, value, JS::Object::ShouldThrowExceptions::No));
                }

        setlike_generator.set("value_type", set_entry_type.name());
        }
        } else if (!optional) {
            scoped_generator.set("parameter.type.name", "float");
            enum_generator.set("enum.string", entry.key);
)~~~");
            }
#include <AK/Array.h>
    Optional<@sequence.storage_type@<@sequence.type@>> @cpp_name@;
    @define_direct_property@(vm.names.keys, realm.intrinsics().array_prototype()->get_without_side_effects(vm.names.keys), default_attributes);
    auto result = TRY([&]() -> JS::ThrowCompletionOr<JS::Value> {
    // operation, and no others
        return false;
using namespace Web::Speech;
)~~~");
)~~~");
    // 12. Perform ? element.[[SetPrototypeOf]](prototype).

    }

)~~~");
    //  11. Otherwise, if interfaces contains an interface which supports indexed properties, named properties, or both:
    generator.set("class_name", interface.global_mixin_class);
)~~~");
    if (vm.argument_count() > @js_suffix@) {


                    set_entry_type.name())));

            (void)realm;
                // The getter steps are:
                        optionality_builder.append("Required"sv);
{
            enum_generator.append(R"~~~(
        if (may_be_null) {
    auto* impl = TRY(impl_from(vm));
{
    }}
    if (interface.map_key_type.has_value()) {
    if (interface.set_entry_type.has_value() && generate_unforgeables == GenerateUnforgeables::No) {
    //    9.1. Let unforgeables be the value of the [[Unforgeables]] slot of the interface object of ancestor interface in realm.
    return parameters.first()->name() == type_name;
    WebIDL::log_trace(vm(), "@constructor_class@::construct@overload_suffix@");
            auto js_key = JS::PropertyKey { Utf16FlyString::from_utf8(key) };
                    case Optionality::Optional:
    auto value = @value_arg_converted_to_idl_type@
    //      9.3.2. Perform ! DefinePropertyOrThrow(instance, key, descriptor).
    auto key_arg = vm.argument(0);
    map->map_set(key, value);
    if (content_attribute_value.has_value())
        for (size_t i = @js_suffix@; i < vm.argument_count(); ++i)
                auto wrapped_value_name = ByteString::formatted("wrapped_{}", member_value_js_name);

                break;

)~~~");
        } else {
        enum_generator.append(R"~~~(
        return;
    JS_DECLARE_NATIVE_FUNCTION(has);
class @constructor_class@ : public JS::NativeFunction {
    return value_arg;
)~~~");
)~~~");
    define_native_function(realm, vm.names.next, next, 0, JS::Attribute::Writable | JS::Attribute::Enumerable | JS::Attribute::Configurable);
            if (type->name() == "record") {
                break;
#include <LibWeb/DOM/Range.h>
                // 5. Return contentAttributeValue, converted to a scalar value string.
        // This is because we cannot unconditionally throw in generate_to_cpp as generate_to_cpp is supposed to assign to a variable and then continue.
        for (auto& attribute : interface_in_chain.attributes) {
        // 4. If types includes a record type, then return the result of converting V to that record type.
)~~~");
    }
    // 2. Let object be O.[[Realm]]'s global object.
    if (@js_name@@js_suffix@.is_object())
        "CustomStateSet"sv,
    if (function.return_type->name() == "Promise"sv) {
            // 2. Run the originally-specified steps for this construct, catching any exceptions. If the steps return a value, let value be the returned value. If they throw an exception, let exception be the thrown exception.
            // https://webidl.spec.whatwg.org/#converted-to-a-numeric-type-or-bigint

    if (is_javascript_builtin(type))
using namespace Web::WebIDL;
            (void)vm;
                return @union_type@ { @enum.type@::@enum.alt.value@ };
                        VERIFY(dictionary_type);
        } else if (type.is_primitive() || interface.enumerations.contains(type.name()) || interface.dictionaries.contains(type.name())) {

            generate_to_cpp(union_generator, idl_parameter, js_name, js_suffix, ByteString::formatted("{}{}_number", js_name, js_suffix), interface, false, false, {}, false, recursion_depth + 1);
    } else if (parameter.type->name().is_one_of("sequence"sv, "FrozenArray"sv)) {
using namespace Web::UserTiming;
            for (auto& overload : effective_overload_set) {
    // 1. Return ? SetImmutablePrototype(O, V).


        }
            enum_generator.set("enum.entry", entry.value);
                    //    and local name is the reflected content attribute name.
    VERIFY(interface.async_value_iterator_type.has_value());
        }
    @union_type@ @cpp_name@ = @js_name@@js_suffix@.is_undefined() ? @parameter.optional_default_value@ : TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));
        return;

{
    auto& @cpp_name@ = static_cast<@parameter.type.name.normalized@&>(@js_name@@js_suffix@.as_object());
        generate_include_for(generator, interface->module_own_path);
    generator.set("prototype_class", interface.prototype_class);

// https://webidl.spec.whatwg.org/#default-tojson-steps

}
                    } else if (optional_default_value == "\"\"") {
    auto retval = maybe_retval.release_value();
)~~~");

        "CanvasPattern"sv,
    }
    virtual ~@prototype_class@() override;
        scoped_generator.append(R"~~~(

        }
)~~~");

        return { .name = "double", .sequence_storage_type = SequenceStorageType::Vector };
    Array valid_values { @valid_enum_values@ };

#include <LibJS/Runtime/TypedArray.h>
    } else {
        "Float64Array"sv,
        if (!may_be_null) {
    auto* impl = TRY(impl_from(vm));

    WebIDL::log_trace(vm, "@prototype_class@::return");
            union_generator.append(R"~~~(
        generator.append(R"~~~(

    if (interface.indexed_property_getter.has_value() && generate_unforgeables == GenerateUnforgeables::No) {
                found = true;
    generator.set("prototype_base_class", interface.prototype_base_class);
    // 3. Otherwise, set proto to realm.[[Intrinsics]].[[%Object.prototype%]].
                for (auto& partial_dictionary : partial_dictionaries)
    generator.append(R"~~~(
                // NOTE: We hold both of these in an Item instead.
    // FIXME: If key is -0, set key to +0.
            scoped_generator.append(R"~~~(
        auto parsed_value = Web::HTML::parse_non_negative_integer(*content_attribute_value);
        } else if (optional) {
)~~~");
    auto variable_generator = generator.fork();
)~~~");
    } else {

            MUST(dictionary_object@recursion_depth@->create_data_property("@member_key@"_utf16_fly_string, @wrapped_value_name@.release_value()));
        attribute_generator.set("attribute.getter_callback", attribute.getter_callback_name);
                //       2. If parsedValue is not an error and is in the range minimum to maximum, inclusive, then return parsedValue.

// https://webidl.spec.whatwg.org/#js-map-delete
        scoped_generator.append(R"~~~(
        if (union_type.includes_undefined()) {
            return vm.throw_completion<JS::TypeError>(MUST(String::formatted("Local name '{}' of customized built-in element is not a valid local name for @name@", definition->local_name())));
                auto exposed_to = MUST(IDL::parse_exposure_set(name, *maybe_exposed));
private:
                    // 4. If attributeDefinition indicates it is an enumerated attribute:
        dictionary_generator.append(R"~~~(


            scoped_generator.set("parameter.type.name", "double");
JS_DEFINE_NATIVE_FUNCTION(@class_name@::get_size)
            union_generator.append(R"~~~(
        if (constructor.extended_attributes.contains("HTMLConstructor"sv)) {
)~~~");
    @cpp_name@ = TRY(WebIDL::convert_to_int<@cpp_type@>(vm, @js_name@@js_suffix@, WebIDL::EnforceRange::@enforce_range@, WebIDL::Clamp::@clamp@));
        return vm.throw_completion<JS::TypeError>("No union types matched"sv);
        return construct@overload_id@(new_target);
            }
            "switch",
    } else if (type.name() == "ArrayBufferView" || type.name() == "BufferSource") {
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "Array");
                break;
    generate_prototype_or_global_mixin_declarations(interface, builder);
        "VTTRegion"sv,
            scoped_generator.append(R"~~~(
        generate_function(generator, function, StaticFunction::No, class_name, interface.fully_qualified_name, interface);
    }
    if (!@js_name@@js_suffix@.is_nullish())
    }
    auto @js_name@@js_suffix@_iterator_method@recursion_depth@ = TRY(@js_name@@js_suffix@.get_method(vm, vm.well_known_symbol_iterator()));
)~~~");
    impl->set_attribute_value(content_attribute, String {});
    }

static void generate_dictionary_types(SourceGenerator& generator, Vector<ByteString> const& dictionary_types)

        } else {
)~~~");


        "TrustedTypePolicy"sv,
    auto promise_capability = TRY(JS::new_promise_capability(vm, realm.intrinsics().promise_constructor()));
    @sequence.storage_type@<@sequence.type@> @cpp_name@ { vm.heap() };
                        attribute_generator.set("missing_enum_default_value", missing_value_default.has_value() ? missing_value_default.value().view() : ""sv);
        // 1. Let arguments be the list of arguments X is declared to take.
)~~~");
)~~~");

        // NOTE: Add more specified exposed global interface groups when needed.
        descriptor.enumerable = true;


                function_generator.append(R"~~~(
        auto& array = as<JS::Array>(result.as_object());
        scoped_generator.append(R"~~~(
    auto retval = contentAttributeValue.value_or(String {});
        scoped_generator.append(R"~~~(
        "TrustedScript"sv,
}


        attribute_generator.set("attribute.name", attribute.name);
            }

            auto cpp_type = IDL::idl_type_name_to_cpp_type(current_union_type, interface);
)~~~");
                        // 2. Return the canonical keyword for the state of attributeDefinition that contentAttributeValue corresponds to.
        scoped_generator.append(R"~~~(
)~~~");

using namespace Web::CSS;
    WebIDL::log_trace(vm, "@class_name@::@function.name:snakecase@");
            }
        for (auto const& [key, value] : @value@) {
    // 11. If element is an already constructed marker, then throw a TypeError.
    generator.append(R"~~~(
        generator.set("define_direct_accessor", "define_direct_accessor");
}
            function_generator.set("overload_count", ByteString::number(effective_overload_set.size()));
    virtual bool has_constructor() const override { return true; }

    auto* impl = TRY(impl_from(vm));
            callback_function_generator.set("operation_returns_promise", "WebIDL::OperationReturnsPromise::Yes");
                        optionality_builder.append("Optional"sv);
        } else if (type.name().is_one_of("sequence"sv, "FrozenArray"sv)) {
    }


                } else {
                    sequence_generator.append(R"~~~(
                    attribute_generator.append(R"~~~(
            generator.append(R"~~~(
        auto property_name_string = property_name.to_string().to_utf8_but_should_be_ported_to_utf16();
)~~~");
    // 13. Replace the last entry in definition's construction stack with an already constructed marker.
    HashTable<ByteString> paths_imported;
    bool has_html_constructor = false;
{

        // https://webidl.spec.whatwg.org/#dfn-attribute-setter
                // 3. Let queue be the result of popping from this object's relevant agent's custom element reactions stack.
                break;
        { "short"sv, "WebIDL::Short"sv },
    generator.set("prototype_name", interface.prototype_class);
            if (value.equals_ignoring_ascii_case(retval.value())) {
    //    10.5. Define the global property references on instance, given realm.
    }
    auto url_string = impl->document().encoding_parse_and_serialize_url(*content_attribute_value);
            if (type->name() == "Function"sv) {
    generator.append(R"~~~(
    auto impl = TRY(throw_dom_exception_if_needed(vm, [&] { return @fully_qualified_name@::construct_impl(realm, @.constructor_arguments@); }));


    } else {
    GC::Ref<JS::Set> set = impl->set_entries();
    VERIFY(interface.pair_iterator_types.has_value());
    auto sequence_cpp_type = idl_type_name_to_cpp_type(parameters().first(), interface);
                    switch (overload.optionality_values[i]) {

    GC::Ref<JS::Set> set = impl->set_entries();
)~~~");
}
                auto member_value_js_name = ByteString::formatted("{}_value", member_key_js_name);
        auto stringifier_generator = interface.stringifier_extended_attributes.has_value()
        for (auto& type : types) {
            current_dictionary = &interface.dictionaries.find(current_dictionary->parent_name)->value;

    for (auto const& overload : overloaded_functions) {
    scoped_generator.set("value", value);
            EffectiveOverloadSet::Item item;
        }

        //       Since in that case, the return type would be Handle<BufferSource>, and not Handle<Object>.
    }

    JS_DECLARE_NATIVE_FUNCTION(next);
        if (overload_set.value.size() == 1)
                return GC::make_root(@js_name@@js_suffix@_object);
            generate_named_properties_object_declarations(interface, builder);
        return { .name = "GC::Root<WebIDL::BufferSource>", .sequence_storage_type = SequenceStorageType::RootVector };
void generate_iterator_prototype_implementation(IDL::Interface const& interface, StringBuilder& builder)
                //              FIXME: 2. Return maximum.
                } else {
    for (auto& function : interface.functions) {
)~~~");
    )~~~");


        auto& element@recursion_depth@ = @value@.at(i@recursion_depth@);
                generate_wrap_statement(dictionary_generator, ByteString::formatted("{}{}{}", value, type.is_nullable() ? "->" : ".", member.name.to_snakecase()), member.type, interface, ByteString::formatted("{} =", wrapped_value_name), recursion_depth + 1, is_optional, next_iteration_index);
        }
}
        if (x.is_bigint())

}

        }

};
    GC::Ref<JS::Map> map = impl->map_entries();
            // 3.3. If Type(prototype) is not an Object, then:
#include <LibJS/Runtime/PromiseConstructor.h>
        @cpp_name@.ensure_capacity(vm.argument_count() - @js_suffix@);

    generator.append(R"~~~(
                return vm.heap().allocate<WebIDL::CallbackType>(@js_name@@js_suffix@.as_function(), HTML::incumbent_realm());
            enum_generator.set("enum.alt.value", it.value);
        static auto i = 0;
                sequence_generator.append(R"~~~(
            attribute_generator.set("attribute.setter_callback", "nullptr");
    WebIDL::log_trace(vm, "@class_name@::keys");
        if (vm.argument_count() > @js_suffix@) {
            retval = *maybe_parsed_value;

            scoped_generator.set("cpp_type", "IDLEventListener");
            scoped_generator.append(R"~~~(
            attribute_generator.append(R"~~~(


            StringBuilder arguments_builder;

)~~~");

    [[maybe_unused]] auto retval = retval_or_exception.release_value();
                    // NOTE: this is "attribute" above
)~~~");
                function_generator.set("overload_suffix", ByteString::number(i));



        auto function_generator = generator.fork();
            if (function.name == "toJSON"sv && function.return_type->name() == "object"sv) {
@namespace_class@::~@namespace_class@()
        return { .name = "WebIDL::Short", .sequence_storage_type = SequenceStorageType::Vector };
}
        if (function.extended_attributes.contains("FIXME"))
        // NOTE: This assumes that every function in the overload set has the same attribute set.
    auto constructor_generator = generator.fork();

        generate_wrap_statement(scoped_generator, "value"sv, parameterized_type.parameters()[1], interface, "auto js_value ="sv, recursion_depth + 1);
            continue;
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@parameter.type.name@");
        bool generated_reflected_element_array = false;

        // Example: Libraries/LibWeb/WebAudio/AudioContext.idl (AudioContextOptions.latencyHint: (AudioContextLatencyCategory or double)).
)~~~");
    auto content_attribute_value = impl->attribute("@attribute.reflect_name@"_fly_string);
                // 2. If contentAttributeValue is not null:

        // 2. Let value be an uninitialized variable.
static void generate_function(SourceGenerator& generator, IDL::Function const& function, StaticFunction is_static_function, ByteString const& class_name, ByteString const& interface_fully_qualified_name, IDL::Interface const& interface)
#include <LibWeb/DOM/NodeFilter.h>

        return vm.throw_completion<JS::TypeError>("Autonomous custom elements can only inherit from HTMLElement"sv);
            maplike_generator.appendln("    @define_native_function@(realm, vm.names.set, set, 2, default_attributes);");
            // If a reflected IDL attribute has the type long:
                // 1. Let element be the result of running this's get the element.
            } else {

        iterator_generator.set("iterator_name"sv, MUST(String::formatted("{}AsyncIterator", interface.name)));
namespace Web::Bindings {
        generator.append(R"~~~(
            setlike_generator.append(R"~~~(
// https://webidl.spec.whatwg.org/#named-properties-object-getownproperty
    [[maybe_unused]] auto retval = TRY(throw_dom_exception_if_needed(vm, [&] { return impl->@function.cpp_name@(@.arguments@); }));
using namespace Web::Streams;
    generator.set("prototype_class", ByteString::formatted("{}AsyncIteratorPrototype", interface.name));


    if (interface.extended_attributes.contains("WithGCVisitor"sv)) {
using namespace Web::MediaCapabilitiesAPI;
    generator.set("parent_name", interface.parent_name);
            // If a reflected IDL attribute has the type unsigned long,

            types.append(argument.type);
    // 2. Push I onto stack.
{
        // For [CEReactions]: https://html.spec.whatwg.org/multipage/custom-elements.html#cereactions

        // Plus, this would require the user of union types to always accept a Variant with an Empty type.
    virtual ~@prototype_class@() override;
{
            constant_generator.set("constant.name", constant.name);
    }
        "Uint8Array"sv,
        chosen_overload_callable_id = TRY(WebIDL::resolve_overload(vm, effective_overload_set.value(), dictionary_types)).callable_id;

                    }
}

    case @overload_id@:
};
        function_generator.append(R"~~~(
        // Since we are flatly generating the attributes, the consequent is replaced with these steps from "default toJSON steps":
)~~~");
#include <LibJS/Runtime/PromiseConstructor.h>
    // FIXME: 1. Let jsValue be the this value, if it is not null or undefined, or realm’s global object otherwise. (This will subsequently cause a TypeError in a few steps, if the global object does not implement target and [LegacyLenientThis] is not specified.)
    if (!prototype.is_object()) {
{
        if (parameter.type->is_nullable()) {
static void generate_include_for_iterator(auto& generator, auto& iterator_path)

        }
#include <@include.path@>
                // 1. Let contentAttributeValue be the result of running this's get the content attribute.
                        auto valid_enumerations_type = attribute.extended_attributes.get("Enumerated").value();
            for (size_t i = @js_suffix@; i < vm.argument_count(); ++i) {
    JS_DECLARE_NATIVE_FUNCTION(next);
        // 3. Set isValue to definition's name.

    @result_expression@ JS::js_undefined();
                auto member_value_name = ByteString::formatted("{}_value_{}", member_js_name, i);
    Base::initialize(realm);
                if (is_optional) {
namespace Web::Bindings {


        });

#include <AK/Function.h>
static void generate_constructor(SourceGenerator& generator, IDL::Constructor const& constructor, IDL::Interface const& interface, bool is_html_constructor)
    }
        return { @js_name@@js_suffix@_string };
        // https://webidl.spec.whatwg.org/#js-object
        } else {
        return JS::PrimitiveString::create(vm, String {});
    if (definition->construction_stack().is_empty()) {

)~~~");
    @define_native_function@(realm, "toString"_utf16_fly_string, to_string, 0, default_attributes);
    //    9.3. For each element key of keys:
            IDL::Parameter idl_parameter { .type = *numeric_type, .name = parameter.name, .optional_default_value = {}, .extended_attributes = {} };
)~~~");
        "DataTransfer"sv,

                //       _returned_ dictionary members since with the way the spec is worded it has no normative effect to
{
        if (function.extended_attributes.contains("SecureContext")) {
    }
    generator.set("name", interface.name);
    if (HTML::is_secure_context(Bindings::principal_host_defined_environment_settings_object(realm))) {)~~~");

                union_generator.append(R"~~~(
        SourceGenerator window_exposed_only_members_generator { window_exposed_only_members_builder, function_generator.clone_mapping() };
                optionality_builder.append("Vector<IDL::Optionality> { "sv);
                    found_indistinguishable = true;
        scoped_generator.set("type", builder.to_byte_string());
static void collect_attribute_values_of_an_inheritance_stack(SourceGenerator& function_generator, Vector<Interface const&> const& inheritance_chain)
        //       2. Let value be ? Get(O, key).
    static auto content_attribute = "@attribute.reflect_name@"_fly_string;
    if (!@js_name@@js_suffix@.is_null() && !@js_name@@js_suffix@.is_undefined()) {
    // 2. If any arguments were passed, then set V to the value of the first argument passed.
    auto generator_for_member = [&](auto const& name, auto& extended_attributes) -> SourceGenerator {

            }
        generate_html_constructor(generator, constructor, interface);

            generate_wrap_statement(constant_generator, constant.value, constant.type, interface_in_chain, ByteString::formatted("auto constant_{}_value =", constant.name));
    )~~~");
    auto new_array@recursion_depth@_@iteration_index@ = MUST(JS::Array::create(realm, 0));
        auto @js_name@@js_suffix@ = maybe_@js_name@@js_suffix@.release_value();
        dbgln("Interface {}'s constructor annotated with [HTMLConstructor] must be the only constructor", interface.name);
                        attribute_generator.append(R"~~~(
#include <LibWeb/Bindings/ExceptionOrUtils.h>
    auto @js_name@@js_suffix@_to_variant = [@to_variant_captures@](JS::Value @js_name@@js_suffix@) -> JS::ThrowCompletionOr<@union_type@> {

namespace Web::Bindings {
        function_generator.append(R"~~~(
        if (is_constructor == IsConstructor::Yes) {
                //    then return this's cached attr-associated elements object.
        generate_arguments(generator, interface.async_value_iterator_parameters, arguments_builder, interface);

)~~~");
                        attribute_generator.append(R"~~~(

    if (!cpp_value.has_value())
        value = vm.argument(0);
    }

        // If this is a recursive call to generate_to_cpp, assume that the caller has already handled converting the JS value to an object for us.

        scoped_generator.append(R"~~~(
        attribute_generator.set("attribute.setter_callback", attribute.setter_callback_name);
        auto value = entry.key;
            if (type.name() == dictionary.key)

                break;
            else if (attribute.type->name() == "boolean") {
{
        "SpeechGrammar"sv,
        }

        }
        if (!interface.overload_sets.contains("set"sv) && !interface.is_map_readonly)

    No,
    for (auto& attribute : interface.static_attributes) {
                // 2. Run the originally-specified steps for this construct, catching any exceptions. If the steps return a value, let value be the returned value. If they throw an exception, let exception be the thrown exception.
                attribute_generator.append(R"~~~(
            } else {
                attribute_generator.append(R"~~~(
    generator.set("class_name", class_name);
            generate_to_cpp(union_generator, record_parameter, js_name, js_suffix, "record_union_type"sv, interface, false, false, {}, false, recursion_depth + 1);
        auto* function_realm = TRY(JS::get_function_realm(vm, new_target));
    auto flattened_types = union_type.flattened_member_types();
            return Empty {};
)~~~");


        }
        VERIFY(default_value_cpp_name.has_value());
            retval = "@invalid_enum_default_value@"_string;
    @define_native_function@(realm, vm.names.forEach, for_each, 1, default_attributes);

    if (size < NumericLimits<u8>::max()) {
JS_DEFINE_NATIVE_FUNCTION(@class_name@::get_size)

        return { .name = ByteString::formatted("GC::Root<{}>", type.name()), .sequence_storage_type = SequenceStorageType::RootVector };
                auto& enumeration = interface.enumerations.find(type->name())->value;
            if (!optional_default_value.has_value()) {
using namespace Web::WebAssembly;
{
    //      9.3.1. Let descriptor be ! unforgeables.[[GetOwnProperty]](key).

    generate_using_namespace_definitions(generator);
    // FIXME: If value is -0, set value to +0.
        while (true) {
            if (type->name() == "sequence") {
    // 6. Return result.
    //    the argument on which the ellipsis appears counts as a single argument.
        {
    auto retval = retval_or_exception.release_value();

    static auto content_attribute = "@attribute.reflect_name@"_fly_string;
        builder.append("::"sv);
    static auto content_attribute = "@attribute.reflect_name@"_fly_string;

    }
            // 4. Assert: created is true.
    GC::Ref<JS::Realm> m_realm; // [[Realm]]
}
        attribute_generator.append(R"~~~(
    if (is_static_function == StaticFunction::No) {
                //      determine whether the type is present or not (e.g through a has_value() on an Optional<T>, or a null
        }
            setlike_generator.set("value_type_check",
using namespace Web::Internals;
        auto imported_interface_iterator = start_interface.imported_modules.find_if([&current_interface](IDL::Interface const& imported_interface) {
void @prototype_class@::initialize(JS::Realm& realm)
    VERIFY(interface.pair_iterator_types.has_value());
    if (this_value.is_nullish())
}
    if (!@member_property_value_name@.is_undefined()) {
                    }

#include <LibWeb/Bindings/@prototype_class@.h>
        }
    }
};
)~~~");
                // 1. Let targetRealm be ? GetFunctionRealm(newTarget).
        // 1. Let id be the identifier of attr.
            // 8. If attribute is declared with a [PutForwards] extended attribute, then:
            dbgln("Parameter marked [ExplicitNull] in interface {} must be a platform object", interface.name);
        "NavigationDestination"sv,
using namespace Web::MediaSourceExtensions;

    case @current_argument_count@:
            union_generator.append(R"~~~(
    auto retval = TRY(throw_dom_exception_if_needed(vm, [&] { return impl->to_string(); }));
#include <LibWeb/WebIDL/OverloadResolution.h>
)~~~");
using namespace Web::EncryptedMediaExtensions;
    generator.append(R"~~~(

    //      4. Initialize Si to the result of converting nextItem to an IDL value of type T.


    auto record_keys@recursion_depth@ = TRY(@js_name@@js_suffix@_object.internal_own_property_keys());
)~~~");
    // 5. If definition's local name is equal to definition's name (i.e., definition is for an autonomous custom element):
}();
    for (auto& attribute : interface.attributes) {
    if (interface.has_stringifier) {
        scoped_generator.set("to_string", is_utf16_string ? "to_utf16_string"sv : "to_string"sv);
                bool is_optional = !member.required && !member.extended_attributes.contains("GenerateAsRequired") && !member.default_value.has_value();
    generator.set("fully_qualified_name", interface.fully_qualified_name);
)~~~");
        "DocumentType"sv,
    define_native_function(realm, vm.names.next, next, 0, JS::default_attributes);)~~~");
} // namespace Web::Bindings
        }
                        //    or that it is in a state of attributeDefinition with no associated keyword value, then return the empty string.

        attribute_generator.set("attribute.getter_callback", attribute.getter_callback_name);
                is_wrapped_in_optional_type = true;
    generator.append(R"~~~(
        "XPathResult"sv,
using namespace Web::IntersectionObserver;
#include <LibWeb/DOM/IDLEventListener.h>
            } else {
    } else if (IDL::is_platform_object(*parameter.type)) {
        // This might be unused.
{
    // NOTE: Keys intentionally returns values for setlike
    auto arguments_generator = generator.fork();
    auto maybe_retval = steps();

        function_generator.append(R"~~~(
    auto native_@attribute.setter_callback@ = host_defined_intrinsics(realm).ensure_web_unforgeable_function("@namespaced_name@"_utf16_fly_string, "@attribute.name@"_utf16_fly_string, @attribute.setter_callback@, UnforgeableKey::Type::Setter);
                }
        auto relative_path = *LexicalPath::relative_path(path, search_path);
        }
        if (set_entry_type.is_string()) {
    generator.append(R"~~~(
{
                item.optionality_values.append(optionality_values[j]);
            parameter_names.append(ByteString::formatted("move({})", parameter_name));
using namespace Web::NotificationsAPI;
    }
)~~~");
        builder.append('_');

    }
                scoped_generator.append(R"~~~(
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
)~~~");
                // 5. If an exception exception was thrown by the original steps, rethrow exception.
                scoped_generator.append(R"~~~(
        generator.append(R"~~~(

        if (!interface.overload_sets.contains("clear"sv) && !interface.is_map_readonly) {
#include <LibJS/Runtime/Value.h>
{
    // This applies to this if block and the following if block.


        }
        if (!parameter.type->is_nullable()) {
    impl->set_@attribute.cpp_name@(move(elements));

    i32 retval = 0;
        scoped_generator.set("to_string", "to_byte_string"sv);
    @define_direct_property@(vm.well_known_symbol_to_string_tag(), JS::PrimitiveString::create(vm, "@namespaced_name@"_string), JS::Attribute::Configurable);
    // https://webidl.spec.whatwg.org/#js-asynchronous-iterable
            callback_function_generator.append(R"~~~(
    generator.append(R"~~~(
            attribute_generator.append(R"~~~(
    if (!value_arg.is_string()) {
    return types.span().contains_slow(type.name());


        auto record_cpp_type = IDL::idl_type_name_to_cpp_type(parameterized_type, interface);
    define_native_accessor(realm, "@attribute.name@"_utf16_fly_string, @attribute.getter_callback@, @attribute.setter_callback@, default_attributes);

    JS_DECLARE_NATIVE_FUNCTION(entries);

                    // If a reflected IDL attribute has the type DOMString?:
#include <LibJS/Runtime/ValueInlines.h>
 * Copyright (c) 2023-2024, Matthew Olsson <mattco@serenityos.org>
    // 5. Return undefined.
        effective_overload_set.emplace(move(overloads), @overload_set.distinguishing_argument_index@);
        bool includes_boolean = false;
)~~~");
        RefPtr<IDL::Type const> string_type;

    if (is_async_iterator) {
            if (exposed_to == IDL::ExposedTo::Window) {

                }

    virtual ~@prototype_class@() override;
    @define_direct_property@(vm.well_known_symbol_iterator(), get_without_side_effects(vm.names.entries), JS::Attribute::Configurable | JS::Attribute::Writable);
#include <LibWeb/Bindings/Intrinsics.h>

        { "octet"sv, "WebIDL::Octet"sv },
    JS_DECLARE_NATIVE_FUNCTION(delete_);
    }
        return { .name = "WebIDL::UnsignedLongLong", .sequence_storage_type = SequenceStorageType::Vector };
            if (optional_default_value.has_value() && optional_default_value.value() != "null"sv) {
static void generate_variable_statement(SourceGenerator& generator, ByteString const& variable_name, IDL::Type const& value_type, ByteString const& value_name, IDL::Interface const& interface)

    }
        return { .name = "WebIDL::UnsignedLong", .sequence_storage_type = SequenceStorageType::Vector };
    JS_OBJECT(@prototype_class@, JS::Object);
    // https://webidl.spec.whatwg.org/#define-the-asynchronous-iteration-methods
    for (auto const& function : interface.functions) {
)~~~");
        auto const& parameterized_type = type.as_parameterized();
                scoped_generator.append(R"~~~(
    auto value_arg = vm.argument(0);
{
}
void @class_name@::initialize(JS::Realm& realm, JS::Object& object)
    }
)~~~");
    if (!chosen_overload_callable_id.has_value()) {
)~~~");
        "AudioScheduledSourceNode"sv,

)~~~");

    // 4. Perform ? Set(Q, forwardId, V, false).
)~~~");
    virtual JS::ThrowCompletionOr<bool> internal_define_own_property(JS::PropertyKey const&, JS::PropertyDescriptor&, Optional<JS::PropertyDescriptor>* precomputed_get_own_property = nullptr) override;
        for (auto first_item_index = 0u; first_item_index < items.size(); ++first_item_index) {
            union_generator.append(R"~~~(
    auto this_value = vm.this_value();
    auto& realm = *vm.current_realm();
    JS::Realm& realm() const { return m_realm; }
            generate_wrap_statement(attribute_generator, return_value_name, attribute.type, interface_in_chain, ByteString::formatted("{}_wrapped =", return_value_name));
            TODO();

)~~~");
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@parameter.type.name@");
            break;
            if (optional) {
    // https://webidl.spec.whatwg.org/#es-constants
                effective_overload_set.append(overload);
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
    }
                }
)~~~");
            if (is<JS::DataView>(@js_name@@js_suffix@_object))

)~~~");
            scoped_generator.append(R"~~~(
            }
            TODO();
)~~~");
        auto property_index@recursion_depth@ = JS::PropertyKey { i@recursion_depth@ };
    auto const& type = parameter.type;
                first = false;
    GC::Ref<JS::Set> set = impl->set_entries();
{
        overload_id++;
        break;
#include <LibWeb/WebIDL/Promise.h>

        "CanvasRenderingContext2D"sv,
    MUST(result->create_data_property("@constant.name@"_utf16_fly_string, constant_@constant.name@_value));
        if (paths_imported.contains(interface->module_own_path))


        //       1. Let typedKey be key converted to an IDL value of type K.
        "AudioTrack"sv,
}
)~~~");
        if (effective_overload_set.size() == 1) {

        }
    JS_DECLARE_NATIVE_FUNCTION(return_);
        if (includes_boolean) {
}
        generate_prototype_or_global_mixin_definitions(interface, builder);
    Yes,
            // 1. Push a new element queue onto this object's relevant agent's custom element reactions stack.
    }
{

    } else if (!optional) {
    // 4. If the result of running the named property visibility algorithm with property name P and object object is true, then:
    auto sequence_generator = generator.fork();
    generate_dictionaries(generator, interface);
{
#include <LibWeb/Bindings/Intrinsics.h>
        auto dictionary_generator = scoped_generator.fork();
            ? generator_for_member("stringifier"sv, *interface.stringifier_extended_attributes)
    if (parameters.size() != 1)
)~~~");
    generator.set("fully_qualified_name", interface.fully_qualified_name);
)~~~");
namespace Web::Bindings {
)~~~");
using namespace Web::DOM;

    define_direct_property(vm.well_known_symbol_to_string_tag(), JS::PrimitiveString::create(vm, "@named_properties_class@"_string), JS::Attribute::Configurable);
                constructor_generator.set("overload_suffix", ByteString::number(i));
)~~~");
        return vm.throw_completion<JS::TypeError>("Custom element has already been constructed"sv);
        if (!valid_local_names.contains_slow(definition->local_name()))
    }
    if (element.has<HTML::AlreadyConstructedCustomElementMarker>())

            scoped_generator.append(R"~~~(
                    // 3. Let attributeDefinition be the attribute definition of element's content attribute whose namespace is null
        }
                // Required dictionary members cannot be null.
        }
        return static_cast<HTML::Window*>(this_object);

        "Uint8ClampedArray"sv,
        scoped_generator.set("string_suffix", "_utf16"sv);
    if (type.name() == "unsigned short" && !type.is_nullable())
                item.callable_id = overload_id;
using namespace Web::NavigationTiming;

    auto callback = vm.argument(0);
        return entry.idl_type == parameter.type->name();
    } else {
            }



        // 1. If the active function object is not HTMLElement, then throw a TypeError.
            maplike_generator.appendln("    JS_DECLARE_NATIVE_FUNCTION(delete_);");
    case Type::Kind::Plain:
        "CacheStorage"sv,
    }
    [[maybe_unused]] auto* impl = TRY(impl_from(vm));
)~~~");
)~~~");
)~~~");
#include <LibJS/Runtime/GlobalObject.h>
)~~~");
        // FIXME: Don't generate this if the union type doesn't include any object types.
        }
    StringBuilder arguments_builder;

                        // 5. If an exception exception was thrown by the original steps, rethrow exception.
        auto iterator_path = ByteString::formatted("{}AsyncIterator", interface.fully_qualified_name.replace("::"sv, "/"sv, ReplaceMode::All));
    auto callback_type = vm.heap().allocate<WebIDL::CallbackType>(@js_name@@js_suffix@.as_object(), HTML::incumbent_realm());
        iterator_generator.append(R"~~~(

    @result_expression@ JS::Value(@value@.release_value());
}
        else
)~~~");
    //    11.5. Set instance.[[PreventExtensions]] as defined in § 3.9.5 [[PreventExtensions]].
)~~~");

// https://webidl.spec.whatwg.org/#js-map-entries
        return *element;
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@name@");
        @cpp_name@ = vm.heap().allocate<WebIDL::CallbackType>(@js_name@@js_suffix@.as_object(), HTML::incumbent_realm(), @operation_returns_promise@);
        } else {
            // NOTE: generate_to_cpp will use to_{u32,etc.} which uses to_number internally and will thus use TRY, but it cannot throw as we know we are dealing with a number.
    generator.append(R"~~~(
{
        TRY(JS::call(vm, callback.as_function(), vm.argument(1), value, value, impl));

        if (@js_name@@js_suffix@.is_undefined())
)~~~");
        "WritableStream"sv,
        generate_to_cpp(record_generator, key_parameter, "key", ByteString::number(recursion_depth), ByteString::formatted("typed_key{}", recursion_depth), interface, false, false, {}, false, recursion_depth + 1);


    generator.append(R"~~~(

    }
    }
        "Float32Array"sv,
        } else if (numeric_type && includes_bigint) {
    // 4. Let max be max(maxarg, N).
    sequence_generator.set("recursion_depth", ByteString::number(recursion_depth));
            }
        generator.append(R"~~~(
    void initialize(JS::Realm&, JS::Object&);
    if (interface.async_value_iterator_type.has_value()) {
    generator.append(R"~~~(
                        }
                break;
        for (auto const& attribute : interface.attributes) {
        "WebGLProgram"sv,
    return input.replace("-"sv, "_"sv, ReplaceMode::All);
                    // NOTE: this is "impl" above
    generator.set("prototype_name", interface.prototype_class); // Used for Global Mixin
        VERIFY_NOT_REACHED();
        parameterized_type.generate_sequence_from_iterable(sequence_generator, ByteString::formatted("{}{}", acceptable_cpp_name, optional || parameter.type->is_nullable() ? "_non_optional" : ""), ByteString::formatted("{}{}", js_name, js_suffix), ByteString::formatted("{}{}_iterator_method{}", js_name, js_suffix, recursion_depth), interface, recursion_depth + 1);

    VERIFY(prototype.is_object());
        }
#include <LibWeb/HTML/WindowProxy.h>
    : Object(ConstructWithPrototypeTag::Tag, realm.intrinsics().object_prototype())
        for (size_t current_union_type_index = 0; current_union_type_index < union_types.size(); ++current_union_type_index) {
        if (interface.map_value_type.value()->is_sequence() && interface.map_value_type.value()->as_parameterized().parameters().at(0)->is_numeric()) {


                scoped_generator.append(R"~~~(

        // https://webidl.spec.whatwg.org/#js-sequence
};
        // C++ implementation, thus allowing us to unwrap the element (a handle) like below.
            union_generator.append(R"~~~(
)~~~");

            } else {

                        // 5. Set this's explicitly set attr-elements to elements.
    } else {
    generator.set("name", interface.name);
                }
    if (optional_default_value.has_value() && optional_default_value.value() == "null"sv)
        @cpp_name@.@member_name@ = @member_value_name@.release_value();
                    TODO();
        else
    if (!cpp_value.has_value()) {


        if (sequence_type) {
        if (string_type) {

        }
    : Object(ConstructWithPrototypeTag::Tag, realm.intrinsics().iterator_prototype())

        //     2. If types includes object, then return the IDL value that is a reference to the object V.
                        attribute_generator.append(R"~~~(
    }

)~~~");
        }
        record_generator.append(R"~~~(
        if (@wrapped_value_name@.has_value())
    if (result.is_null()) {
                optionality_values.append(Optionality::Optional);
{
{
                if (attribute.extended_attributes.contains("Reflect")) {
                        //     1. Set this's explicitly set attr-elements to null.

{
        } else {
            scoped_generator.append(R"~~~(
            return { @js_name@@js_suffix@_number };
        if (interface.supports_named_properties()) {
        auto const& union_type = type.as_union();


    if (!prototype.is_object()) {

    GC::Ptr<@parameter.type.name.normalized@> @cpp_name@;
        // 2. Let value be the result of running the getter steps of attr with object as this.
#include <LibWeb/WebIDL/Tracing.h>
    generate_dictionary_types(function_generator, dictionary_types.values());
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
}
            continue;
    auto const& parameters = type.as_parameterized().parameters();
        if (optional) {
        }

// https://webidl.spec.whatwg.org/#js-map-set
)~~~");
        // The result of converting an IDL callback function type value to an ECMAScript value is a reference to the same object that the IDL callback function type value represents.
    };
    }
    }
    generator.set("interface_name", interface.name);
    return JS::js_undefined();

#include <LibIDL/Types.h>


} // namespace Web::Bindings
        auto& sequence_generic_type = as<IDL::ParameterizedType>(type);
    if (!@js_name@@js_suffix@.is_null() && !@js_name@@js_suffix@.is_undefined()) {


)~~~");
        }
#include <LibURL/Origin.h>
        return { .name = "GC::Root<MediaSourceExtensions::MediaSource>", .sequence_storage_type = SequenceStorageType::RootVector };
                attribute_generator.append(R"~~~(
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@parameter.type.name@");

        } else {
        auto i = argument_count - 1;
        iterator_generator.append(R"~~~(
    WebIDL::log_trace(vm, "@class_name@::values");
    // 6. Set instance.[[PrimaryInterface]] to interface.
        // 4. Return the result of creating a sequence from V and method.
    if (!libweb_interface_namespaces.span().contains_slow(type->name())) {
        if (!it.value.extended_attributes.contains("GenerateToValue"sv))

            maplike_generator.set("value_arg_converted_to_idl_type", R"~~~([&](){
)~~~");
        // https://webidl.spec.whatwg.org/#internally-create-a-new-object-implementing-the-interface


        if (parameter.variadic) {
    // Implementation: Static Attributes
        IDL::Parameter key_parameter { .type = parameterized_type.parameters()[0], .name = acceptable_cpp_name, .optional_default_value = {}, .extended_attributes = {} };
        union_generator.set("recursion_depth", ByteString::number(recursion_depth));
    for (auto const& interface_in_chain : inheritance_chain.in_reverse()) {
        // 7. If Type(V) is Object and V has a [[DataView]] internal slot, then:
)~~~");
            else if (auto put_forwards_identifier = attribute.extended_attributes.get("PutForwards"sv); put_forwards_identifier.has_value()) {
    Vector<StringView> dictionary_types {

enum class IsConstructor {
        @cpp_name@ = GC::make_root(realm.create<WebIDL::ArrayBufferView>(@js_name@@js_suffix@.as_object()));

// https://webidl.spec.whatwg.org/#js-map-size
    }
JS_DEFINE_NATIVE_FUNCTION(@class_name@::add)
)~~~");
#pragma once
// https://webidl.spec.whatwg.org/#named-properties-object-delete
                    attribute_generator.append(R"~~~(

            function_generator.append(R"~~~(
        return entry.idl_type == type.name();
{
    if (retval_or_exception.is_error())

            union_generator.append(R"~~~(
    auto& receiver = receiver_value.as_object();
            attribute_generator.append(R"~~~(
    for (auto& parameter : parameters) {

    if (!constructor.parameters.is_empty()) {

                        attribute_generator.append(R"~~~(
    } else {

    }
            attribute_generator.append(R"~~~(
    if (!@js_name@@js_suffix@.is_nullish())
        }
        if ((generate_unforgeables == GenerateUnforgeables::Yes && !has_unforgeable_attribute) || (generate_unforgeables == GenerateUnforgeables::No && has_unforgeable_attribute))
        if (!function.extended_attributes.contains("CEReactions")) {
    WebIDL::log_trace(vm, "@class_name@::has");
}
        if (is_javascript_builtin(type))
            scoped_generator.append(R"~~~(
        for (auto const& entry : it.value.translated_cpp_names) {
    }
        if (!it.value.is_original_definition)
            maplike_generator.set("key_arg_converted_to_idl_type", "JS::PrimitiveString::create(vm, TRY(key_arg.to_string(vm)));");
)~~~");
                        auto valid_enumerations = interface.enumerations.get(valid_enumerations_type).value();

    @define_direct_property@(vm.well_known_symbol_async_iterator(), get_without_side_effects(vm.names.values), JS::Attribute::Configurable | JS::Attribute::Writable);
                    dictionary_types.set(type->name());

        generator.append(R"~~~(

    if (!@js_name@@js_suffix@.is_object())
        // 4. For each key of keys:
        if (!interface.overload_sets.contains("clear"sv) && !interface.is_map_readonly)

                // 5. Append the tuple (X, t, o) to S.
#include <LibWeb/DOM/Event.h>

                // 5. If an exception exception was thrown by the original steps, rethrow exception.
)~~~");

    }
        @member_property_value_name@ = TRY(@js_name@@js_suffix@.as_object().get("@member_key@"_utf16_fly_string));
                    }
    }
)~~~");
)~~~");
        // 1. Let result be OrdinaryObjectCreate(%Object.prototype%).
    if (type.name() == "long long" && !type.is_nullable())

        generator.append(R"~~~(
            dictionary_generator.set("dictionary.type", dictionary_type->name());
                    dictionary_generator.append(R"~~~(
)~~~");
                    attribute_generator.append(R"~~~(
        generator.append(R"~~~(
        if (attribute.extended_attributes.contains("Experimental")) {
                        members.append(member);
        }

        }
            scoped_generator.append(R"~~~(
#   include <LibWeb/@iterator_class.path@.h>
    // 1. Let iter be ? GetIterator(iterable, sync, method).
)~~~");
        if (record_type) {
static StringView sequence_storage_type_to_cpp_storage_type_name(SequenceStorageType sequence_storage_type)
        if (function.extended_attributes.contains("Default")) {
        Vector<NonnullRefPtr<Type const>> types;
            }
    WebIDL::log_trace(vm, "@class_name@::@function.name:snakecase@@overload_suffix@");
                // The getter steps are to return the result of running this's get the attr-associated element.
    @define_native_accessor@(realm, vm.names.size, get_size, nullptr, JS::Attribute::Enumerable | JS::Attribute::Configurable);
        scoped_generator.append(R"~~~(
                    dictionary_generator.append(R"~~~(
                    auto const& type = overload.types[i];
    iterator_generator.append(R"~~~(
)~~~");
void @class_name@::define_unforgeable_attributes(JS::Realm& realm, [[maybe_unused]] JS::Object& object)
                enum_generator.set("enum.type", enum_type.name);
            VERIFY(interface.dictionaries.contains(current_dictionary->parent_name));
        // 1. If the result of calling IsCallable(V) is false and the conversion to an IDL value is not being performed due to V being assigned to an attribute whose type is a nullable callback function that is annotated with [LegacyTreatNonObjectAsNull], then throw a TypeError.

    // 10. Let element be the last entry in definition's construction stack.

                if (optional_default_value == "null") {
    return false;
    scoped_generator.set("js_suffix", js_suffix);

#include <LibURL/Origin.h>
            attribute_generator.append(R"~~~(
                        attribute_generator.set("invalid_enum_default_value", invalid_value_default.has_value() ? invalid_value_default.value().view() : ""sv);
// https://webidl.spec.whatwg.org/#named-properties-object-preventextensions
    return TRY(throw_dom_exception_if_needed(vm, [&] { return JS::MapIterator::create(realm, *map, Object::PropertyKind::Key); }));
        // https://webidl.spec.whatwg.org/#collect-attribute-values
#include <LibJS/Runtime/DataView.h>
        dictionary_generator.append(R"~~~(

        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@parameter.type.name@");
        inheritance_chain.append(*imported_interface_iterator);
)~~~");
    VERIFY(prototype.is_object());
            generate_optional_integral_type = true;
        if (method) {
        }
            dictionary_generator.append(R"~~~(
            }

)~~~");
            if (attribute.extended_attributes.contains("CEReactions")) {
    @define_native_function@(realm, vm.names.has, has, 1, default_attributes);
    if (type.name() == "undefined") {

    auto* impl = TRY(impl_from(vm));
}
        generator.append(R"~~~(
        // FIXME: 2. If the union type includes a nullable type and V is null or undefined, then return the IDL value null.
// https://webidl.spec.whatwg.org/#dfn-distinguishing-argument-index
    // NOTE: This is a hand-curated subset of platform object types that are actually relevant

    if (content_attribute_value.has_value()) {
    if (WebIDL::lists_contain_same_elements(cached_@attribute.cpp_name@, retval))
            union_generator.append(R"~~~(
    // NOTE: This is a hand-curated subset of JavaScript built-in types that are actually relevant
    function_generator.append(R"~~~(
}
    @name@::initialize(*this, realm);
}
                    } else if (optional_default_value->starts_with("\""sv) && optional_default_value->ends_with("\""sv)) {
JS_DEFINE_NATIVE_FUNCTION(@constructor_class@::@attribute.getter_callback@)
        return "u16";
)~~~");
        } else {

}
    // What? Which interfaces have a number as their set type?
        break;
)~~~");

    // FIXME: 4. If validThis is false and attribute was not specified with the [LegacyLenientThis] extended attribute, then throw a TypeError.
                auto union_platform_object_type_generator = union_generator.fork();
            window_only_property_declarations.append(R"~~~(
{
        //     1. If types includes a numeric type, then return the result of converting V to that numeric type.
                }
        }
    for (auto& entry : *map)

    return TRY(throw_dom_exception_if_needed(vm, [&] { return JS::MapIterator::create(realm, *map, Object::PropertyKind::Value); }));
                includes_enumeration = true;
        // 5. Let desc be a newly created Property Descriptor with no fields.
    for (auto const& it : enumerations) {
#include <LibJS/Runtime/TypedArray.h>
    if (is_global_interface) {
        Vector<@union_type@> @cpp_name@;
    }
    } else if (parameter.type->name() == "record") {
    (void)impl;
        return retval;
}
{
                break;


JS_DEFINE_NATIVE_FUNCTION(@class_name@::set)
        @cpp_name@ = &static_cast<@parameter.type.name.normalized@&>(@js_name@@js_suffix@.as_object());
            // FIXME: Handle "an interface that inherits from Element".
JS_DEFINE_NATIVE_FUNCTION(@class_name@::@function.name:snakecase@)

        }
        else


    // 2. Let F be an ordered set with items as follows, according to the kind of effective overload set:
        }
        }
    // Generate an empty prototype object for global interfaces.
        "IDBCursorWithValue"sv,
    }
    // What? Which interfaces have a number as their set type?
    generator.append(R"~~~(
            //    2. If types includes object, then return the IDL value that is a reference to the object V.
    else {
    auto* impl = TRY(impl_from(vm));
        if (function.extended_attributes.contains("FIXME"))
    GC::Ref<JS::Map> map = impl->map_entries();

{


    WebIDL::log_trace(vm, "@class_name@::values");
)~~~");


    for (auto const& dictionary : dictionary_types) {
            stringifier_generator.append(R"~~~(
    generator.append(R"~~~(
                break;
    scoped_generator.set("cpp_type"sv, it->cpp_type);
    impl->on_set_modified_from_js({});
        scoped_generator.set("to_string", is_utf16_string ? "to_utf16_usv_string"sv : "to_usv_string"sv);
        // https://webidl.spec.whatwg.org/#es-dictionary
        return "u8";

class @class_name@ {
            VERIFY(optional_default_value->length() >= 2 && (*optional_default_value)[0] == '"' && (*optional_default_value)[optional_default_value->length() - 1] == '"');
    define_direct_property("@constant.name@"_utf16_fly_string, constant_@constant.name@_value, JS::Attribute::Enumerable);
    //    11.6. Set instance.[[OwnPropertyKeys]] as defined in § 3.9.6 [[OwnPropertyKeys]].
    if (!content_attribute_value.has_value())
                        auto missing_value_default = valid_enumerations.extended_attributes.get("MissingValueDefault");

            continue;
    if (interface.constructors.size() != 1) {
    generator.set("named_properties_class", ByteString::formatted("{}Properties", interface.name));
    if (function.extended_attributes.contains("ImplementedAs")) {

        },
        }

{

        if (!interface.overload_sets.contains("add"sv) && !interface.is_set_readonly) {


    return JS::js_undefined();
    JS_DECLARE_NATIVE_FUNCTION(@function.name:snakecase@@overload_suffix@);
        }
            attribute_generator.append(R"~~~(
            "delete",
        // FIXME: Do stringifiers need to be added to the unscopable list?

#include <LibWeb/HTML/Scripting/Environments.h>
            continue;
    }
        "AudioContext"sv,


                    enum_generator.set("enum.alt.name", it.key);
    @dictionary.name@ copy = dictionary;
    @define_native_function@(realm, vm.names.add, add, 1, default_attributes);

    if (!is<@fully_qualified_name@>(*this_object))
        "FederatedCredential"sv,
            iterator_generator.append(R"~~~(

    auto queue = reactions_stack.element_queue_stack.take_last();
            // NOTE: This codegen assumes that all union types are cells or values we can create a handle for.
            // list, so we move() it into the parameter list.
using namespace Web::ResourceTiming;

{
            VERIFY(interface.dictionaries.contains(current_dictionary->parent_name));
        RefPtr<IDL::Type const> numeric_type;
        // If V is a string and types includes an enumeration type, attempt to convert the string to that enumeration.
#include <LibWeb/HTML/Window.h>

    generate_to_cpp(sequence_generator, parameter, "next_item", ByteString::number(recursion_depth), ByteString::formatted("sequence_item{}", recursion_depth), interface, false, false, {}, false, recursion_depth);
            callback_function_generator.append(R"~~~(


        if (!@js_name@@js_suffix@.is_object())

        } else {
)~~~");
            "default",
            } else {
        generator.append(R"~~~(

                // 3. Let queue be the result of popping from this object's relevant agent's custom element reactions stack.
    JS_DECLARE_NATIVE_FUNCTION(for_each);
#if __has_include(<LibWeb/Bindings/@prototype_base_class@.h>)
                EffectiveOverloadSet::Item item;
    }
)~~~");
#include <LibWeb/Bindings/@namespace_class@.h>
    if (cached_@attribute.cpp_name@)

    // we simply only provide the overloads that do have that number of arguments.
static void generate_to_cpp(SourceGenerator& generator, ParameterType& parameter, ByteString const& js_name, ByteString const& js_suffix, ByteString const& cpp_name, IDL::Interface const& interface, bool legacy_null_to_empty_string = false, bool optional = false, Optional<ByteString> optional_default_value = {}, bool variadic = false, size_t recursion_depth = 0)
        if (type.is_nullable()) {
            //        GC::Ref while the generated code will visit it as a GC::Root.
    auto definition = registry->get_definition_from_new_target(new_target);
    }));
                        attribute_generator.append(R"~~~(
    auto* impl = TRY(impl_from(vm));
    JS_DECLARE_NATIVE_FUNCTION(@attribute.setter_callback@);
                }

}
    GC::Ptr<WebIDL::CallbackType> @cpp_name@;
        function_generator.set("function.length", ByteString::number(get_shortest_function_length(operation.value)));
    auto @member_property_value_name@ = JS::js_undefined();
                        // 3. Let queue be the result of popping from this object's relevant agent's custom element reactions stack.
}
#include <LibWeb/Bindings/Intrinsics.h>
    auto is_global_interface = interface.extended_attributes.contains("Global");
)~~~");
    constructor_generator.append(R"~~~(
                // 2. Let minimum be 0.
            callback_function_generator.set("operation_returns_promise", "WebIDL::OperationReturnsPromise::No");
// https://webidl.spec.whatwg.org/#compute-the-effective-overload-set
            union_generator.append(R"~~~(
                        if (invalid_value_default.has_value()) {
        //       4. Set result[typedKey] to typedValue.
    case SequenceStorageType::RootVector:
            return { .name = "Utf16String", .sequence_storage_type = SequenceStorageType::Vector };

            scoped_generator.append(R"~~~(
    Bindings::invoke_custom_element_reactions(queue);

    Optional<@string_type@> @cpp_name@;
        stringifier_generator.set("class_name", class_name);

    if (interface.extended_attributes.contains("LegacyUnenumerableNamedProperties"))
                        //     1. Append a weak reference to element to elements.
)~~~");
        ++argument_index;
        if (maybe_parsed_value.has_value())
            if (is<PlatformObject>(@js_name@@js_suffix@_object)) {
)~~~");
        scoped_generator.append(R"~~~(
                break;
    auto& vm = realm.vm();
        } else {
    }

{
        scoped_generator.append(R"~~~(
        // FIXME: 2. If types includes a frozen array type, then
        auto attribute_generator = generator.fork();
        }
                    // NOTE: this is "impl" above
            if (attribute.extended_attributes.contains("ImplementedAs")) {

            } else {
JS_DEFINE_NATIVE_FUNCTION(@prototype_class@::next)
        }
            // 2. If Type(x) is BigInt, then

        attribute_generator.set("attribute.getter_callback", attribute.getter_callback_name);
    auto key = @key_arg_converted_to_idl_type@

                        attribute_generator.append(R"~~~(
                    // 1. Let element be the result of running this's get the element.

)~~~");

)~~~");
)~~~");
    @result_expression@ GC::Ref { as<JS::Promise>(*@value@->promise()) };
        for (auto& type : types) {
            }
        for (auto& constant : interface_in_chain.constants) {
            return @cpp_name@;
        impl->remove_attribute("@attribute.reflect_name@"_fly_string);
}
        "FileList"sv,
                        }

void generate_constructor_implementation(IDL::Interface const& interface, StringBuilder& builder)
}
                function_generator.set("overload.types", types_builder.to_byte_string());
    // The class string of a named properties object is the concatenation of the interface's identifier and the string "Properties".
        generator.append(R"~~~(
    u32 maximum = 2147483647;
    constructor_generator.append(R"~~~(
    if (interface.map_key_type.has_value()) {
    } else if (parameter.type->name().is_one_of("EventListener", "NodeFilter", "XPathNSResolver")) {
JS_DEFINE_NATIVE_FUNCTION(@class_name@::@attribute.getter_callback@)
    // 1. Let map be a new ordered map.
    while (current_interface && !current_interface->parent_name.is_empty()) {
    auto* impl = TRY(impl_from(vm));
)~~~");
#include <LibWeb/DOM/Event.h>
    LexicalPath include_path { path_string };
            cache_result = true;
    GC_DECLARE_ALLOCATOR(@namespace_class@);
        auto iterator_generator = generator.fork();
        if (relative_path.length() < path_string.length())
    constructor_generator.set("interface_fully_qualified_name", interface.fully_qualified_name);
                if (attribute_name.is_empty())

    if (!@js_name@@js_suffix@.is_nullish()) {
    });
    generator.append(R"~~~(
        "ReadableStreamBYOBReader"sv,
{
    JS_DECLARE_NATIVE_FUNCTION(keys);
    // 6. Otherwise (i.e., if definition is for a customized built-in element):
    }
)~~~");
    }
        // AD-HOC: Do not expose experimental attributes unless instructed to do so.
)~~~");
        auto setlike_generator = generator.fork();
            attribute_generator.append(R"~~~(
    //      2. If next is false, then return an IDL sequence value of type sequence<T> of length i, where the value of the element at index j is Sj.
        for (auto& constant : interface.constants) {
    if (union_type.includes_undefined())
            scoped_generator.append(R"~~~(

    u32 retval = 0;
                if (!member.required && !member.default_value.has_value()) {
        auto function_generator = generator.fork();
        if (type.is_string()) {
    )~~~");
                    dictionary_type = type;
    if (argument_count == 1) {
#include <LibWeb/WebIDL/AbstractOperations.h>
#include <LibWeb/DOM/ElementFactory.h>
        // A record can only have two types: key type and value type.
        attribute_generator.set("attribute.name:snakecase", attribute.name.to_snakecase());
)~~~");
        });
        return JS::js_undefined();
                    // 2. Append optionalityValues[j] to o.

    }
            continue;
)~~~");
        }
    auto result = JS::Object::create(realm, realm.intrinsics().object_prototype());
            } else {

    } else if (parameter.type->name() == "any") {
    auto @js_name.as_string@ = TRY(@js_name@@js_suffix@.to_string(vm));
#include <LibWeb/WebIDL/Tracing.h>
        } else {
    generator.set("parent_name", interface.parent_name);
                    // NOTE: We do steps 5 and 6 here to have a field to assign to
        if (interface.stringifier_attribute.has_value())
        )~~~");
    //    10.4. Define the asynchronous iteration methods of interface on instance given realm.
                        //    NOTE: @invalid_enum_default_value@ is set to the empty string if it isn't present.
JS_DEFINE_NATIVE_FUNCTION(@class_name@::@attribute.setter_callback@)
#include <LibJS/Runtime/Array.h>
    Bindings::invoke_custom_element_reactions(queue);
        }


    if (is<HTML::Window>(realm.global_object())) {
        }
            MUST(element->internal_set_prototype_of(&prototype.as_object()));

    switch (type.kind()) {
    if (interface.set_entry_type.has_value()) {
        generate_prototype_or_global_mixin_initialization(interface, builder, GenerateUnforgeables::No);
    }
    auto forward_id = "@put_forwards_identifier@"_utf16_fly_string;
        if (to_json_iterator == interface_in_chain.functions.end())
}

    if (!result.has_value())
    generator.set("parent_name", interface.parent_name);
    // 1. Return false.

)~~~");
        scoped_generator.append(R"~~~(

    static constexpr bool OVERRIDES_FINALIZE = true;
    if (type.name() == "object")
        "VideoTrack"sv,

    if (interface.set_entry_type.has_value()) {
        builder.append(type->name());
    function_generator.set(".arguments", arguments_builder.string_view());
        function_generator.set("function.name:snakecase", make_input_acceptable_cpp(overload_set.key.to_snakecase()));
    if (is_html_constructor) {

            if (!attribute.type->is_json(interface_in_chain))
// https://webidl.spec.whatwg.org/#collect-attribute-values-of-an-inheritance-stack
    // https://html.spec.whatwg.org/multipage/dom.html#html-element-constructors
public:
                        // FIXME: 5. If the reflected IDL attribute has a default value, then set newValue to defaultValue.
        stringifier_generator.append(R"~~~(
            function_generator.append(R"~~~(
        }
@prototype_class@::~@prototype_class@()
    for (auto const& overload_set : interface.static_overload_sets) {
        "HTMLCollection"sv,
        retval = "@missing_enum_default_value@"_string;
        auto dictionary_type = adopt_ref(*new Type(it.key, false));
            }

            //        lifetime extension to allow Variants to compile and handle an interface returning a
    scoped_generator.set("enforce_range", parameter.extended_attributes.contains("EnforceRange") ? "Yes" : "No");

    // What? Which interfaces have a number as their set type?
    }
            union_generator.append(R"~~~(
)~~~");
                arguments_generator.set("argument.size", ByteString::number(argument_index + 1));
                attribute_generator.append(R"~~~(
            setlike_generator.set("value_type_check", R"~~~(
        return "GC::RootVector"sv;
    generator.set("name", interface.name);
    auto const* current_interface = &start_interface;
    define_direct_property(vm.names.length, JS::Value(@constructor.length@), JS::Attribute::Configurable);
            dbgln("Unknown default operation: {} {}()", function.return_type->name(), function.name);
{
    auto* impl = TRY(impl_from(vm));
        @cpp_name@ = move(@cpp_name@_non_optional);
                VERIFY(!put_forwards_identifier->is_empty() && !is_ascii_digit(put_forwards_identifier->byte_at(0))); // Ensure `PropertyKey`s are not Numbers.
    if (is_constructor == IsConstructor::Yes)
    generate_prototype_or_global_mixin_initialization(interface, builder, GenerateUnforgeables::Yes);
    }

using namespace Web::HTML;
    // What? Which interfaces have a number as their map key type?
        }
            // 9. Set instance.[[Prototype]] to prototype.
{
        } else {
            "for",
    )~~~");
    // Namely, since that discards any overloads that don't have the exact number of arguments that were given,


}
        }
    @parameter.type.name.normalized@ @cpp_name@ {};
        chosen_overload_callable_id = @overload.callable_id@;
    // 2. Initialize i to be 0.
                attribute_generator.set("attribute.cpp_name", make_input_acceptable_cpp(attribute.name.to_snakecase()));
            function_generator.append(R"~~~(
    // Implementation: Static Functions
            "namespace",

    } else if (is_javascript_builtin(parameter.type) || parameter.type->name() == "BufferSource"sv) {
        }
                    TODO();
        @result_expression@ dictionary_object@recursion_depth@;
    auto& element = definition->construction_stack().last();

        } else {
        generate_overload_arbiter(generator, overload_set, interface, interface.constructor_class, IsConstructor::Yes);
    if (optional_default_value.has_value())
        if (union_type.includes_nullable_type()) {
)~~~");

#include <LibWeb/WebIDL/AbstractOperations.h>

        if (attribute.extended_attributes.contains("FIXME"))
        if (dictionary_type)
        }
        // 4. Set element's namespace prefix to null.
        TRY(JS::call(vm, callback.as_function(), vm.argument(1), wrapped_value, wrapped_key, this_value));
)~~~");
    // What? Which interfaces have a number as their map key type?
    auto* impl = TRY(impl_from(vm));
        generator.set("set_prototype", "set_prototype");

            if (parameter.extended_attributes.contains("ExplicitNull")) {
                        union_generator.append(R"~~~(
        // 9. Return desc.
            // FIXME: optionally limited to only positive numbers, limited to only positive numbers with fallback, or clamped to the range [clampedMin, clampedMax], and optionally with a default value defaultValue:
        if (overload_set.value.size() == 1)
        "MessagePort"sv,
                    return window_exposed_only_members_generator.fork();
            enum_generator.set("else", first ? "" : "else ");
    if (interface.pair_iterator_types.has_value() && generate_unforgeables == GenerateUnforgeables::No) {
        if (callback_function.return_type->is_object() && callback_function.return_type->name() == "Promise")
        // e.g. Document.getSelection which returns Selection, which is in the Selection namespace.
        }
#include <AK/Function.h>
        auto stringifier_generator = generator.fork();
        bool has_unforgeable_attribute = any_of(overload_set.value, [](auto const& function) { return function.extended_attributes.contains("LegacyUnforgeable"); });

static void generate_argument_count_check(SourceGenerator& generator, ByteString const& function_name, size_t argument_count)
        TRY(throw_dom_exception_if_needed(vm, [&] { impl->set_cached_@attribute.cpp_name@(&array); }));

    );
        "OffscreenCanvas"sv,
            return argument_index;
        VERIFY(parameterized_type.parameters().size() == 2);
            // FIXME: Replace the error message with something more descriptive.
        // https://webidl.spec.whatwg.org/#es-callback-function

    if (!@js_name@@js_suffix@.is_object())

        "ElementInternals"sv,
    Optional<@cpp_type@> @cpp_name@;

    if (type.name().ends_with("Element"sv))
)~~~");
    @result_expression@ JS::Value(static_cast<@cpp_type@>(@value@));
            }
            attribute_generator.append(R"~~~(
        "ImageData"sv,
    }
)~~~");
        // 12. If Type(V) is Number, then:
        if (interface.name.is_one_of("EventTarget", "Window")) {
        "Memory"sv,

    }
}
}
            if (explicit_null) {
            for (auto i = argument_count; i < maximum_arguments; ++i) {
    switch (sequence_storage_type) {

)~~~");
void @prototype_class@::initialize(JS::Realm& realm)
    for (auto const& overload_set : interface.static_overload_sets) {
                StringBuilder optionality_builder;
    @cpp_name@ = @js_name@@js_suffix@.to_boolean();
static void generate_enumerations(HashMap<ByteString, Enumeration> const& enumerations, StringBuilder& builder)
        "ServiceWorkerContainer"sv,
        }
        builder.appendff("make_ref_counted<IDL::UnionType>(\"{}\", {}, Vector<NonnullRefPtr<IDL::Type const>> {{", type.name(), type.is_nullable());
void generate_namespace_implementation(IDL::Interface const& interface, StringBuilder& builder)
                        //     1. Set this's explicitly set attr-element to null.
        generate_overload_arbiter(generator, overload_set, interface, class_name, IsConstructor::No);
                        optionality_builder.append("Variadic"sv);
    if (!libweb_interface_namespaces.span().contains_slow(type.name())) {
    generate_prototype_or_global_mixin_definitions(interface, builder);
    for (auto& function : interface.functions) {
    }));
            function_generator.set("overload.callable_id", ByteString::number(effective_overload_set[0].callable_id));

        } else if (numeric_type) {

        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
public:
    auto* impl = TRY(impl_from(vm));
    GC::Ref<JS::Map> map = impl->map_entries();

                        attribute_generator.append(R"~~~(
    // 1. Let I be the result of popping from stack.
            attribute_generator.set("attribute.cpp_name", implemented_as);
        }

)~~~");

    auto path_string = path;

                arguments_generator.append(R"~~~(
        return JS::PrimitiveString::create(vm, url_string.release_value());
        }
        bool is_wrapped_in_optional_type = false;
                // 1. Let contentAttributeValue be the result of running this's get the content attribute.
)~~~");

    }
    // 4. Let instance be MakeBasicObject( « [[Prototype]], [[Extensible]], [[Realm]], [[PrimaryInterface]] »).
        dbgln("Interface {}'s constructor annotated with [HTMLConstructor] must be the only constructor", interface.name);
            // NOTE: This algorithm is only used here.
        generator.set("define_native_accessor", "object.define_native_accessor");
            if (has_unforgeable_attribute) {

JS::ThrowCompletionOr<GC::Ref<JS::Object>> @constructor_class@::construct@overload_suffix@([[maybe_unused]] FunctionObject& new_target)
    generator.set("named_properties_class", ByteString::formatted("{}Properties", interface.name));
        impl->set_attribute_value("@attribute.reflect_name@"_fly_string, String {});
                function_generator.set("overload_suffix", ByteString::number(i));
        function_generator.set("function.name", overload_set.key);
                    // 1. If contentAttributeValue is null, then return the empty string.

        if (!optional) {
    // NOTE: Add more specified exposed global interface groups when needed.

{
                overload_is_variadic = true;
        "CSSUnitValue"sv,
} // namespace Web::Bindings
// https://webidl.spec.whatwg.org/#js-set-entries
            break;
        window_only_property_declarations.set("defines", window_exposed_only_members_generator.as_string_view());

    function_generator.set("class_name", class_name);
                    types_builder.append(generate_constructor_for_idl_type(overload.types[i]));

            } else {
}

                        // 2. Run this's set the content attribute with the empty string.
        for (auto& type : types) {
    function_generator.set("function.name", function.name);
        { "unsigned long long"sv, "double"sv },
#include <AK/RefPtr.h>
}

                        // 4. Let newValue be minimum.
    if (interface.pair_iterator_types.has_value()) {
}
    IDL::Parameter parameter { .type = parameters().first(), .name = iterable_cpp_name, .optional_default_value = {}, .extended_attributes = {} };
        return { .name = ByteString::formatted("{}<{}>", storage_type_name, sequence_cpp_type.name), .sequence_storage_type = SequenceStorageType::Vector };
            builder.append(generate_constructor_for_idl_type(child_type));

{
        dictionary_generator.set("dictionary.name:snakecase", make_input_acceptable_cpp(it.key.to_snakecase()));
    }
        "SpeechRecognition"sv,
    return false;
)~~~");
class @namespace_class@ final : public JS::Object {
                may_be_null &= !member.required && !member.default_value.has_value();
        }
    GC::Ref<JS::Map> map = impl->map_entries();
                continue;
        generate_return_statement(generator, *attribute.type, interface);
        [&vm, &realm]([[maybe_unused]] @current_type@ const& visited_union_value@recursion_depth@) -> JS::Value {
    @define_native_function@(realm, vm.names.clear, clear, 0, default_attributes);
    impl->set_cached_@attribute.cpp_name@(cached_@attribute.cpp_name@);
            continue;
            function_generator.append(R"~~~(

            if (attribute.extended_attributes.contains("Replaceable"sv)) {
        { "octet"sv, "WebIDL::Octet"sv },
        auto dictionary_object@recursion_depth@ = JS::Object::create(realm, realm.intrinsics().object_prototype());
            // NOTE: generate_to_cpp doesn't use the parameter name.

            union_generator.append(R"~~~(
        if (type.is_nullable() || is_optional) {
    SourceGenerator generator { builder };
        // An IDL record<…> value D is converted to a JavaScript value as follows:
    HashTable<ByteString> dictionary_types;
            // inherits from Element, then with attr being the reflected content attribute name:
    })~~~");

    @cpp_type@* @cpp_name@ = nullptr;
#include <LibGC/Heap.h>



    generate_arguments(generator, function.parameters, arguments_builder, interface);
    generator.append(R"~~~(
            }
    // in places where this function is used. If you add IDL code and get compile errors, you
    }
)~~~");
        return { .name = "WebIDL::Long", .sequence_storage_type = SequenceStorageType::Vector };
        while (true) {
}
            scoped_generator.append(R"~~~(
    //       only ever js_undefined). Therefore, we say that the type is Empty here, so that a union of (T, undefined) is
    return TRY(throw_dom_exception_if_needed(vm, [&] { return @iterator_name@::create(*impl, Object::PropertyKind::KeyAndValue); }));
    @enum.entry@,
        function_generator.set("function.name:snakecase", make_input_acceptable_cpp(operation.key.to_snakecase()));
}

        // 4. Otherwise, operation was defined with an identifier. Set value to the result of performing the method steps of operation with « P » as the only argument value.
        }
    auto& vm = this->vm();
        // https://webidl.spec.whatwg.org/#js-frozen-array


)~~~");
        // https://webidl.spec.whatwg.org/#js-promise
    auto class_name = is_global_interface ? interface.global_mixin_class : interface.prototype_class;
    if (type.name() == "undefined")
            Vector<DictionaryMember> members;
        if (attribute.extended_attributes.contains("Reflect")) {
    generator.append(R"~~~(
            }
    JS_DECLARE_NATIVE_FUNCTION(values);
#include <LibWeb/WebIDL/AbstractOperations.h>
JS_DEFINE_NATIVE_FUNCTION(@class_name@::clear)
)~~~");
                    if (attribute.type->name() == "boolean") {
                return GC::make_root(@js_name@@js_suffix@_object);
)~~~");
    }
)~~~");
    auto* impl = TRY(impl_from(vm));
            auto exposed_to = MUST(IDL::parse_exposure_set(name, *maybe_exposed));


        auto iterator_generator = generator.fork();
        auto maplike_generator = generator.fork();
    auto key = @key_arg_converted_to_idl_type@
    auto& realm = *vm.current_realm();
)~~~");
    function_generator.append(R"~~~(
} // namespace Web::Bindings
        this_object = &vm.current_realm()->global_object();
    JS_DECLARE_NATIVE_FUNCTION(@function.name:snakecase@);
        auto const& function = overload_set.value.first();
}
    @define_native_function@(realm, "@function.name@"_utf16_fly_string, @function.name:snakecase@, @function.length@, default_attributes);
        generator.append(R"~~~(
        return { .name = "WebIDL::LongLong", .sequence_storage_type = SequenceStorageType::Vector };
    } else {
    generator.set("constructor_class", interface.constructor_class);
)~~~");
    @union_type@ @cpp_name@ = @js_name@@js_suffix@.is_undefined() ? TRY(@js_name@@js_suffix@_to_variant(JS::Value(JS::PrimitiveString::create(vm, MUST(String::from_utf8(@default_string_value@sv)))))) : TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));

            retval = value;
            } else {
    if (!@js_name@@js_suffix@.is_undefined()) {
        attribute_generator.set("attribute.setter_callback", attribute.setter_callback_name);
        auto interface = interfaces.dequeue();
        auto* target_realm = TRY(JS::get_function_realm(vm, new_target));
                    attribute_generator.append(R"~~~(
#if __has_include(<LibWeb/Bindings/@prototype_base_class@.h>)
        "WebGLRenderbuffer"sv,
}
        return retval_or_exception.release_error();
            }
)~~~");
)~~~");
    )~~~");
void @named_properties_class@::visit_edges(Visitor& visitor)
        // End of is_object.
        dbgln("Unimplemented JS-to-C++ conversion: {}", parameter.type->name());
        auto storage_type_name = sequence_storage_type_to_cpp_storage_type_name(sequence_cpp_type.sequence_storage_type);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::values)
{
)~~~");
        auto& record_value_type = parameterized_type.parameters()[1];
        record_generator.set("record.type", record_cpp_type.name);


        builder.append(cpp_type.name);
    else {
        auto window_only_property_declarations = generator.fork();
    @cpp_name@ = GC::make_root(realm.create<WebIDL::BufferSource>(@js_name@@js_suffix@.as_object()));
    virtual void initialize(JS::Realm&) override;
    sequence_generator.set("iterator_method_cpp_name", iterator_method_cpp_name);
            // 6. Set i to i − 1.
    auto result = set->set_remove(value_arg);
    // 5. Set instance.[[Realm]] to realm.

    if (interface.extended_attributes.contains("DefinesAsyncIteratorReturn")) {
        "RadioNodeList"sv,
)~~~");
        return vm.throw_completion<JS::TypeError>("There is no custom element definition assigned to the given constructor"sv);
        union_generator.set("to_variant_captures", to_variant_captures.to_byte_string());
        // When there's only a single overload for this argument count, we can skip constructing an EffectiveOverloadSet
    }

    auto& vm = this->vm();
            auto constant_generator = generator.fork();
    generate_using_namespace_definitions(generator);
    } else if (interface.callback_functions.contains(type.name())) {
        if (dictionary_type) {
                    // 6. Return contentAttributeValue.
            }
#include <LibIDL/Types.h>
)~~~");

        // 6. Append the tuple (X, types, optionalityValues) to S.
            continue;

        // https://webidl.spec.whatwg.org/#js-frozen-array
    //    11.4. Set instance.[[Delete]] as defined in § 3.9.4 [[Delete]].

                // 4. If attributeDefinition indicates it contains a URL:
        impl->remove_attribute(content_attribute);

)~~~");
                break;
                    // 1. Append types[n − 1] to t.
        if (!optional || !parameter.type->is_nullable()) {
        if (!interface.overload_sets.contains("delete"sv) && !interface.is_map_readonly)
namespace Web::Bindings {
}
            // 1. If arguments[i] is not optional (i.e., it is not marked as "optional" and is not a final, variadic argument), then break.

    return TRY(throw_dom_exception_if_needed(vm, [&] { return @iterator_name@::create(*impl, Object::PropertyKind::Key);  }));
            TODO();
    @result_expression@ new_array@recursion_depth@_@iteration_index@;
        return @union_type@ { @js_name@@js_suffix@.to_boolean() };
static void generate_to_string(SourceGenerator& scoped_generator, ParameterType const& parameter, bool variadic, bool optional, Optional<ByteString> const& optional_default_value)
}
        auto constructor_generator = generator.fork();
                return window_exposed_only_members_generator.fork();
)~~~");
    }
)~~~");
    auto value_arg = vm.argument(0);
        maximum_arguments = max(maximum_arguments, static_cast<int>(function.parameters.size()));

)~~~");
    @define_native_function@(realm, vm.names.values, values, 0, default_attributes);
    }
        if (parameter.type->is_restricted_floating_point()) {


        "BaseAudioContext"sv,

    }
        }
    if (!@js_name@@js_suffix@.is_object() || !(is<JS::TypedArrayBase>(@js_name@@js_suffix@.as_object()) || is<JS::ArrayBuffer>(@js_name@@js_suffix@.as_object()) || is<JS::DataView>(@js_name@@js_suffix@.as_object())))
}
            attribute_generator.append(R"~~~(
    return TRY(throw_dom_exception_if_needed(vm, [&] { return JS::SetIterator::create(realm, *set, Object::PropertyKind::Value); }));
                        attribute_generator.set("valid_enum_values", MUST(String::join(", "sv, valid_enumerations.values.values(), "\"{}\"_string"sv)));
    WebIDL::log_trace(vm, "@prototype_class@::next");
        return @function.name:snakecase@@overload_id@(vm);
    return JS::PrimitiveString::create(vm, move(retval));
    for (auto const& overload_set : interface.overload_sets) {

                attribute_name = attribute.name.to_lowercase();
        }
        "CSSUnparsedValue"sv,
        return generator.fork();
                arguments_generator.append(R"~~~(
            }
    @define_direct_property@(vm.well_known_symbol_unscopables(), unscopable_object, JS::Attribute::Configurable);
}
        builder.appendff("make_ref_counted<IDL::ParameterizedType>(\"{}\", {}, Vector<NonnullRefPtr<IDL::Type const>> {{", type.name(), type.is_nullable());
        prototype = &Bindings::ensure_web_prototype<@prototype_class@>(*function_realm, "@name@"_fly_string);



        StringBuilder builder;


#include <LibJS/Runtime/Object.h>
#include <LibWeb/WebIDL/Types.h>
        @result_expression@ JS::js_null();
    auto function_generator = generator.fork();
                // 4. Invoke custom element reactions in queue.
            // FIXME: Handle default value for optional parameter here.
    static void define_unforgeable_attributes(JS::Realm&, JS::Object&);
    Base::initialize(realm);
            }
    impl->on_map_modified_from_js({});
        auto attribute_generator = generator.fork();
        }
            // The lambda must take the JS::Value to convert as a parameter instead of capturing it in order to support union types being variadic.
                        // NOTE: This is known to be a valid keyword at this point, so we can just return "retval"

{


            function_generator.append(R"~~~(
                if (sequence_cpp_type.sequence_storage_type == IDL::SequenceStorageType::Vector) {
    auto @attribute.return_value_name@ = impl->has_attribute("@attribute.reflect_name@"_fly_string);
            IDL::Parameter dictionary_parameter { .type = *dictionary_type, .name = acceptable_cpp_name, .optional_default_value = {}, .extended_attributes = {} };
void generate_global_mixin_header(IDL::Interface const& interface, StringBuilder& builder)
    GC_DECLARE_ALLOCATOR(@named_properties_class@);
        else if (interface.prototype_base_class == "ObjectPrototype") {
    if (maybe_exception.is_error())

        attribute_generator.append(R"~~~(
        else

            enum_generator.set("enum.alt.name", it.key);
        VERIFY(target_realm);
)~~~");
        }
    auto result = map->map_get(key);
)~~~");
}
    default:
        auto& parameterized_type = as<ParameterizedType>(type);
        auto union_generator = scoped_generator.fork();
void IDL::ParameterizedType::generate_sequence_from_iterable(SourceGenerator& generator, ByteString const& cpp_name, ByteString const& iterable_cpp_name, ByteString const& iterator_method_cpp_name, IDL::Interface const& interface, size_t recursion_depth) const
            // 1. Let jsKey be key converted to a JavaScript value.
            union_generator.append(R"~~~(
        @cpp_name@.ensure_capacity(vm.argument_count() - @js_suffix@);
        generator.append(R"~~~(
    }
        auto parameter_name = make_input_acceptable_cpp(parameter.name.to_snakecase());
                // 6. If a value value was returned from the original steps, return value.
    SourceGenerator generator { builder };
                //      do so. We could implement this without the 'GenerateAsRequired' extended attribute, but it would require

}


                for (auto& it : enumeration.translated_cpp_names) {
    auto& vm = this->vm();
        @cpp_name@ = static_cast<@cpp_type@>(@parameter.optional_default_value@);

        function_generator.set("function.cpp_name", implemented_as);
{
#include <LibWeb/WebIDL/Buffers.h>
        return { .name = "GC::Root<FileAPI::File>", .sequence_storage_type = SequenceStorageType::RootVector };

        if constexpr (!IsSame<Attribute, RemoveConst<ParameterType>>) {
)~~~");

        }

            IDL::Parameter idl_parameter { .type = *numeric_type, .name = parameter.name, .optional_default_value = {}, .extended_attributes = {} };
    @set_prototype@(&ensure_web_prototype<@prototype_base_class@>(realm, "@parent_name@"_fly_string));
void generate_prototype_implementation(IDL::Interface const& interface, StringBuilder& builder)
    }
    }

private:
using namespace Web::CredentialManagement;
    auto native_@attribute.setter_callback@ = JS::NativeFunction::create(realm, @attribute.setter_callback@, 1, "@attribute.name@"_utf16_fly_string, &realm, "set"sv);
                generated_reflected_element_array = true;
        enum_generator.append(R"~~~(
}
            function_generator.set("function.attributes", "JS::Attribute::Writable | JS::Attribute::Enumerable | JS::Attribute::Configurable");
    else
        generate_include_for_iterator(generator, iterator_path);
        }

    // NOTE: We don't do this step. `N` is a runtime value, so we just use `maxarg` here instead.
    function_generator.set("function.name:snakecase", make_input_acceptable_cpp(function.name.to_snakecase()));
    }
    }
        else

#include <LibWeb/HTML/Numbers.h>

                        // 5. If an exception exception was thrown by the original steps, rethrow exception.
                    for (auto& member : partial_dictionary.members)
enum class @enum.type.name@ : @enum.underlying_type@ {
        attribute_generator.append(R"~~~(
        // 2. Return the result of creating a frozen array from values.


        for (auto& it : enumeration.translated_cpp_names) {

        } else {
        builder.append("})"sv);
                attribute_generator.append(R"~~~(
        }
        if (!found_indistinguishable)
    if (!@js_name@@js_suffix@.is_undefined()) {
)~~~");
// https://webidl.spec.whatwg.org/#js-set-clear
using namespace Web::Gamepad;
                } else {
                    // 2. Let urlString be the result of encoding-parsing-and-serializing a URL given contentAttributeValue, relative to element's node document.
    // 1. If op has a return type that is a promise type, then return ! Call(%Promise.reject%, %Promise%, «E»).
)~~~");
    WebIDL::log_trace(vm, "@class_name@::values");
    auto retval = impl->get_the_attribute_associated_element(content_attribute, TRY(throw_dom_exception_if_needed(vm, [&] { return impl->@attribute.cpp_name@(); })));

        auto to_json_iterator = interface_in_chain.functions.find_if([](IDL::Function const& function) {
#include <LibJS/Runtime/ValueInlines.h>
                scoped_generator.append(R"~~~(
    if (is_platform_object(type))
            union_generator.append(R"~~~(
)~~~"sv);
            return JS::js_null();
}
{

static Vector<Interface const&> create_an_inheritance_stack(IDL::Interface const& start_interface)
        // 3. If value is a JSON type, then set map[id] to value.
        // 4. Let optionalityValues be an optionality list.
 * Copyright (c) 2022, Ali Mohammad Pur <mpfard@serenityos.org>

#include <LibJS/Runtime/DataView.h>
}
                        attribute_generator.set("valid_enum_values", MUST(String::join(", "sv, valid_enumerations.values.values(), "\"{}\"_string"sv)));
        return { .name = ByteString::formatted("GC::Root<JS::{}>", type.name()), .sequence_storage_type = SequenceStorageType::RootVector };
    }
        if (interface.supports_named_properties())
        auto iterator_generator = generator.fork();
    }
)~~~");
        return record_union_type;
            for (auto& type : types) {
            // NOTE: We hold both of these in an Item instead.
    } else if (type.name() == "boolean" || type.is_floating_point()) {
                attribute_generator.append(R"~~~(
};
        generate_function(generator, function, StaticFunction::Yes, interface.constructor_class, interface.fully_qualified_name, interface);
    } else if (interface.callback_functions.contains(parameter.type->name())) {
    //    11.1. Set instance.[[GetOwnProperty]] as defined in § 3.9.1 [[GetOwnProperty]].
using namespace Web::CookieStore;
                } else {



        if (@js_name@@js_suffix@.is_nullish())
    }
    })~~~");
#include <LibWeb/DOM/Element.h>
        scoped_generator.append(R"~~~(
    // NOTE: The active function object in this context is always going to be the current constructor that has just been called.
            setlike_generator.append(R"~~~(
    if (interface.extended_attributes.contains("WithGCVisitor"sv)) {

        // 9. Return element.

        constant_generator.append(R"~~~(
        if (any_of(types, [](auto const& type) { return type->name() == "BufferSource"; }) && !includes_object) {
                continue;
                if (!attribute.type->is_nullable()) {
    } else {

        for (auto& dictionary : interface.dictionaries) {

    @class_name@();
    case @current_argument_count@: {
        scoped_generator.set("string_type", is_fly_string ? "FlyString"sv : "String"sv);

            if (attribute_name.is_empty())
    }
    JS_DECLARE_NATIVE_FUNCTION(@attribute.name:snakecase@_getter);
    generator.set("prototype_base_class", interface.prototype_base_class);
    generator.append(R"~~~(
        if (parameter.type->is_nullable()) {
#include <LibJS/Runtime/Array.h>
            }
                    return GC::make_root(*@js_name@@js_suffix@_result);
            stringifier_generator.set("attribute.cpp_getter_name", interface.stringifier_attribute.value().name.to_snakecase());
        if (@js_name@@js_suffix@.is_boolean())
    auto @attribute.return_value_name@ = TRY(throw_dom_exception_if_needed(vm, [&] { return impl->@attribute.cpp_name@(); }));
    return generate_wrap_statement(generator, value_name, value_type, interface, ByteString::formatted("{} = ", variable_name));
}
)~~~");

    if (type.name() == "short" && !type.is_nullable())
    function_generator.append(R"~~~(
    auto key = @key_arg_converted_to_idl_type@
                // 1. Let elements be the result of running this's get the attr-associated elements.
        }
        auto setlike_generator = generator.fork();
)~~~");
                } else if (!member.default_value.has_value()) {
using namespace Web::Crypto;
                break;
)~~~");
        bool includes_enumeration = false;
        "AnimationEffect"sv,
                scoped_generator.append(R"~~~(


            generate_to_cpp(union_numeric_type_generator, idl_parameter, "x", ByteString::empty(), "x_number", interface, false, false, {}, false, recursion_depth + 1);


                    } else {

static Vector<EffectiveOverloadSet::Item> compute_the_effective_overload_set(auto const& overload_set)
)~~~");
                // NOTE: this is "attribute" above
    return static_cast<@fully_qualified_name@*>(this_object.ptr());
        function_generator.set("function.name", operation.key);
        } else {
        return WebIDL::create_rejected_promise(realm, maybe_retval.error_value())->promise();
    }

        if (!parameter.type->is_nullable() && !callback_function.is_legacy_treat_non_object_as_null) {
    impl->on_map_modified_from_js({});
    }
        }
}

}

#pragma once
            VERIFY_NOT_REACHED();
        auto& type = flattened_types.at(type_index);
        // 1. Let valid local names be the list of local names for elements defined in this specification or in other applicable specifications that use the active function object as their element interface.

        return { .name = "Empty", .sequence_storage_type = SequenceStorageType::RootVector };
    if (type.name() == "unsigned long" && !type.is_nullable())
    definition->construction_stack().last() = HTML::AlreadyConstructedCustomElementMarker {};
            union_generator.append(R"~~~(
                includes_object = true;

                includes_window_proxy = true;
class @prototype_class@ : public JS::Object {
        auto typed_array_name = types.find_if([](auto const& type) {
}
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@namespaced_name@");
            generate_argument_count_check(generator, constructor.name, constructor.shortest_length());
    if (variadic) {
        scoped_generator.append(R"~~~(
        // 9. While i ≥ 0:
        // 10. If Type(V) is Object, then:
            }

    if (!@js_name@@js_suffix@.is_function()
    @result_expression@ JS::PrimitiveString::create(vm, @value@);
    JS_OBJECT(@namespace_class@, JS::Object);
        auto record_key_cpp_type = idl_type_name_to_cpp_type(record_key_type, interface);
        generate_include_for_iterator(generator, iterator_path);
                    if (attribute.extended_attributes.contains("CEReactions")) {
    sequence_generator.set("cpp_name", cpp_name);
    } else {
    [[maybe_unused]] u8 default_attributes = JS::Attribute::Enumerable | JS::Attribute::Configurable | JS::Attribute::Writable;
    }
        bool legacy_null_to_empty_string = parameter.extended_attributes.contains("LegacyNullToEmptyString");
                if (!IDL::is_platform_object(type))

    @define_native_function@(realm, vm.names.entries, entries, 0, default_attributes);
#include <LibWeb/WebIDL/Promise.h>
    MUST(result->create_data_property("@attribute.name@"_utf16_fly_string, @attribute.return_value_name@_wrapped));
            if (current_dictionary->parent_name.is_empty())

                break;
#    include <LibWeb/Bindings/@prototype_base_class@.h>
};

        return dictionary_union_type;
)~~~");
        }
#include <LibWeb/Bindings/@prototype_class@.h>


        constant_generator.set("constant.name", constant.name);
    if (type.is_string()) {
    }
        //           2. If method is not undefined, return the result of creating a frozen array of that type from V and method.
        return "@enum.string@"_string;
    // 1. If attribute’s type is a promise type, then return ! Call(%Promise.reject%, %Promise%, «E»).


    auto& reactions_stack = HTML::relevant_similar_origin_window_agent(*impl).custom_element_reactions_stack;
    if (vm.argument_count() < @function.nargs@)
    //    11.3. Set instance.[[DefineOwnProperty]] as defined in § 3.9.3 [[DefineOwnProperty]].
{
  } else {
@class_name@::~@class_name@() = default;
#include <LibWeb/HTML/WindowProxy.h>
    }

    if (interface.extended_attributes.contains("WithInitializer"sv)) {
    for (auto argument_index = 0u; argument_index < argument_count; ++argument_index) {

)~~~");
        } else if (is_global_interface) {

            if (found_indistinguishable)
        }

        // 1. Let realm be ? GetFunctionRealm(NewTarget).
            // Implement me
    auto overload_id = 0;
)~~~");
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAFunction, callback);
        if (includes_window_proxy) {
        bool includes_callable = false;

        if (attribute.extended_attributes.contains("Experimental")) {
        if (overload_set.value.size() == 1)
                    //    and local name is the reflected content attribute name.
            maplike_generator.append(R"~~~(

                attribute_generator.set("put_forwards_identifier"sv, *put_forwards_identifier);
)~~~");

    }

            VERIFY(prototype.is_object());
                    enum_generator.append(R"~~~(
    GC_DECLARE_ALLOCATOR(@constructor_class@);

    generator.append(R"~~~(
                return GC::make_root(@js_name@@js_suffix@_object);
    // Note: This is determined by the caller of generate_overload_arbiter()
        function_generator.set("class_name", class_name);
    SourceGenerator generator { builder };
        generator.set("define_direct_property", "define_direct_property");
                        // 6. If the given value is in the range minimum to 2147483647, inclusive, then set newValue to it.
        setlike_generator.append(R"~~~(
)~~~");

}
        "Document"sv,
            scoped_generator.append(R"~~~(
            }
        dictionary_generator.append(R"~~~(
                auto implemented_as = attribute.extended_attributes.get("ImplementedAs").value();

                    dictionary_generator.append(R"~~~(
        function_generator.set("current_argument_count", ByteString::number(argument_count));
        } else {
        scoped_generator.set("parameter.optional_default_value", *optional_default_value);
        if (arguments_builder.is_empty())
// https://webidl.spec.whatwg.org/#named-properties-object-setprototypeof
                if (attribute.extended_attributes.contains("URL")) {
#include <LibWeb/WebIDL/OverloadResolution.h>
        return { .name = "JS::Value", .sequence_storage_type = SequenceStorageType::RootVector };
    [[maybe_unused]] auto& vm = this->vm();
        generator.append(R"~~~(
    generator.set("constructor_class", interface.constructor_class);
            continue;
    Bindings::invoke_custom_element_reactions(queue);
            // FIXME: We should convert rather than just fail if we have the wrong type.
    }
    // To internally create a new object implementing the interface @name@:
            }
    while (!interfaces.is_empty()) {
    @define_native_function@(realm, vm.names.entries, entries, 0, default_attributes);
                        union_generator.append(R"~~~(
    for (auto const& overload_set : interface.overload_sets) {
        attribute_generator.set("attribute.getter_callback", attribute.getter_callback_name);
{

    if (parameter.type->is_string()) {
                    } else if (attribute.type->is_integer() && !attribute.type->is_nullable()) {
            if (!paths_imported.contains(imported_interface.module_own_path))
            first = false;
)~~~");
            break;
    JS_DECLARE_NATIVE_FUNCTION(@attribute.name:snakecase@_setter);
        generator.set("define_native_function", "define_native_function");

        if (optional) {
            auto implemented_as = attribute.extended_attributes.get("ImplementedAs").value();
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::InvalidRestrictedFloatingPointParameter, "@parameter.name@");
    } else if (type.name().is_one_of("sequence"sv, "FrozenArray"sv)) {


)~~~");
}
        } else {
    auto append_type_list = [](auto& builder, auto const& type_list) {
    scoped_generator.set("js_name", js_name);
}

    //       generated as Variant<T, Empty>, which is then returned in the Variant's visit as undefined if it is Empty.
    auto& vm = this->vm();
using namespace Web::Selection;
                auto& partial_dictionaries = interface.partial_dictionaries.find(current_dictionary_name)->value;
            union_generator.append(R"~~~(

    };
                scoped_generator.append(R"~~~(
    @define_native_function@(realm, vm.names.has, has, 1, default_attributes);
            }
        }

)~~~");
                auto* target_realm = TRY(JS::get_function_realm(vm, new_target));
    Optional<@string_type@> @cpp_name@;

    define_native_function(realm, "@function.name@"_utf16_fly_string, @function.name:snakecase@, @function.length@, @function.attributes@);
using namespace Web::ResizeObserver;


        auto generator_for_member = [&](auto const& name, auto& extended_attributes) -> SourceGenerator {
    GC::Ref<JS::Map> map = impl->map_entries();

)~~~");
    set_prototype(&ensure_web_constructor<@prototype_base_class@>(realm, "@parent_name@"_fly_string));

            setlike_generator.append(R"~~~(
            attribute_generator.append(R"~~~(
    if (!has_ce_reactions && interface.named_property_deleter.has_value() && interface.named_property_deleter->extended_attributes.contains("CEReactions"))

                // 3. For each j in the range 0 to n − 1, inclusive:

        }
        for (auto const& argument : arguments) {
    for (auto i = 0u; i < overload_set.value.size(); ++i) {
        else
} // namespace Web::Bindings
            generate_to_cpp(union_generator, idl_parameter, js_name, js_suffix, ByteString::formatted("{}{}_number", js_name, js_suffix), interface, false, false, {}, false, recursion_depth + 1);
        @cpp_name@ = @parameter.type.name.normalized@::@enum.alt.value@;
void @namespace_class@::visit_edges(JS::Cell::Visitor& visitor)
JS_DEFINE_NATIVE_FUNCTION(@class_name@::has)
        if (!interface.overload_sets.contains("add"sv) && !interface.is_set_readonly) {
    }
}
    // 2. Return undefined.
    for (auto const& operation : operations) {
    generator.append(R"~~~(
                //    2. If parsedValue is not an error and is within the long range, then return parsedValue.

        "GamepadButton"sv,
    }
    // 14. Return element.
    if (!@js_name@@js_suffix@.is_undefined()) {
{
        }
)~~~");
        if (has_unforgeable_attribute) {
        }

// https://webidl.spec.whatwg.org/#create-an-inheritance-stack
                attribute_generator.set("attribute.cpp_name", implemented_as);
                // The getter steps are:
            maplike_generator.append(R"~~~(
            maplike_generator.appendln("    @define_native_function@(realm, vm.names.clear, clear, 0, default_attributes);");
    Bindings::invoke_custom_element_reactions(queue);
        "Instance"sv,
    for (auto& function : interface.static_functions) {
        auto function_generator = generator.fork();
    if (!window_exposed_only_members_generator.as_string_view().is_empty()) {
)~~~");
            function_generator.appendln(R"~~~(
                // NOTE: this is "impl" above
        generate_wrap_statement(dictionary_generator, "copy", dictionary_type, interface, "return"sv);
#include <AK/Function.h>
        if (!interface.overload_sets.contains("clear"sv) && !interface.is_set_readonly) {
        "WebGLQuery"sv,
    function_generator.append(R"~~~(
    if (interface.pair_iterator_types.has_value()) {
    return JS::js_undefined();
[[maybe_unused]] static JS::ThrowCompletionOr<@fully_qualified_name@*> impl_from(JS::VM& vm)

            attribute_generator.set("attribute.reflect_name", attribute_name);
            }

)~~~");
        if (includes_bigint) {
{
            window_only_property_declarations.set("defines", window_exposed_only_members_generator.as_string_view());
        // Make sure first argument for static functions is the Realm.
)~~~");
            // 4. Invoke custom element reactions in queue.
            continue;

        static auto valid_local_names = MUST(DOM::valid_local_names_for_given_html_element_interface("@name@"sv));
    if (!@js_name@@js_suffix@.is_object())
        auto value@recursion_depth@ = TRY(@js_name@@js_suffix@_object.get(property_key@recursion_depth@));
    else
        generator.set("define_native_accessor", "define_native_accessor");
            VERIFY_NOT_REACHED();
    if (@value@.has_value()) {

                next_iteration_index++;
)~~~");
        if (optional || parameter.type->is_nullable()) {

                    // If a reflected IDL attribute has the type DOMString:

    auto maybe_exception = throw_dom_exception_if_needed(vm, [&] { return impl->set_@attribute.cpp_name@(cpp_value); });

}
        "PerformanceEntry"sv,
    if (define_on_existing_object) {
        //    3. Perform ! CreateDataProperty(result, k, v).
#pragma once

#include <LibIDL/Types.h>
        { "unsigned long long"sv, "WebIDL::UnsignedLongLong"sv },
    if (is<HTML::WindowProxy>(this_object)) {
  , m_realm(realm)
        [](Empty) -> JS::Value {
    @result_expression@ &const_cast<@type@&>(*@value@);
                    // no `required` and doesn't have a default value).
    define_native_function(realm, vm.names.return_, return_, 1, JS::default_attributes);)~~~");
        function_generator.set("function.name:snakecase", make_input_acceptable_cpp(overload_set.key.to_snakecase()));
#include <LibIDL/ExposedTo.h>
    }
            }
)~~~");
)~~~");

        "AudioBuffer"sv,
    return TRY(throw_dom_exception_if_needed(vm, [&] {
            // 5. If attribute is declared with the [Replaceable] extended attribute, then:
        for (auto& type : types) {
    // 1. Let S be an ordered set.
        { "byte"sv, "WebIDL::Byte"sv },
        @cpp_name@.set(typed_key@recursion_depth@, typed_value@recursion_depth@);
        scoped_generator.append(R"~~~(
        "WebGLSampler"sv,
    generate_using_namespace_definitions(generator);
{
            dbgln("Parameter marked [ExplicitNull] in interface {} must be an optional and nullable type", interface.name);
{
        // 2. Let result be a new empty instance of record<K, V>.
static bool is_nullable_frozen_array_of_single_type(Type const& type, StringView type_name)
JS_DEFINE_NATIVE_FUNCTION(@class_name@::has)
    return TRY(throw_dom_exception_if_needed(vm, [&] {

)~~~");
            generator.append(R"~~~(
    } else if (is<IDL::UnionType>(*parameter.type)) {



        generate_optional_integral_type = true;
        if (!variadic) {
    auto* impl = TRY(impl_from(vm));
#include <LibJS/Runtime/Error.h>
            union_generator.append(R"~~~(
)~~~");
    generator.set("fully_qualified_name", interface.fully_qualified_name);
        has_ce_reactions = true;
                numeric_type = type;
    } else {

        "CryptoKey"sv,
        if (attribute.extended_attributes.contains("ImplementedAs")) {
)~~~");
        //    2. If desc is not undefined and desc.[[Enumerable]] is true:
            }
            callback_function_generator.append(R"~~~()
private:
        generator.append(R"~~~(


            auto function_generator = generator_for_member(function.name, function.extended_attributes);
#include <LibWeb/HTML/Scripting/Environments.h>
    // 2. Perform ? Call(promiseCapability.[[Resolve]], undefined, « V »).
void @named_properties_class@::initialize(JS::Realm& realm)
            for (auto& member : current_dictionary->members) {
        "WebGLObject"sv,
        // https://webidl.spec.whatwg.org/#es-union
    // in places where this function is used. If you add IDL code and get compile errors, you
    auto* impl = TRY(impl_from(vm));
        if (optional_default_value.has_value() && optional_default_value != "{}")
            // 14. If types includes a string type, then return the result of converting V to that type.
            }
            // 16. If types includes a numeric type, then return the result of converting V to that numeric type.
    generate_using_namespace_definitions(generator);
    if (type.name() == "long" && !type.is_nullable())

                for (auto j = argument_count; j <= i; ++j) {
    auto explicit_null = parameter.extended_attributes.contains("ExplicitNull");
        } else if (includes_bigint) {
        if (effective_overload_set.size() > 1)
                attribute_generator.append(R"~~~(
    generator.set("class_name", class_name);
            scoped_generator.append(R"~~~(
            attribute_generator.append(R"~~~(
        scoped_generator.append(R"~~~(

    } else if (size < NumericLimits<u16>::max()) {
#include <LibJS/Runtime/TypedArray.h>
    }
)~~~");
    JS_DECLARE_NATIVE_FUNCTION(@function.name:snakecase@@overload_suffix@);

        VERIFY(enumeration.translated_cpp_names.size() >= 1);
                optionality_builder.append("}"sv);
    return result;
                    if (interface.dictionaries.contains(type->name()))
)~~~");

                    else if (attribute.type->is_nullable() && attribute.type->name() == "Element") {
                prototype = &Bindings::ensure_web_prototype<@prototype_class@>(*target_realm, "@name@"_fly_string);

                attribute_generator.append(R"~~~(
    @parameter.type.name@ @cpp_name@ = TRY(@js_name@@js_suffix@.to_double(vm));
    auto retval = TRY(throw_dom_exception_if_needed(vm, [&] { return impl->@attribute.cpp_getter_name@(); }));
                    break;

        if (interface.name == "DOMException"sv) {

#include <LibJS/Runtime/FunctionObject.h>
                GC::Ref<WebIDL::BufferSource> source_object = realm.create<WebIDL::BufferSource>(@js_name@@js_suffix@_object);
        attribute_generator.set("attribute.setter_callback", attribute.setter_callback_name);
        descriptor.configurable = true;
)~~~");
{
    });
        //     1. If types includes bigint, then return the result of converting V to bigint
                    if (optional_default_value == "null"sv) {
 * Copyright (c) 2021-2025, Luke Wilde <luke@ladybird.org>
    Vector<@string_type@> @cpp_name@;
        return builder.to_byte_string();
    Base::visit_edges(visitor);
        enum_generator.append(R"~~~(
            if (current_union_type_index != union_types.size() - 1 || type.is_nullable()) {
                generate_to_cpp(dictionary_generator, member, member_property_value_name, "", member_value_name, interface, member.extended_attributes.contains("LegacyNullToEmptyString"), !member.required, member.default_value);
    }
    //    9.2. Let keys be ! unforgeables.[[OwnPropertyKeys]]().
    default:
#include <LibWeb/WebIDL/AbstractOperations.h>
                scoped_generator.append(R"~~~(

                    // 2. Let contentAttributeValue be the result of running this's get the content attribute.
            sequence_type->generate_sequence_from_iterable(union_generator, acceptable_cpp_name, ByteString::formatted("{}{}", js_name, js_suffix), "method", interface, recursion_depth + 1);
                auto member_js_name = make_input_acceptable_cpp(member.name.to_snakecase());
        }
        }

    })~~~");
    auto cached_@attribute.cpp_name@ = TRY(throw_dom_exception_if_needed(vm, [&] { return impl->cached_@attribute.cpp_name@(); }));
        }
)~~~");
    generator.append(R"~~~(
        // 1. If the union type includes undefined and V is undefined, then return the unique undefined value.
        "CSSVariableReferenceValue"sv,
using namespace Web::Animations;
    JS_DECLARE_NATIVE_FUNCTION(entries);
        if (function.extended_attributes.contains("CEReactions")) {
    if (!contentAttributeValue.has_value()) {
    if (!@js_name@@js_suffix@.is_undefined())
        generator.append(R"~~~(
    @define_direct_property@("@constant.name@"_utf16_fly_string, constant_@constant.name@_value, JS::Attribute::Enumerable);

    } else if (parameter.type->name() == "Promise") {
}
    // 2. If Q is not an Object, then throw a TypeError.
    }
            generate_to_cpp(dictionary_generator, dictionary_parameter, js_name, js_suffix, "dictionary_union_type"sv, interface, false, false, {}, false, recursion_depth + 1);
        } else {
    auto is_global_interface = interface.extended_attributes.contains("Global");
)~~~");
#include <LibIDL/Types.h>
                auto enum_generator = union_generator.fork();
            generator.append(R"~~~(
    if (@member_value_name@.has_value())
    case @enum.type.name@::@enum.entry@:
    if (interface.prototype_base_class != "ObjectPrototype") {

        }
        function_generator.append(R"~~~(
    explicit @namespace_class@(JS::Realm&);
    GC::Ref<JS::Set> set = impl->set_entries();
)~~~");
            if (IDL::is_platform_object(type)) {
private:
}
    };
    set->set_clear();
    Array valid_values { @valid_enum_values@ };
    @define_native_function@(realm, vm.names.values, values, 0, default_attributes);

}
)~~~");
    static auto content_attribute = "@attribute.reflect_name@"_fly_string;
        attribute_generator.set("attribute.getter_callback", attribute.getter_callback_name);
        // An ECMAScript value O is converted to an IDL record<K, V> value as follows:

            continue;
        "WebGL2RenderingContext"sv,

                if (!optional_default_value.has_value()) {
                union_generator.append(R"~~~(
    for (auto& attribute : interface.static_attributes) {
)~~~");
        @cpp_name@ = JS::js_null();

    } else {
        // Do nothing, as this is the HTMLElement constructor.
{
            union_numeric_type_generator.append(R"~~~(
}
                if (!items[first_item_index].types[argument_index]->is_distinguishable_from(interface, items[second_item_index].types[argument_index])) {
    auto* impl = TRY(impl_from(vm));
    auto& vm = this->vm();

        if (optional || parameter.type->is_nullable() || callback_function.is_legacy_treat_non_object_as_null) {
    String retval;
    }
        if (overload_set.value.size() > 1) {
        "Node"sv,
            maplike_generator.appendln("    @define_native_function@(realm, vm.names.delete_, delete_, 1, default_attributes);");
    // 5. For each operation or extended attribute X in F:
private:
{

    auto maximum_argument_count = 0u;

@prototype_class@::@prototype_class@(JS::Realm& realm)
@class_name@::@class_name@() = default;
{
                    }
    } else if (parameter.type->name() == "object") {
    map->map_clear();
            continue;
    }
)~~~");
            generate_named_properties_object_definitions(interface, builder);
            if (attribute.extended_attributes.contains("CEReactions")) {
    SourceGenerator generator { builder };
    if (interface.name != "HTMLElement") {

                attribute_generator.append(R"~~~(
        }

#include <LibJS/Runtime/Value.h>

        } else {
                    if (!attribute.extended_attributes.contains("CEReactions")) {
    return result.release_value();
            if (generated_reflected_element_array) {
static JS::ThrowCompletionOr<@fully_qualified_name@*> impl_from(JS::VM& vm)


    auto @cpp_name@ = vm.heap().allocate<WebIDL::CallbackType>(@js_name@@js_suffix@.as_object(), HTML::incumbent_realm(), @operation_returns_promise@);
        generate_argument_count_check(generator, function.name, function.shortest_length());
    if (interface.async_value_iterator_type.has_value() && generate_unforgeables == GenerateUnforgeables::No) {
        if (sequence_cpp_type.sequence_storage_type == SequenceStorageType::RootVector)
    }
JS_DEFINE_NATIVE_FUNCTION(@class_name@::values)
    // 3. Let id be attribute’s identifier.
        @cpp_name@ = TRY(WebIDL::@to_string@(vm, @js_name@@js_suffix@));


    }
namespace IDL {
        }
    auto value = vm.argument(0);
    SourceGenerator window_exposed_only_members_generator { window_exposed_only_members_builder, generator.clone_mapping() };
    auto key_arg = vm.argument(0);
        (void)realm;

#include <LibJS/Runtime/ValueInlines.h>
#endif

JS_DEFINE_NATIVE_FUNCTION(@prototype_class@::next)
        (void)vm;

)~~~");


        @result_expression@ result;
{

#include <LibJS/Runtime/GlobalObject.h>
        return { .name = union_type_to_variant(union_type, interface), .sequence_storage_type = SequenceStorageType::Vector };
)~~~");
    TODO();

        //           1. Let method be ? GetMethod(V, @@iterator).
        optional_default_value = {};
    generator.append(R"~~~(
#include <AK/LexicalPath.h>
            // 3. Let elementsAsFrozenArray be elements, converted to a FrozenArray<T>?.
        if (@js_name@@js_suffix@.is_bigint())
                        // 3. Set this's explicitly set attr-element to a weak reference to the given value.

        // 7. If A implements an interface with the [LegacyUnenumerableNamedProperties] extended attribute, then set desc.[[Enumerable]] to false, otherwise set it to true.
        // Optional return values should not be assigned any value (including null) if the value is not present.
    if (retval.has_value()) {
        "Blob"sv,
    WebIDL::log_trace(vm, "@class_name@::for_each");
    if (vm.argument_count() > 0)
}
        }
)~~~");
        scoped_generator.append(R"~~~(
    if (interface.constructors.is_empty()) {



            generator.append(R"~~~(
            // 4. Set this's cached attr-associated elements to elements.
        auto dictionary_generator = generator.fork();
)~~~");
#include <LibJS/Runtime/Error.h>
    GC_DECLARE_ALLOCATOR(@prototype_class@);
    if (retval_or_exception.is_error())
    for (auto& attribute : interface.attributes) {
)~~~");
enum class GenerateUnforgeables {
        } else {
            } else {

            // 1. Push a new element queue onto this object's relevant agent's custom element reactions stack.

 * SPDX-License-Identifier: BSD-2-Clause
    //    10.3. Define the iteration methods of interface on instance given realm.
                retval = *parsed_value;
)~~~");

    auto value_arg = vm.argument(1);
    if (!type.is_nullable()) {
        auto& callback_function = interface.callback_functions.find(type.name())->value;
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "{0}");

    generate_return_statement(generator, *function.return_type, interface);
)~~~");
        if (!attribute.readonly) {
            // 4. For each j in the range 0 to i − 1, inclusive:
        iterator_generator.append(R"~~~(
                    if (is_enumerated) {
    if (type.name() == "Function")
    [[maybe_unused]] auto& realm = *vm.current_realm();
    // 3. Let definition be the item in registry's custom element definition set with constructor equal to NewTarget.
            attribute_generator.set("attribute.cpp_name", attribute.name.to_snakecase());
    MUST(unscopable_object->create_data_property("@attribute.name@"_utf16_fly_string, JS::Value(true)));
        union_generator.append(R"~~~(
    });


        if (!item.is_numeric()) {
        } else if (parameter.type->name() == "unrestricted double") {
)~~~");
    Base::initialize(realm);
                // 4. Invoke custom element reactions in queue.
            "class",
)~~~");
    }

            // If a reflected IDL attribute has the type FrozenArray<T>?, where T is either Element or an interface that
            if (auto* typed_array = as_if<JS::@typed_array_type@>(@js_name@@js_suffix@_object))
    Base::initialize(realm);
    generator.append(R"~~~(
            if (type->name() == "object") {
)~~~");

#include <LibWeb/HTML/Window.h>
    auto retval = impl->attribute("@attribute.reflect_name@"_fly_string);

    if (types.span().contains_slow(type.name()))
    case Type::Kind::Parameterized: {

    // https://webidl.spec.whatwg.org/#js-setlike

    } else if (interface.dictionaries.contains(parameter.type->name())) {
            generate_wrap_statement(union_generator, ByteString::formatted("visited_union_value{}", recursion_depth), current_union_type, interface, "return"sv, recursion_depth + 1);
    generator.append(R"~~~(
}
)~~~");
            }
        function_generator.set("function.length", ByteString::number(get_shortest_function_length(overload_set.value)));
                union_platform_object_type_generator.append(R"~~~(
JS_DEFINE_NATIVE_FUNCTION(@prototype_class@::return_)
                }
            union_generator.set("current_type", cpp_type.name);
    inheritance_chain.append(start_interface);

    generator.append(R"~~~(

        }
        VERIFY(parameterized_type.parameters()[0]->is_string());

@named_properties_class@::~@named_properties_class@()
}
                    dictionary_generator.append(R"~~~(
                    } else if (optional_default_value->to_number<int>().has_value() || optional_default_value->to_number<unsigned>().has_value()) {
}
            enum_member_name = enumeration.first_member;

template<typename ParameterType>
    if (interface.has_unscopable_member) {

#include <LibWeb/HTML/WindowProxy.h>
    } else if (is_optional && !is<UnionType>(type)) {


                    // If a reflected IDL attribute has the type T?, where T is either Element or an interface that inherits
        if (interface.stringifier_attribute.has_value()) {
    @define_direct_property@("@attribute.name@"_utf16_fly_string, JS::js_undefined(), default_attributes | JS::Attribute::Unimplemented);
    set_prototype(&ensure_web_prototype<@prototype_class@>(realm, "@named_properties_class@"_fly_string));
)~~~");
        "WebGLShaderPrecisionFormat"sv,
            generate_return_statement(generator, *attribute.type, interface);
    WebIDL::log_trace(vm, "@class_name@::add");

        if (any_of(types, [](auto const& type) { return type->name() == "DataView"; }) || includes_object) {
            attribute_generator.append(R"~~~(
        }
public:
            continue;
            auto window_only_property_declarations = function_generator.fork();
    TRY(impl->create_data_property_or_throw("@attribute.name@"_utf16_fly_string, value));
    // FIXME: If value is -0, set value to +0.
            }
        prototype = &Bindings::ensure_web_prototype<@prototype_class@>(*target_realm, "@namespaced_name@"_fly_string);
    auto retval = TRY(throw_dom_exception_if_needed(vm, [&] { return @fully_qualified_name@::@attribute.cpp_name@(vm); }));

        // 3. If types includes a dictionary type, then return the result of converting V to that dictionary type.
#include <AK/Function.h>
#include <LibWeb/WebIDL/AbstractOperations.h>
        // 2. If attribute is read only and does not have a [LegacyLenientSetter], [PutForwards] or [Replaceable] extended attribute, return undefined; there is no attribute setter function.
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
#include <LibJS/Runtime/PromiseConstructor.h>
        }
        } else {
            return @union_type@ { @js_name@@js_suffix@.as_bool() };
        "DynamicsCompressorNode"sv,
public:
        }
#include <LibJS/Runtime/Iterator.h>
            return type->name().is_one_of("Int8Array"sv, "Int16Array"sv, "Int32Array"sv, "Uint8Array"sv, "Uint16Array"sv, "Uint32Array"sv, "Uint8ClampedArray"sv, "BigInt64Array"sv, "BigUint64Array"sv, "Float16Array"sv, "Float32Array"sv, "Float64Array"sv);
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "String");
            scoped_generator.append(R"~~~(
        }
        // This might need to change if we switch to a RootVector.
        auto value = object.named_item_value(property_name_string);
    // NOTE: Step 5 is done as part of collect_attribute_values_of_an_inheritance_stack, due to us flatly generating the attributes.
            function_generator.append(R"~~~(
    if (interface.extended_attributes.contains("DefinesAsyncIteratorReturn")) {
        }
        record_generator.set("recursion_depth", ByteString::number(recursion_depth));
    @set_prototype@(realm.intrinsics().object_prototype());
    } else if (parameter.type->is_floating_point()) {
        "FontFace"sv,
                        union_generator.append(R"~~~(
        "KeyframeEffect"sv,
            continue;
)~~~");
        if (optional) {


        bool has_unforgeable_attribute = interface.stringifier_attribute.value().extended_attributes.contains("LegacyUnforgeable"sv);
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAFunction, @js_name@@js_suffix@);
static void generate_prototype_or_global_mixin_definitions(IDL::Interface const& interface, StringBuilder& builder)
                break;
    )~~~");
    // FIXME: If key is -0, set key to +0.
)~~~");
    if (interface.enumerations.contains(type.name()))
            union_generator.append(R"~~~(

    auto* impl = TRY(impl_from(vm));
    }
    generator.set("name", ByteString::formatted("{}AsyncIterator", interface.name));
        // 1. If a toJSON operation with a [Default] extended attribute is declared on I, then for each exposed regular attribute attr that is an interface member of I, in order:
    virtual void initialize(JS::Realm&) override;
        }
    // 3. If stack is not empty, then invoke collect attribute values of an inheritance stack given object, stack, and map.
)~~~");
)~~~");
        "Attr"sv,

        impl->set_attribute_value("@attribute.reflect_name@"_fly_string, cpp_value.value());
    generator.set("fully_qualified_name", ByteString::formatted("{}AsyncIterator", interface.fully_qualified_name));
        function_generator.append(R"~~~(
)~~~");
using namespace Web::SVG;
{

    }
)~~~");
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAFunction, callback);
    generator.set("name", interface.name);
        auto iterator_generator = generator.fork();
#include <LibWeb/DOM/Element.h>

        "External"sv,
                attribute_generator.set("attribute.reflect_name", attribute.name.to_snakecase());
        //    1. If types includes DataView, then return the result of converting V to DataView.
        record_generator.append(R"~~~(

    }
                // 1. Append types[j] to t.
            attribute_generator.set("attribute.name", attribute.name);
void generate_async_iterator_prototype_header(IDL::Interface const& interface, StringBuilder& builder)
        for (auto& type : types) {
            [[maybe_unused]] auto& @js_name@@js_suffix@_object = @js_name@@js_suffix@.as_object();

            }
        "AudioNode"sv,
    if (interface.extended_attributes.contains("WithFinalizer"sv)) {


using namespace Web::FileAPI;
    @define_native_function@(realm, vm.names.entries, entries, 0, default_attributes);
        @cpp_name@ = static_cast<@parameter.type.name.normalized@&>(@js_name@@js_suffix@.as_object());
    virtual ~@constructor_class@() override;
    if (interface.has_stringifier && should_generate_stringifier) {
                        // NOTE: This is checked by the "Enumerated" extended attribute, so there's nothing additional to assert.
        generator.append(R"~~~(
    auto retval = impl->has_attribute("@attribute.reflect_name@"_fly_string);
            for (auto& type : types) {
        if (parsed_value.has_value()) {
            // NOTE: generate_to_cpp will use to_{u32,etc.} which uses to_number internally and will thus use TRY, but it cannot throw as we know we are dealing with a number.


        "CSSNumericArray"sv,
        }
            continue;
        }
        constructor_generator.append(R"~~~(
)~~~");
        enum_generator.set("enum.underlying_type", get_best_value_for_underlying_enum_type(it.value.translated_cpp_names.size()));
)~~~");
    generator.set("possible_include_path", ByteString::formatted("{}AsyncIterator", interface.name.replace("::"sv, "/"sv, ReplaceMode::All)));

                    // that inherits from Element, then with attr being the reflected content attribute name:
        }

JS::ThrowCompletionOr<GC::Ref<JS::Object>> @constructor_class@::construct([[maybe_unused]] FunctionObject& new_target)

        } else {


#include <LibJS/Runtime/Object.h>
    return cached_@attribute.cpp_name@;
    @parameter.type.name@ @cpp_name@;
        if (callback_function.is_legacy_treat_non_object_as_null && !type.is_nullable()) {
static void generate_return_statement(SourceGenerator& generator, IDL::Type const& return_type, IDL::Interface const& interface)

            scoped_generator.append(R"~~~(
                includes_boolean = true;
        iterator_generator.append(R"~~~(
        } else {
            function_generator.append(R"~~~(
            path_string = relative_path;
        descriptor.enumerable = false;
    explicit @prototype_class@(JS::Realm&);
)~~~");
{
                        // 1. If the given value is null, then:
    }
        VERIFY_NOT_REACHED();

            }
    if (!type.is_nullable() || type.name() != "FrozenArray"sv)
}
            sequence_generator.set("sequence.type", sequence_cpp_type.name);
    generator.append(R"~~~(
            }
            }
    WebIDL::log_trace(vm, "@class_name@::clear");
}
    JS_DECLARE_NATIVE_FUNCTION(for_each);
}
    }
void generate_iterator_prototype_header(IDL::Interface const& interface, StringBuilder& builder)
    // 1. Let Q be ? Get(jsValue, id).


        if (!interface.overload_sets.contains("delete"sv) && !interface.is_map_readonly) {
        "GamepadHapticActuator"sv,

using namespace Web::WebGL::Extensions;

    @value_type_check@
    if ((is_optional || type.is_nullable()) && !is<UnionType>(type)) {
    auto impl = TRY(throw_dom_exception_if_needed(vm, [&] { return @fully_qualified_name@::construct_impl(realm); }));
            scoped_generator.set("parameter.type.name.normalized", type->name());
        "IDBRecord"sv,
        } else {
            // For [CEReactions]: https://html.spec.whatwg.org/multipage/custom-elements.html#cereactions
        "PerformanceNavigation"sv,
            // 2. If method is not undefined, return the result of creating a sequence of that type from V and method.
} // namespace Web::Bindings
#include <LibJS/Runtime/TypedArray.h>
    }
        auto& element@recursion_depth@ = @value_cpp_name@_non_optional.at(i@recursion_depth@);
    @define_native_function@(realm, vm.names.keys, values, 0, default_attributes);
    [[maybe_unused]] u8 default_attributes = JS::Attribute::Enumerable;
    @define_direct_property@(vm.well_known_symbol_iterator(), realm.intrinsics().array_prototype()->get_without_side_effects(vm.names.values), JS::Attribute::Configurable | JS::Attribute::Writable);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::to_string)
    JS_OBJECT(@prototype_class@, JS::Object);
{
    case SequenceStorageType::Vector:

    } else {

                        // 1. If contentAttributeValue does not correspond to any state of attributeDefinition (e.g., it is null and there is no missing value default),
        // An ECMAScript value V is converted to an IDL callback function type value by running the following algorithm:
    bool should_generate_stringifier = true;
    }
    } else {
JS_DEFINE_NATIVE_FUNCTION(@class_name@::get)
    for (auto const& overload_set : interface.overload_sets) {
    auto queue = reactions_stack.element_queue_stack.take_last();
)~~~");
        "WebGLRenderingContext"sv,
                sequence_generator.append(R"~~~(
        // https://html.spec.whatwg.org/multipage/common-dom-interfaces.html#reflecting-content-attributes-in-idl-attributes
        generator.append(R"~~~(

            current_dictionary = &interface.dictionaries.find(current_dictionary_name)->value;
        return WebIDL::AsyncIterator::return_<@fully_qualified_name@>(realm, "@name@"sv, value);
    WebIDL::log_trace(vm, "@class_name@::delete_");
};
        scoped_generator.set("string_type", is_fly_string ? "Utf16FlyString"sv : "Utf16String"sv);
                break;
            // For one of these primary reflection extended attributes, its reflected content attribute name is the
    }

)~~~");

)~~~");
        }
    [[maybe_unused]] auto& vm = realm.vm();
    VERIFY(it != idl_type_map.end());
        }
    if (!define_on_existing_object) {
JS_DEFINE_NATIVE_FUNCTION(@class_name@::entries)
using namespace Web::Fetch;
namespace Web::Bindings {
)~~~");
        "ViewTransition"sv,
                attribute_generator.append(R"~~~(

        if (!parameter.type->is_nullable()) {
        if (includes_enumeration) {
        }

        auto found = false;
            if (includes_object) {

        if (function.extended_attributes.contains("SecureContext")) {

    auto queue = reactions_stack.element_queue_stack.take_last();
{
    }

        // 6. Set element's custom element state to "custom".
    if (HTML::UniversalGlobalScopeMixin::expose_experimental_interfaces()) {)~~~");
    if (TRY(object.is_named_property_exposed_on_object(property_name))) {
        return { .name = "float", .sequence_storage_type = SequenceStorageType::Vector };
                        attribute_generator.append(R"~~~(
        }
        if (dictionary_type) {
    if (maybe_retval.is_throw_completion())
)~~~");
public:
        }
                for (auto j = 0; j < argument_count; ++j) {
            // If a reflected IDL attribute has the type USVString:
        if (optional) {
    return result;
        // For [CEReactions]: https://html.spec.whatwg.org/multipage/custom-elements.html#cereactions
    // 4. Let idlObject be null.
        auto* current_dictionary = &interface.dictionaries.find(current_dictionary_name)->value;
            enum_member_name = optional_default_value->substring_view(1, optional_default_value->length() - 2);
                break;
#include <LibWeb/WebIDL/OverloadResolution.h>
    }
        "ArrayBuffer"sv,


            else if (auto legacy_lenient_setter_identifier = attribute.extended_attributes.get("LegacyLenientSetter"sv); legacy_lenient_setter_identifier.has_value()) {
)~~~");
        "SVGTransform"sv,
            // 6. If a value value was returned from the original steps, return value.
            }
                        attribute_generator.set("missing_enum_default_value", missing_value_default.has_value() ? missing_value_default.value().view() : ""sv);

        // 5. For each argument in arguments:
                    } else {
    }

        return maybe_exception.release_error();
        "CSSStyleValue"sv,
#include <LibWeb/Bindings/ExceptionOrUtils.h>
            function_generator.set(".arguments", "vm");
    if (isinf(@cpp_name@) || isnan(@cpp_name@)) {
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::InvalidRestrictedFloatingPointParameter, "@parameter.name@");
    }
            attribute_generator.set("attribute.cpp_name", implemented_as);

        // A JavaScript value V is converted to an IDL FrozenArray<T> value by running the following algorithm:
                union_platform_object_type_generator.set("platform_object_type", type->name());
            if (interface.enumerations.contains(type->name())) {
@constructor_class@::~@constructor_class@()
                //              FIXME: 1. If parsedValue is less than minimum, then return minimum.
    WebIDL::log_trace(vm, "@class_name@::delete_");
        bool includes_bigint = false;

            //    1. Return the IDL bigint value that represents the same numeric value as x.
            }
            if (type->name() == "WindowProxy"sv) {
    define_direct_property(vm.names.name, JS::PrimitiveString::create(vm, "@name@"_string), JS::Attribute::Configurable);

            attribute_generator.append(R"~~~(
                overloads.append(move(item));
                    dictionary_generator.append(R"~~~(
    if (@js_name@@js_suffix@.is_object())
            "template")) {

#include <LibJS/Runtime/GlobalObject.h>
        scoped_generator.append(R"~~~(
)~~~");
        "WebGLVertexArrayObjectOES"sv,

        enum_generator.append(R"~~~(
{
    }
CppType idl_type_name_to_cpp_type(Type const& type, Interface const& interface)
            maplike_generator.appendln("    JS_DECLARE_NATIVE_FUNCTION(set);");


            }
        // and calling resolve_overload() entirely, avoiding multiple heap allocations.
    GC::Ref<JS::Set> set = impl->set_entries();
    elements.ensure_capacity(cpp_value->size());
    }
                        attribute_generator.set("invalid_enum_default_value", invalid_value_default.has_value() ? invalid_value_default.value().view() : ""sv);
namespace Web::Bindings {
    @result_expression@ JS::Value(const_cast<JS::Object*>(@value@));

    define_direct_property(vm().well_known_symbol_to_string_tag(), JS::PrimitiveString::create(vm(), "@namespaced_name@"_string), JS::Attribute::Configurable);
    impl->set_attribute_value("@attribute.reflect_name@"_fly_string, String::number(new_value));
            }
                        attribute_generator.append(R"~~~(
        "Selection"sv,
                        // The setter steps are:
        if (!constructor.parameters.is_empty()) {
        auto enum_generator = generator.fork();
            }

        if (attribute.type->name() == "Promise"sv) {
{
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "@parameter.type.name@");
#include <LibJS/Runtime/Value.h>
}
                //    1. Let parsedValue be the result of non-negative integer parsing contentAttributeValue.
            attribute_generator.set("attribute.cpp_name", make_input_acceptable_cpp(attribute.name.to_snakecase()));
                generate_to_cpp(generator, attribute, "value", "", "cpp_value", interface, attribute.extended_attributes.contains("LegacyNullToEmptyString"));
    }
    return vm().throw_completion<JS::TypeError>(JS::ErrorType::NotAConstructor, "@namespaced_name@");

    }
    WebIDL::log_trace(vm, "@class_name@::size");
)~~~");
    if (type.name() == "ArrayBufferView")
            auto constant_generator = function_generator.fork();
// https://webidl.spec.whatwg.org/#js-map-clear
)~~~");
)~~~");
    )~~~");
    }
)~~~");
    SourceGenerator generator { builder };
            }
        "CredentialsContainer"sv,
)~~~");
)~~~");

            scoped_generator.append(R"~~~(
)~~~");
    generator.set("namespaced_name", interface.namespaced_name);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::entries)
using namespace Web::Encoding;
                //       FIXME: 3. If parsedValue is not an error and the reflected IDL attribute is clamped to the range:
        impl->set_@attribute.cpp_name@({});
    function_generator.set("class_name", class_name);
    auto constructor_generator = generator.fork();
using namespace Web::Serial;
}
            }
    else
        if (is_platform_object(sequence_generic_type.parameters().first())) {
        constructor_generator.append(R"~~~(

                } else {
        if (interface.map_key_type.value()->is_string()) {
        "Table"sv,
        "IDBCursor"sv,
        StringView idl_type;
            // 3. Let created be ! CreateDataProperty(result, jsKey, jsValue).
    )~~~");
            "mutable",
    // To create an IDL value of type sequence<T> given an iterable iterable and an iterator getter method, perform the following steps:
    if (!@js_name@@js_suffix@.is_undefined()) {
using namespace Web::URLPattern;
            generator.append(R"~~~(
        }

                    // FIXME: Handle "an interface that inherits from Element".
            @cpp_name@.unchecked_append(move(to_string_result));
        if (value.equals_ignoring_ascii_case(retval)) {
        "CSSKeywordValue"sv,
{
        return { .name = "GC::Ref<WebIDL::CallbackType>", .sequence_storage_type = SequenceStorageType::RootVector };
        }
                } else {
                        // 6. If a value value was returned from the original steps, return value.
    auto @cpp_name@ = GC::make_root(promise_capability);
        "WebGLShader"sv,
    SourceGenerator generator { builder };
        auto& sequence_type = parameterized_type.parameters().first();
        if (any_of(overload_set.value, [](auto const& function) { return function.extended_attributes.contains("Unscopable"); })) {

    auto value = JS::js_undefined();

)~~~");
    })~~~");
        return builder.to_byte_string();
    //    11.2. Set instance.[[Set]] as defined in § 3.9.2 [[Set]].
        //     1. If types includes a sequence type, then:
            scoped_generator.append(R"~~~(
    if (!@js_name@@js_suffix@.is_undefined()) {
        // 1. If V is not an Object, throw a TypeError.
    SourceGenerator generator { builder };
                // The getter steps are:
        enum_generator.set("enum.default.cpp_value", *default_value_cpp_name);

    if (!@legacy_null_to_empty_string@ || !@js_name@@js_suffix@.is_null()) {
{
#include "IDLGenerators.h"

                    // * The getter steps are:
                if (!interface.enumerations.contains(type->name()))
        // 2. Push I onto stack.
            if (attribute.extended_attributes.contains("FIXME"))
)~~~");
        attribute_generator.append(R"~~~(
    }
            }
}

)~~~");
    emit_includes_for_all_imports(interface, generator, interface.pair_iterator_types.has_value(), interface.async_value_iterator_type.has_value());
        "MediaList"sv,
    }
    auto& realm = *vm.current_realm();
{
        if (generated_reflected_element_array) {
    if (generate_unforgeables == GenerateUnforgeables::No) {

            for (auto second_item_index = first_item_index + 1; second_item_index < items.size(); ++second_item_index) {
)~~~");
{

        return vm.throw_completion<JS::TypeError>(JS::ErrorType::MissingRequiredProperty, "@member_key@");
)~~~");
    if (parameter.type->is_nullable()) {
        }


        "Module"sv,
            maplike_generator.append(R"~~~(
            } else {



        "TrustedScriptURL"sv,
        for (auto& imported_interface : interface->imported_modules) {

)~~~");
        } else {
void @constructor_class@::initialize(JS::Realm& realm)
        if (!interface->will_generate_code())
    auto retval = TRY(throw_dom_exception_if_needed(vm, [&] { return impl->@attribute.cpp_name@(); }));
        } else {
JS_DEFINE_NATIVE_FUNCTION(@class_name@::clear)
    //        See the spec links for details
    for (auto& key@recursion_depth@ : record_keys@recursion_depth@) {


            }
{
            constant_generator.append(R"~~~(
        else
    if (generate_unforgeables == GenerateUnforgeables::No) {
)~~~");
    SourceGenerator generator { builder };
    SourceGenerator generator { builder };
        //     1. If types includes boolean, then return the result of converting V to boolean.
        if (!@js_name@@js_suffix@.is_object() || !is<@parameter.type.name.normalized@>(@js_name@@js_suffix@.as_object()))
            union_generator.append(R"~~~(

        VERIFY_NOT_REACHED();
        if (numeric_type) {
      @result_expression@ @value@->callback;
static size_t resolve_distinguishing_argument_index(Interface const& interface, Vector<EffectiveOverloadSet::Item> const& items, size_t argument_count)

using namespace Web::WebAudio;
        builder.append(type.name());
    scoped_generator.set("parameter.type.name", type->name());

{


        }
        )~~~");
        if (is_javascript_builtin(type))
Vector<StringView> g_header_search_paths;
    {
    // might simply need to add another type here.
        }

}


        return vm.throw_completion<JS::TypeError>(JS::ErrorType::InvalidEnumerationValue, @js_name.as_string@, "@parameter.type.name@");

)~~~");
            if (!optional) {
}
        auto& constructor = interface.constructors[0];
}
            scoped_generator.append(R"~~~(
            }
        if (!attribute.readonly || attribute.extended_attributes.contains("Replaceable"sv) || attribute.extended_attributes.contains("PutForwards"sv) || attribute.extended_attributes.contains("LegacyLenientSetter")) {

    } else if (optional) {
)~~~");
            scoped_generator.append(R"~~~(
            return function_generator.fork();

            } else {
#include <LibJS/Runtime/FunctionObject.h>
}
        "TrustedTypePolicyFactory"sv,
            auto attribute_generator = generator_for_member(attribute.name, attribute.extended_attributes);
        @cpp_name@ = TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));
    if (!retval.has_value())
        "CanvasGradient"sv,
                VERIFY(target_realm);
)~~~");
        }
    auto arg@argument.index@ = vm.argument(@argument.index@);
        if (attribute.extended_attributes.contains("Unscopable")) {
                        dbgln("Don't know how to handle optional default value of `{}`", *optional_default_value);
    // 3.2. Let prototype be ? Get(newTarget, "prototype").
static void generate_arguments(SourceGenerator& generator, Vector<IDL::Parameter> const& parameters, StringBuilder& arguments_builder, IDL::Interface const& interface)
    if (!@js_name@@js_suffix@.is_@nullish_or_undefined@())
            union_generator.append(R"~~~(
        function_generator.set("overload_id", ByteString::number(i));
)~~~");
            scoped_generator.append(R"~~~(
        if (type.is_nullable()) {
        StringBuilder builder;
            IDL::Parameter idl_parameter { .type = *string_type, .name = parameter.name, .optional_default_value = {}, .extended_attributes = {} };
            attribute_generator.set("attribute.return_value_name", return_value_name);


                    case Optionality::Variadic:
    impl->on_map_modified_from_js({});
)~~~");


#include <LibJS/Runtime/Error.h>
    } else {
    generator.append(R"~~~(

)~~~");
    generator.append(R"~~~(

    GC::RootVector<JS::Value> @cpp_name@ { vm.heap() };
        if (!it.value.is_original_definition)
)~~~");
    return JS::js_undefined();
        bool overload_is_variadic = false;
        // https://webidl.spec.whatwg.org/#js-sequence
            scoped_generator.append(R"~~~(
    generate_using_namespace_definitions(generator);
    auto* impl = TRY(impl_from(vm));
    // 3. Invoke collect attribute values of an inheritance stack given this, stack, and map.
            auto union_numeric_type_generator = union_generator.fork();

                        auto valid_enumerations_type = attribute.extended_attributes.get("Enumerated").value();
        }
            union_generator.append(R"~~~(
#include <LibJS/Runtime/ArrayBuffer.h>
)~~~");

        return "Vector"sv;


        generator.set("set_prototype", "object.set_prototype");
    auto callback = vm.argument(0);
    // FIXME: If value is -0, set value to +0.
        "SpeechRecognitionResultList"sv,
)~~~");

        auto callback_type = vm.heap().allocate<WebIDL::CallbackType>(@js_name@@js_suffix@.as_object(), HTML::incumbent_realm());
                dictionary_generator.set("member_value_name", member_value_name);

    // 1. Return false.
}
            function_generator.set("overload_set.distinguishing_argument_index", ByteString::number(distinguishing_argument_index));
using namespace Web::Geometry;
        if (!path.starts_with(search_path))
        return JS::js_undefined();
void generate_async_iterator_prototype_implementation(IDL::Interface const& interface, StringBuilder& builder)
        { "long"sv, "WebIDL::Long"sv },
    return *impl;
    return JS::js_undefined();
        auto iterator_generator = generator.fork();


    TRY(impl->for_each([&](auto key, auto value) -> JS::ThrowCompletionOr<void> {
        builder.append(input);
    auto class_name = is_global_interface ? interface.global_mixin_class : interface.prototype_class;
)~~~");
    //    10.1. Define the regular operations of interface on instance, given realm.

            attribute_generator.set("attribute.name", attribute.name);
    auto steps = [&realm, &vm]() -> JS::ThrowCompletionOr<GC::Ref<WebIDL::Promise>> {
    auto content_attribute_value = impl->get_attribute("@attribute.reflect_name@"_fly_string);
            has_ce_reactions = true;
            setlike_generator.append(R"~~~(
        VERIFY(parameterized_type.parameters().size() == 2);
using namespace Web::ServiceWorker;
using namespace Web::IndexedDB;
        }
            // 4. If V is null or undefined, then
    auto prototype = TRY(new_target.get(vm.names.prototype));
#pragma once
)~~~");
                    if (attribute.extended_attributes.contains("Enumerated")) {
)~~~");
            distinguishing_argument_index = resolve_distinguishing_argument_index(interface, effective_overload_set, argument_count);
)~~~");
        "TrustedHTML"sv,
        enum_generator.set("enum.type.name", it.key);
using namespace Web::WebVTT;
    }
            )~~~");
    auto queue = reactions_stack.element_queue_stack.take_last();
            if (*parsed_value >= minimum && *parsed_value <= maximum) {

                        //     2. Run this's delete the content attribute.
static void emit_includes_for_all_imports(auto& interface, auto& generator, bool is_iterator = false, bool is_async_iterator = false)
#include <LibWeb/HTML/Scripting/SimilarOriginWindowAgent.h>
        if ((generate_unforgeables == GenerateUnforgeables::Yes && !has_unforgeable_attribute) || (generate_unforgeables == GenerateUnforgeables::No && has_unforgeable_attribute))
        return descriptor;
            // from Element, then with attr being the reflected content attribute name:
        // A record only allows the key to be a string.
        if (function.extended_attributes.contains("FIXME")) {
    for (auto& attribute : interface.static_attributes) {
        }
            enum_generator.append(R"~~~(
    }
                    // 3. Let attributeDefinition be the attribute definition of element's content attribute whose namespace is null
    return builder.to_byte_string();
        "Gamepad"sv,
        impl->set_@attribute.cpp_name@({});
                }
#include <LibWeb/Bindings/@prototype_name@.h>
    }

        auto* current_dictionary = &interface.dictionaries.find(type.name())->value;
            // 2. Let jsValue be value converted to a JavaScript value.
    sequence_generator.set("iterable_cpp_name", iterable_cpp_name);
    auto this_object = TRY(vm.this_value().to_object(vm));
            function_generator.set(".arguments", ByteString::formatted("vm, {}", arguments_builder.string_view()));
        "TextMetrics"sv,
        if (!IDL::is_platform_object(*parameter.type)) {
    auto prototype = TRY(new_target.get(vm.names.prototype));
                        union_generator.append(R"~~~(
    if (!@js_name@@js_suffix@.is_undefined()) {
        auto distinguishing_argument_index = 0u;

                    } else {
    JS_DECLARE_NATIVE_FUNCTION(get_size);
    if (!@js_name@@js_suffix@.is_object() || !is<@parameter.type.name.normalized@>(@js_name@@js_suffix@.as_object()))



        // These might be unused.
        has_ce_reactions = true;
{


    @cpp_type@ @cpp_name@;

)~~~");
        attribute_generator.append(R"~~~(
    if (@value@.has_value()) {
    if (interface.stringifier_attribute.has_value()) {
)~~~");
            if (argument.variadic) {
        // 8. Let i be n − 1.
                members.append(member);
{
            union_generator.append(R"~~~(
}
    generator.set("namespace_class", interface.namespace_class);
                        break;
    }

    return vm().throw_completion<JS::TypeError>(JS::ErrorType::ConstructorWithoutNew, "@namespaced_name@");
)~~~");
        "SpeechRecognitionAlternative"sv,
static ByteString make_input_acceptable_cpp(ByteString const& input)

        //    1. Let k be key converted to an ECMAScript value.
                }
)~~~");
)~~~");
        generate_from_integral(scoped_generator, type, generate_optional_integral_type);

        union_generator.append(R"~~~(
 */

    auto retval = maybe_retval.release_value();
    impl->on_set_modified_from_js({});

)~~~");
        "WebGLFramebuffer"sv,
        StringBuilder arguments_builder;

    generator.set("namespaced_name", interface.namespaced_name);
}

    GC::Ref<JS::Map> map = impl->map_entries();
)~~~");
                // 4. For each j in the range n to i, inclusive:
    }
{
    virtual ~@named_properties_class@() override;
        auto& parameterized_type = as<IDL::ParameterizedType>(*parameter.type);
    sequence_generator.append(R"~~~(
        argument_count_check_generator.set(".arg_count_suffix", "");
)~~~");
                // 2. Set prototype to the interface prototype object for interface in targetRealm.
using namespace Web::XPath;
        if (!interface.overload_sets.contains("clear"sv) && !interface.is_map_readonly)
            // 2. Let t be a type list.
using namespace Web::HighResolutionTime;
    Optional<GC::Root<JS::Object>> @cpp_name@;
)~~~");
                    union_generator.set("nullish_or_undefined", union_type.is_nullable() ? "nullish" : "undefined");
        if (!interface.overload_sets.contains("set"sv) && !interface.is_map_readonly) {
    // FIXME: 3. Let validThis be true if jsValue implements target, or false otherwise.


            iterator_generator.append(", @iterator_arguments@");
        TRY(throw_dom_exception_if_needed(vm, [&] { impl->set_cached_@attribute.cpp_name@({}); }));
{

            if (@js_name@@js_suffix@_enum_string == "@enum.alt.name@"sv)
    }
    for (auto const& function : interface.functions) {
#include <LibWeb/WebIDL/AsyncIterator.h>
            for (auto& member : members) {
)~~~");
    VERIFY_NOT_REACHED();
} // namespace Web::Bindings
        generator.append(R"~~~(
#include <LibWeb/WebIDL/CallbackType.h>

)~~~");
}

    auto receiver_value = TRY(impl->get("@attribute.name@"_utf16_fly_string));


        }
            constant_generator.set("constant.name", constant.name);
#include <LibWeb/DOM/Range.h>
                if (auto* @js_name@@js_suffix@_result = as_if<@platform_object_type@>(@js_name@@js_suffix@_object))
                attribute_generator.append(R"~~~(
        "OffscreenCanvasRenderingContext2D"sv,
    function_generator.appendln("    switch (min(@max_argument_count@, vm.argument_count())) {");
                attribute_generator.append(R"~~~(
#include <LibWeb/Bindings/@class_name@.h>

{
            continue;
#include <LibJS/Runtime/Iterator.h>
)~~~");
    u32 new_value = minimum;
JS::ThrowCompletionOr<GC::Ref<JS::Object>> @constructor_class@::construct(JS::FunctionObject& new_target)
        }
            scoped_generator.append(R"~~~(

)~~~");
            attribute_generator.append(R"~~~(
            attribute_generator.append(R"~~~(
    GC::Ref<JS::Map> map = impl->map_entries();
        if (interface.value_iterator_type.has_value()) {
            return @union_type@ { TRY(@js_name@@js_suffix@_to_dictionary(@js_name@@js_suffix@)) };
            }
    //       Later, `generate_overload_arbiter()` produces individual overload sets for each possible N.
// FIXME: Generate this automatically somehow.
            union_generator.append(R"~~~(
        }
    Optional<@union_type@> @cpp_name@;
                string_type = type;
            // GC::RootVector is non-copyable, and the implementations likely want ownership of the
            bool created = MUST(result->create_data_property(js_key, js_value));
                function_generator.appendln("        overloads.empend(@overload.callable_id@, @overload.types@, @overload.optionality_values@);");
                // 5. Let maximum be 2147483647 if the reflected IDL attribute is not clamped to the range; otherwise clampedMax.
    };




    for (auto& entry : *set) {
    )~~~");
        generate_to_cpp(generator, parameter, "arg", ByteString::number(argument_index), parameter.name.to_snakecase(), interface, legacy_null_to_empty_string, parameter.optional, parameter.optional_default_value, parameter.variadic, 0);
    auto& @value_cpp_name@_non_optional = @value@.value();
        return { .name = type.name(), .sequence_storage_type = SequenceStorageType::Vector };
            scoped_generator.set("value", ByteString::formatted("{}.value()", value));


    WebIDL::log_trace(vm, "@class_name@::has");
    if (sequence_cpp_type.sequence_storage_type == SequenceStorageType::Vector) {
    auto scoped_generator = generator.fork();
JS_DEFINE_NATIVE_FUNCTION(@class_name@::for_each)
)~~~");
        return { .name = ByteString::formatted("OrderedHashMap<{}, {}>", record_key_cpp_type.name, record_value_cpp_type.name), .sequence_storage_type = SequenceStorageType::Vector };

        return x_number;
    JS_DECLARE_NATIVE_FUNCTION(@function.name:snakecase@@overload_suffix@);

        overloads.ensure_capacity(@overload_count@);
        if (includes_callable) {
    @else@if (@js_name.as_string@ == "@enum.alt.name@"sv)
        auto maplike_generator = generator.fork();
            }
            }
    impl->set_@attribute.cpp_name@(*cpp_value);
        // 2. Let n be the size of arguments.
    scoped_generator.set("result_expression", result_expression);
            for (auto i = 0u; i < overload_set.value.size(); ++i) {
)~~~");
        auto current_dictionary_name = parameter.type->name();
    JS::Value @attribute.return_value_name@_wrapped;
{
            }
                // 1. Push a new element queue onto this object's relevant agent's custom element reactions stack.
        generator.append(R"~~~(
    @define_native_function@(realm, vm.names.forEach, for_each, 1, default_attributes);


    void define_unforgeable_attributes(JS::Realm&, JS::Object&);
    JS_DECLARE_NATIVE_FUNCTION(has);
            setlike_generator.append(R"~~~(
static void generate_constructors(SourceGenerator& generator, IDL::Interface const& interface)

        }
}
                    }
)~~~");
        } else {
                        attribute_generator.append(R"~~~(

            scoped_generator.append(R"~~~(
    No,
    WebIDL::log_trace(vm, "@class_name@::for_each");
    generator.set("name", ByteString::formatted("{}Iterator", interface.name));

        builder.append("::"sv);
};
#include <AK/TypeCasts.h>

        bool found_indistinguishable = false;

    function_generator.append(R"~~~(
                    enum_generator.set("enum.alt.value", it.value);
{
)~~~");
)~~~");
    auto& realm = *vm.current_realm();
    auto function_generator = generator.fork();
        function_generator.set("constructor_class", class_name);
    virtual ~@class_name@();
            // FIXME: Do constants need to be added to the unscopable list?

                    }
                        //     3. Return.
    WebIDL::log_trace(vm, "@class_name@::size");
                i++;

    }
        if (!interface.overload_sets.contains("delete"sv) && !interface.is_set_readonly) {
        // NOTE: Create a wrapper lambda so that if the function steps return an exception, we can return that in a rejected promise.
        VERIFY(x.is_number());
        }
    generator.set("prototype_class", interface.prototype_class);
                // 2. Run the originally-specified steps for this construct, catching any exceptions. If the steps return a value, let value be the returned value. If they throw an exception, let exception be the thrown exception.

        "CloseWatcher"sv,
        "PeriodicWave"sv,

        union_generator.append(R"~~~(
    function_generator.set("function.name:snakecase", make_input_acceptable_cpp(overload_set.key.to_snakecase()));
        for (auto const& entry : it.value.translated_cpp_names) {
            auto attribute_name = attribute.extended_attributes.get("Reflect").value();
        if (attribute.extended_attributes.contains("FIXME")) {
    if (@value@.has_value()) {

        return cached_@attribute.cpp_name@;
            --i;
    if (type.name().is_one_of("sequence"sv, "FrozenArray"sv)) {
            scoped_generator.append(R"~~~(
JS::ThrowCompletionOr<bool> @named_properties_class@::internal_delete(JS::PropertyKey const&)
            VERIFY(attribute.readonly);
                    case Optionality::Required:
    virtual void finalize() override;
    auto& window = as<HTML::Window>(HTML::current_principal_global_object());
    : Object(ConstructWithPrototypeTag::Tag, realm.intrinsics().object_prototype())
        attribute_generator.set("attribute.name", attribute.name);
    auto shortest_length = interface.constructors.is_empty() ? 0u : NumericLimits<size_t>::max();
    @sequence.storage_type@<@sequence.type@> @cpp_name@;

    WebIDL::log_trace(vm, "@class_name@::values");


    virtual void initialize(JS::Realm&) override;
    GC::Ref<JS::Set> set = impl->set_entries();
    // 2. Otherwise, end these steps and allow the exception to propagate.
)~~~");
        }


    impl->on_set_modified_from_js({});

        if (overload_is_variadic) {
            scoped_generator.append(R"~~~(
    generator.set("prototype_name", interface.prototype_class); // Used for Global Mixin
public:
        auto next_iteration_index = iteration_index + 1;
        auto function_generator = generator.fork();
        if (overload_set.value.size() > 1) {
        auto const& arguments = overload.parameters;
    if (!has_ce_reactions && interface.indexed_property_setter.has_value() && interface.indexed_property_setter->extended_attributes.contains("CEReactions"))
)~~~");
    MUST(unscopable_object->create_data_property("@function.name@"_utf16_fly_string, JS::Value(true)));
    // 4. Let isValue be null.
        auto* wrapped_element@recursion_depth@ = &(*element@recursion_depth@);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::@function.name:snakecase@@overload_suffix@)
    No,
    @result_expression@ JS::PrimitiveString::create(vm, Bindings::idl_enum_to_string(@value@));
        generate_to_cpp(record_generator, value_parameter, "value", ByteString::number(recursion_depth), ByteString::formatted("typed_value{}", recursion_depth), interface, false, false, {}, false, recursion_depth + 1);
    }
// FIXME: Generate this automatically somehow.
        // 7. Set element's custom element definition to definition.
        auto stringifier_generator = generator.fork();
    }

{
                optionality_values.append(Optionality::Variadic);
                auto attribute_name = attribute.extended_attributes.get("Reflect").value();
                    dictionary_generator.append(R"~~~(
                break;
    WebIDL::log_trace(vm, "@class_name@::keys");
    WebIDL::log_trace(vm, "@class_name@::to_string");
} // namespace Web::Bindings
using namespace Web::TrustedTypes;
        for (auto const& overload : overloads_set) {

        auto union_types = union_type.flattened_member_types();
        return true;
{
    }
            sequence_generator.set("sequence.storage_type", sequence_storage_type_to_cpp_storage_type_name(sequence_cpp_type.sequence_storage_type));
        "ReadableStream"sv,
        function_generator.set("function.name:snakecase", make_input_acceptable_cpp(overload_set.key.to_snakecase()));

    // NOTE: Create a wrapper lambda so that if the function steps return an exception, we can return that in a rejected promise.
        return JS::js_undefined();
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, @js_name@@js_suffix@);
    if (!callback.is_function())
{
        auto& callback_function = interface.callback_functions.find(parameter.type->name())->value;

static void generate_prototype_or_global_mixin_declarations(IDL::Interface const& interface, StringBuilder& builder)
            // If a reflected IDL attribute has the type boolean:
                            attribute_generator.append(R"~~~(
)~~~");
        }

    Optional<IDL::EffectiveOverloadSet> effective_overload_set;
            generate_constructor(generator, constructor, interface, has_html_constructor);

        // FIXME: This (i) is a hack to make sure we don't generate duplicate variable names.
)~~~");

        return builder.to_byte_string();
                scoped_generator.append(R"~~~(
        StringBuilder to_variant_captures;
{
        scoped_generator.append(R"~~~(

    generator.append(R"~~~(
    if (!@js_name@@js_suffix@.is_object())
#include <LibJS/Runtime/Object.h>
    @union_type@ @cpp_name@ = @js_name@@js_suffix@.is_undefined() ? @parameter.optional_default_value@ : TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));


            } else {
static void generate_wrap_statement(SourceGenerator& generator, ByteString const& value, IDL::Type const& type, IDL::Interface const& interface, StringView result_expression, size_t recursion_depth = 0, bool is_optional = false, size_t iteration_index = 0)
static void generate_prototype_or_global_mixin_initialization(IDL::Interface const& interface, StringBuilder& builder, GenerateUnforgeables generate_unforgeables)
        }
        StringBuilder window_exposed_only_members_builder;

{
                dictionary_generator.set("member_key", member.name);
#include <LibWeb/WebIDL/Types.h>
        } else {
    forked_generator.append(R"~~~(
        if (function.extended_attributes.contains("FIXME"))
    // 2. Otherwise, end these steps and allow the exception to propagate.
)~~~");
        @cpp_name@ = @parameter.optional_default_value@@string_suffix@;
        auto& parameterized_type = as<IDL::ParameterizedType>(type);
#include <LibWeb/DOM/NodeFilter.h>
        // Handle Enum? values, which were null-checked above
            }
#pragma once

{
namespace Web::Bindings {
        }

        sequence_generator.append(R"~~~(
        return { .name = "bool", .sequence_storage_type = SequenceStorageType::Vector };
    auto actual_element = element.get<GC::Ref<DOM::Element>>();
            else if (attribute.type->name() == "unsigned long") {
            break;
)~~~");
            item.callable_id = overload_id;

    }

        did_set_to_missing_value = true;
    )~~~");
        "XRSession"sv,
        bool first = true;
    SourceGenerator generator { builder };
    if (it->cpp_type == "bool"sv) {
        // Note: This covers steps 6-8 for when Buffersource is in a union with a type other than "object".


    auto native_@attribute.getter_callback@ = host_defined_intrinsics(realm).ensure_web_unforgeable_function("@namespaced_name@"_utf16_fly_string, "@attribute.name@"_utf16_fly_string, @attribute.getter_callback@, UnforgeableKey::Type::Getter);
        generator.append(R"~~~(
    else
    if (argument_count == 0)
    set_prototype(&ensure_web_prototype<@prototype_base_class@>(realm, "@parent_name@"_fly_string));
                    }
)~~~");
    auto key_arg = vm.argument(0);
            if (type->is_numeric()) {

    if (interface.pair_iterator_types.has_value()) {
        if (!interface.overload_sets.contains("clear"sv) && !interface.is_set_readonly) {
    return TRY(throw_dom_exception_if_needed(vm, [&] { return @iterator_name@::create(*impl, Object::PropertyKind::Value); }));
    u32 minimum = 0;
        function_generator.append(R"~~~(
)~~~");
)~~~");
void @namespace_class@::finalize()
    return JS::Object::internal_get_own_property(property_name);
    JS_DECLARE_NATIVE_FUNCTION(for_each);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::delete_)
)~~~");

        builder.append(type.name());

                attribute_generator.append(R"~~~(
    generate_constructors(generator, interface);
#include <LibWeb/WebIDL/Buffers.h>

    collect_attribute_values_of_an_inheritance_stack(function_generator, inheritance_chain);

JS::Value @dictionary.name:snakecase@_to_value(JS::Realm& realm, @dictionary.name@ const& dictionary)
    VERIFY(!retval.has_value() || valid_values.contains_slow(retval.value()));
                constructor_generator.append(R"~~~(
                    // Assume struct member is Optional<T> and _don't_ assign the generated default

            constructor_generator.set(".constructor_arguments", arguments_builder.string_view());

)~~~");
        auto enum_generator = scoped_generator.fork();


    generator.append(R"~~~(
    function_generator.set("max_argument_count", ByteString::number(maximum_argument_count));
        paths_imported.set(interface->module_own_path);
        iterator_generator.append(R"~~~(
    return *actual_element;
    @name@::finalize(*this);
        // https://webidl.spec.whatwg.org/#es-record
    auto& realm = *vm.current_realm();
)~~~");
    }));
)~~~");
    scoped_generator.set("cpp_name", acceptable_cpp_name);
        "ClipboardItem"sv,
        function_generator.set("function.name:snakecase", make_input_acceptable_cpp(overload_set.key.to_snakecase()));
    virtual JS::ThrowCompletionOr<bool> internal_delete(JS::PropertyKey const&) override;
} // namespace Web::Bindings
            "register",
        "Animation"sv,
)~~~");
)~~~");
} // namespace Web::Bindings
    // Optimization: overloaded functions' arguments count is checked by the overload arbiter

                        attribute_generator.append(R"~~~(
    if (type.name() == "record") {
)~~~");
    } else if (is_global_interface) {
                sequence_generator.append(R"~~~(
    auto argument_count_check_generator = generator.fork();

        "WebGLTexture"sv,
    : Object(ConstructWithPrototypeTag::Tag, realm.intrinsics().error_prototype())
            IDL::Parameter idl_parameter { .type = *numeric_type, .name = parameter.name, .optional_default_value = {}, .extended_attributes = {} };
        generate_overload_arbiter(generator, overload_set, interface, interface.constructor_class, IsConstructor::No);
    virtual void initialize(JS::Realm&) override;
        }
  }
        enum_generator.append(R"~~~(
            if (explicit_null) {
    generator.append(R"~~~(
    //    10.2. Define the regular attributes of interface on instance, given realm.
    visitor.visit(m_realm);
        if (type.name() == "FrozenArray"sv) {
    // 1. Let registry be current global object's custom element registry.

        if (!interface.overload_sets.contains("delete"sv) && !interface.is_set_readonly) {
        }

        scoped_generator.append(R"~~~(
        } else {
{
            attribute_generator.set("attribute.setter_callback", attribute.setter_callback_name);
        "Float16Array"sv,
    auto has_keyword = false;
@named_properties_class@::@named_properties_class@(JS::Realm& realm)
        scoped_generator.append(R"~~~(
    for (size_t i@recursion_depth@ = 0; i@recursion_depth@ < @value@.size(); ++i@recursion_depth@) {
{
#    include <LibWeb/Bindings/@prototype_base_class@.h>
)~~~");
@prototype_class@::~@prototype_class@()
    }
    @set_prototype@(&ensure_web_prototype<@prototype_name@>(realm, "@name@"_fly_string));

using namespace Web::XHR;

            union_numeric_type_generator.append(R"~~~(
                if (member.required) {
    WebIDL::log_trace(vm, "@class_name@::set");
                        auto invalid_value_default = valid_enumerations.extended_attributes.get("InvalidValueDefault");
    generator.set("prototype_base_class", interface.prototype_base_class);
    JS_DECLARE_NATIVE_FUNCTION(get);
        generator.append(R"~~~(

    auto* impl = TRY(impl_from(vm));
        if (!attribute.readonly)
)~~~");

            scoped_generator.set("type", ByteString::formatted("JS::{}", type.name()));
        // FIXME: Replace this with support for callback interfaces. https://webidl.spec.whatwg.org/#idl-callback-interface

        (void)realm;
            return function.name == "toJSON" && function.extended_attributes.contains("Default");
            continue;

    if (interface.callback_functions.contains(type.name()))
        attribute_generator.append(R"~~~(
    GC::Ptr<@parameter.type.name.normalized@> @cpp_name@;


    for (auto& constant : interface.constants) {

        }
        function_generator.append(R"~~~(
        scoped_generator.append(R"~~~(
    return false;
            overloads.append(move(item));
        (void)realm;
        if (cache_result) {
    auto& realm = this->realm();
        return true;
    impl->set_prototype(&prototype.as_object());
{
    auto is_utf16_string = parameter.type->name().contains("Utf16"sv);
}
    @union_type@ @cpp_name@ = TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));
    if (is<UnionType>(type)) {
#include <LibJS/Runtime/ArrayBuffer.h>
        maximum_argument_count = max(maximum_argument_count, overload.types.size());
    argument_count_check_generator.set("function.nargs", ByteString::number(argument_count));
)~~~");
    function_generator.set("overload_suffix", function.is_overloaded ? ByteString::number(function.overload_index) : ByteString::empty());

                attribute_generator.set("attribute.reflect_name", attribute_name);
        impl->remove_attribute(content_attribute);
}
        for (auto const& child_type : type_list) {
    JS_DECLARE_NATIVE_FUNCTION(add);
        "CSSNumericValue"sv,
        return WebIDL::create_rejected_promise(realm, maybe_retval.error_value())->promise();
    // FIXME: Steps 8...11. of the "internally create a new object implementing the interface @name@" algorithm
        if (!attribute.readonly || attribute.extended_attributes.contains("LegacyLenientSetter"sv) || attribute.extended_attributes.contains("PutForwards"sv) || attribute.extended_attributes.contains("Replaceable"sv)) {
        stringifier_generator.append(R"~~~(
    auto overloads_set = compute_the_effective_overload_set(overload_set);
                        // 5. Return contentAttributeValue.
        retval = MUST(Infra::convert_to_scalar_value_string(*content_attribute_value));
        VERIFY_NOT_REACHED();
        "CSSTransformComponent"sv,
    // 2. If NewTarget is equal to the active function object, then throw a TypeError.
)~~~");
        auto& union_type = as<IDL::UnionType>(type);
        to_variant_captures.append("&vm, &realm"sv);
        } else {
        "PerformanceMark"sv,
                callback_function_generator.append("&& !@js_name@@js_suffix@.is_undefined()");
    SourceGenerator generator { builder };
    }
            }
    // 3. Assert: object implements A.

    for (auto& attribute : interface.attributes) {
        }

        auto& parameterized_type = as<ParameterizedType>(type);
            union_generator.append(R"~~~(

            union_generator.append(R"~~~(

            // NOTE: generate_to_cpp doesn't use the parameter name.
            // NOTE: While we are using const&, the underlying type for wrappable types in unions is (Nonnull)RefPtr, which are not references.
                }
        generator.append("    \"");
        if (type.is_nullable() || is_optional) {
            union_generator.append(R"~~~(
#include <LibWeb/HTML/Window.h>



                    // * The getter steps are:

        //    2. If types includes object, then return the IDL value that is a reference to the object V.
            // 3. Assert: Type(x) is Number.
#include <LibWeb/WebIDL/Tracing.h>
        constructor_generator.append(R"~~~(
    // might simply need to add another type here.
{
            else if (attribute.type->name() == "long") {
    GC::Ref<JS::Map> map = impl->map_entries();

void @namespace_class@::initialize(JS::Realm& realm)
class @prototype_class@ : public JS::Object {
        } else {
                        auto missing_value_default = valid_enumerations.extended_attributes.get("MissingValueDefault");

        "IntersectionObserverEntry"sv,
    if (vm.argument_count() > @js_suffix@) {
                        // 2. Run the originally-specified steps for this construct, catching any exceptions. If the steps return a value, let value be the returned value. If they throw an exception, let exception be the thrown exception.
        generator.set("constructor.length", "0");

        } else {
            sequence_generator.append(R"~~~(
static ByteString generate_constructor_for_idl_type(Type const& type)
        "MediaKeySystemAccess"sv,

            @cpp_name@.ensure_capacity(vm.argument_count() - @js_suffix@);
    return inheritance_chain;
)~~~");
            // FIXME: Ideally we would not need to do this const_cast, but we currently rely on temporary
    };
    generator.set("prototype_class", ByteString::formatted("{}IteratorPrototype", interface.name));
    @define_native_function@(realm, vm.names.values, values, 0, default_attributes);
    }

        }
                //      check on a GC::Ptr<T>). So to save some complexity in the generator, give ourselves a hint of what to do.
            if (attribute.extended_attributes.contains("CEReactions")) {
    Base::initialize(realm);

        if (@js_name@@js_suffix@.is_string()) {
    }
// https://webidl.spec.whatwg.org/#js-map-values
    virtual bool eligible_for_own_property_enumeration_fast_path() const override final { return false; }
                        types_builder.append(", "sv);
            function_generator.append(R"~~~(


            if (attribute.extended_attributes.contains("SecureContext")) {

    if (generate_unforgeables == GenerateUnforgeables::No) {
    //    10.6. Set instance.[[SetPrototypeOf]] as defined in § 3.8.1 [[SetPrototypeOf]].
    if (!has_ce_reactions && interface.named_property_setter.has_value() && interface.named_property_setter->extended_attributes.contains("CEReactions"))
}
            }
    generator.append(R"~~~(

    Optional<GC::Root<WebIDL::BufferSource>> @cpp_name@;
            if (!attribute.extended_attributes.contains("CEReactions")) {
        return WebIDL::AsyncIterator::next<@fully_qualified_name@>(realm, "@name@"sv);

private:
    for (auto const& overload_set : interface.constructor_overload_sets) {
)~~~");
            union_generator.append(R"~~~(
    Base::visit_edges(visitor);
    auto retval = impl->get_the_attribute_associated_elements(content_attribute, TRY(throw_dom_exception_if_needed(vm, [&] { return impl->@attribute.cpp_name@(); })));
using namespace Web::PerformanceTimeline;
using namespace Web::Geolocation;
    GC_DECLARE_ALLOCATOR(@prototype_class@);
)~~~");
    Optional<GC::Root<JS::Object>> @cpp_name@;

    for (auto const& it : interface.dictionaries) {
                // 2. Let o be an optionality list.
    if (cpp_value >= minimum && cpp_value <= 2147483647)
                    optionality_builder.append("IDL::Optionality::"sv);
        } else {
)~~~");
        bool includes_window_proxy = false;
                // 2. Let contentAttributeValue be the result of running this's get the content attribute.
    // 1. Let A be the interface for the named properties object O.
        generator.appendln("\"sv,");
        }
            // 3.2: Let prototype be ? Get(newTarget, "prototype").
            enum_generator.append(R"~~~(
    generate_using_namespace_definitions(generator);
            has_keyword = true;
    if (function.return_type->name() == "Promise"sv) {
        // The lambda must take the JS::Value to convert as a parameter instead of capturing it in order to support union types being variadic.
)~~~");

            if (interface.partial_dictionaries.contains(current_dictionary_name)) {

        }
            continue;
void generate_global_mixin_implementation(IDL::Interface const& interface, StringBuilder& builder)
            for (auto i = 0u; i < overload_set.value.size(); ++i) {

        generate_function(generator, function, StaticFunction::Yes, interface.namespace_class, interface.name, interface);
using namespace Web::WebGL;
                } else if (optional_default_value->to_number<int>().has_value() || optional_default_value->to_number<unsigned>().has_value()) {



        }
        { "long long"sv, "WebIDL::LongLong"sv },
@defines@
        // 3. If operation was defined without an identifier, then set value to the result of performing the steps listed in the interface description to determine the value of a named property with P as the name.
    // 1. Let stack be a new stack.


    }

#include <LibJS/Runtime/NativeFunction.h>
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
                    // 1. Append types[j] to t.
        auto attribute_generator = generator.fork();
    if (interface.async_value_iterator_type.has_value()) {
        if (@js_name@@js_suffix@.is_number()) {

            constructor_generator.append(R"~~~(
    if (generate_unforgeables == GenerateUnforgeables::Yes) {
    // 4. Return stack.
        }
)~~~");

                // FIXME: 3. If the reflected IDL attribute is limited to only positive numbers or limited to only positive numbers with fallback, then set minimum to 1.
        if (parameter.type->is_nullable()) {
    @name@::visit_edges(*this, visitor);
            current_dictionary_name = current_dictionary->parent_name;
#endif

#include <LibWeb/Namespace.h>
                    auto is_enumerated = attribute.extended_attributes.contains("Enumerated");

            }
        generator.set("define_direct_accessor", "object.define_direct_accessor");

        // 2. For each key → value of D:
)~~~");
    set_prototype(&ensure_web_prototype<@prototype_base_class@>(realm, "@parent_name@"_fly_string));
        @cpp_name@ = GC::make_root(@js_name@@js_suffix@.as_object());
static void generate_dictionaries(SourceGenerator& generator, IDL::Interface const& interface)
)~~~");
        // No constructor
}
            scoped_generator.append(R"~~~(


    if (maybe_retval.is_throw_completion())
        elements.unchecked_append(*element);
    static constexpr Array types = {
                includes_callable = true;
}
    else
    if (generate_unforgeables == GenerateUnforgeables::No) {
    if (url_string.has_value())
using namespace Web::EntriesAPI;
    generator.append(R"~~~(

    }


};
        // NOTE: This assumes that every function in the overload set has the same attribute set.

    generator.set("prototype_base_class", interface.prototype_base_class);
        } else {
        bool includes_platform_object = false;
                attribute_generator.append(R"~~~(
{
    if ((type.name() == "float" || type.name() == "unrestricted float") && !type.is_nullable())
        if (parameter.type->is_nullable()) {
        if (!arguments_builder.is_empty()) {
    auto @attribute.return_value_name@ = impl->get_attribute_value("@attribute.reflect_name@"_fly_string);
    if (!cpp_value)
        @cpp_name@ = TRY(throw_dom_exception_if_needed(vm, [&] { return @cpp_type@::create(realm, *callback_type); }));
    Optional<String> is_value;
#include <LibJS/Runtime/ValueInlines.h>
    auto maybe_retval = steps();
 *

    generator.set("parent_name", interface.parent_name);
    auto contentAttributeValue = impl->attribute("@attribute.reflect_name@"_fly_string);
        // https://webidl.spec.whatwg.org/#dfn-create-operation-function
)~~~");
            if (is<JS::ArrayBuffer>(@js_name@@js_suffix@_object) || is<JS::DataView>(@js_name@@js_suffix@_object) || is<JS::TypedArrayBase>(@js_name@@js_suffix@_object)) {

}
    auto queue = reactions_stack.element_queue_stack.take_last();
                //       otherwise the result of non-negative integer parsing contentAttributeValue.
    SourceGenerator generator { builder };
        // 2. Invoke collect attribute values given object, I, and map.
            }
)~~~");

    @cpp_name@.append(sequence_item@recursion_depth@);
        for (auto& dictionary : interface.dictionaries) {
#include <LibJS/Runtime/ArrayBuffer.h>
            if (attribute.extended_attributes.contains("Reflect")) {
        return { .name = "WebIDL::UnsignedShort", .sequence_storage_type = SequenceStorageType::Vector };
    if (!callback.is_function())
        auto result = JS::Object::create(realm, realm.intrinsics().object_prototype());
    // https://webidl.spec.whatwg.org/#create-a-named-properties-object
)~~~");
    constructor_generator.set("overload_suffix", constructor.is_overloaded ? ByteString::number(constructor.overload_index) : ByteString::empty());

#include <AK/Function.h>
        //    1. If types includes a typed array type whose name is the value of V’s [[TypedArrayName]] internal slot, then return the result of converting V to that type.
    auto* impl = TRY(impl_from(vm));
                item.types.append(types[j]);
    reactions_stack.element_queue_stack.append({});

    if (type.name() == "Promise")
    emit_includes_for_all_imports(interface, generator, interface.pair_iterator_types.has_value(), interface.async_value_iterator_type.has_value());
{
        // FIXME: Add support for static attribute setters.
        }
            return @js_name@@js_suffix@.as_bigint();
        // 2. If valid local names does not contain definition's local name, then throw a TypeError.
    return set->set_size();
    //  9. For every interface ancestor interface in interfaces:
    GC_DECLARE_ALLOCATOR(@prototype_class@);
        if (!descriptor@recursion_depth@.has_value() || !descriptor@recursion_depth@->enumerable.has_value() || !descriptor@recursion_depth@->enumerable.value())
    }
        StringBuilder builder;
    }

    auto unscopable_object = JS::Object::create(realm, nullptr);
        scoped_generator.set("parameter.type.name.normalized", builder.to_byte_string());
using namespace Web::Clipboard;
enum class StaticFunction {
            if (type->name() == "boolean") {
            auto return_value_name = ByteString::formatted("{}_retval", attribute.name.to_snakecase());
    for (auto const& overload : overloads_set)
                dictionary_generator.set("member_key", member.name);
)~~~");
    if (type.is_nullable() && !is<UnionType>(type)) {
)~~~");
            } else {
    generator.set("class_name", interface.global_mixin_class);
static void generate_include_for(auto& generator, auto& path)
)~~~");

            // https://html.spec.whatwg.org/multipage/common-dom-interfaces.html#using-reflect-via-idl-extended-attributes:reflected-content-attribute-name

        // 2. Set prototype to the interface prototype object of realm whose interface is the same as the interface of the active function object.
static void generate_to_integral(SourceGenerator& scoped_generator, ParameterType const& parameter, bool optional, Optional<ByteString> optional_default_value)
    return impl;
#include <LibWeb/WebIDL/Buffers.h>
        auto property_key@recursion_depth@ = MUST(JS::PropertyKey::from_value(vm, key@recursion_depth@));
    generator.set("namespaced_name", interface.namespaced_name);
            union_generator.append(R"~~~(
    // FIXME: 2. If jsValue is a platform object, then perform a security check, passing jsValue, id, and "setter".
        "SpeechRecognitionResult"sv,
            scoped_generator.set("type", type.name());
{
        // 1. Let element be the result of internally creating a new object implementing the interface to which the active function object corresponds, given the current Realm Record and NewTarget.
    @define_direct_property@(vm.names.values, realm.intrinsics().array_prototype()->get_without_side_effects(vm.names.values), default_attributes);
    auto @js_name@@js_suffix@_to_dictionary = [&vm, &realm](JS::Value @js_name@@js_suffix@) -> JS::ThrowCompletionOr<@dictionary.type@> {
                record_type = as<IDL::ParameterizedType>(*type);
            // 18. If types includes bigint, then return the result of converting V to bigint.
    // FIXME: If value is -0, set value to +0.
)~~~");
            // 1. Let x be ? ToNumeric(V).
GC_DEFINE_ALLOCATOR(@prototype_class@);
)~~~");
    generator.set("prototype_class", ByteString::formatted("{}AsyncIteratorPrototype", interface.name));
    // NOTE: Steps 4-9 handled by constructor + other overridden functions
            if (type->name() == "bigint") {

JS::ThrowCompletionOr<bool> @named_properties_class@::internal_prevent_extensions()
            scoped_generator.append(R"~~~(
                    // FIXME: Handle "an interface that inherits from Element".
)~~~");

            scoped_generator.set("cpp_type", parameter.type->name());
{


)~~~");
            attribute_generator.append(R"~~~(
    //      1. Let next be ? IteratorStep(iter).
        maplike_generator.append(R"~~~(
        @cpp_name@ = JS::Value(@parameter.optional_default_value@);

    if (interface.constructors.size() == 1) {

        )~~~");
    }
    else

)~~~");
        } else {
    auto @cpp_name@ = adopt_ref(*new @cpp_type@(callback_type));
public:
    auto function_generator = generator.fork();
        return @js_name@@js_suffix@_object;
        this_object = TRY(this_value.to_object(vm));
    // 5. Return OrdinaryGetOwnProperty(O, P).
    @result_expression@ JS::Value(static_cast<@cpp_type@>(@value@.release_value()));
)~~~");
        "ShadowRoot"sv,
)~~~");

                        attribute_generator.append(R"~~~(

            enum_generator.append(R"~~~(
        generator.append(R"~~~(

        generate_to_integral(scoped_generator, parameter, optional, optional_default_value);
        append_type_list(builder, union_type.member_types());
            // 2. Append "variadic" to optionalityValues if argument is a final, variadic argument, "optional" if argument is optional, and "required" otherwise.
void generate_constructor_header(IDL::Interface const& interface, StringBuilder& builder)

        new_value = cpp_value;
            // 5. If V is a platform object, then:
    return impl;
            // NOTE: generate_to_cpp doesn't use the parameter name.
        @cpp_name@ = @parameter.optional_default_value@;
    auto* impl = TRY(impl_from(vm));
                        attribute_generator.append(R"~~~(
#include <LibWeb/Bindings/@constructor_class@.h>

    auto is_global_interface = interface.extended_attributes.contains("Global");
{
static void generate_named_properties_object_definitions(IDL::Interface const& interface, StringBuilder& builder)
                    // 1. Let element be the result of running this's get the element.
    if (!@js_name@@js_suffix@.is_undefined())
    generator.set("name", interface.name);
    auto* impl = TRY(impl_from(vm));
        "DOMMatrix"sv,
                    dictionary_generator.append(R"~~~(
    auto content_attribute_value = impl->get_attribute("@attribute.reflect_name@"_fly_string);
        generator.append(R"~~~(


    scoped_generator.set("clamp", parameter.extended_attributes.contains("Clamp") ? "Yes" : "No");
    WebIDL::log_trace(vm, "@class_name@::for_each");
    if (content_attribute_value.has_value()) {
        is_value = definition->name();
static bool is_javascript_builtin(Type const& type)

#include <LibWeb/Bindings/@prototype_class@.h>
    generator.set("namespace_class", interface.namespace_class);
        "IDBIndex"sv,
        }
    auto acceptable_cpp_name = make_input_acceptable_cpp(cpp_name);
    }
    scoped_generator.set("iteration_index", ByteString::number(iteration_index));
// https://webidl.spec.whatwg.org/#js-set-values
        "SpeechSynthesisUtterance"sv,
void generate_namespace_header(IDL::Interface const& interface, StringBuilder& builder)
    generator.set("to_string_tag", ByteString::formatted("{} AsyncIterator", interface.name));
                    break;
    return result;

    auto retval = move(content_attribute_value);
                // 1. Let contentAttributeValue be the result of running this's get the content attribute.
        // Note that all the other types only throw on a condition.
        if (attribute.extended_attributes.contains("SecureContext")) {
#include <LibJS/Runtime/Array.h>
    } else if (interface.enumerations.contains(type.name())) {
#include <AK/TypeCasts.h>
    }

        // Close the lambda and then perform the conversion.
                has_ce_reactions = true;
    //      5. Set i to i + 1.
#include <LibWeb/WebIDL/Types.h>
        function_generator.append(R"~~~(
    )~~~");
        // https://webidl.spec.whatwg.org/#es-DOMException-specialness
                } else {
    for (auto const& overload_set : interface.constructor_overload_sets) {
    // Implementation: Functions
        "IDBKeyRange"sv,

)~~~");

    if (!@js_name@@js_suffix@.is_undefined())
)~~~");

                    } else {
    //    callback functions in F are declared to take. For variadic operations and legacy factory functions,
    // FIXME: Add support for optional, variadic, nullable and default values to all types
static void generate_using_namespace_definitions(SourceGenerator& generator)
                    } else if (attribute.type->is_nullable()) {
        if (!interface.overload_sets.contains("clear"sv) && !interface.is_set_readonly) {
#include <LibWeb/WebIDL/Tracing.h>
    @define_native_function@(realm, vm.names.keys, keys, 0, default_attributes);
        // e.g. Document.getSelection which returns Selection, which is in the Selection namespace.
                        // FIXME: 1. If the reflected IDL attribute is limited to only positive numbers and the given value is 0, then throw an "IndexSizeError" DOMException.
    return TRY(throw_dom_exception_if_needed(vm, [&] { return @iterator_name@::create(realm, Object::PropertyKind::Value, *impl)~~~");

        // A lambda is used because Variants without "Empty" can't easily be default initialized.
using namespace Web::EventTiming;
        if (!interface.overload_sets.contains("delete"sv) && !interface.is_set_readonly) {
        // 8. Set element's is value to isValue.

    };
    if (definition->local_name() == definition->name()) {
        "WebGLBuffer"sv,
    // And then, if an exception E was thrown:
                return GC::make_root(*typed_array);
            }
            enum_generator.append(R"~~~(
        for (auto& type : types) {
)~~~");
    auto retval_or_exception = throw_dom_exception_if_needed(vm, [&] { return impl->@attribute.cpp_name@(); });
                StringBuilder types_builder;
        if (optional || parameter.type->is_nullable()) {
            continue;
        auto attribute_generator = generator.fork();
    generator.append(R"~~~(
)~~~");
}
    // FIXME: Currently almost everything gets default_attributes but it should be configurable per attribute.
            // 19. Throw a TypeError.
)~~~");
    GC::Ref<JS::Set> set = impl->set_entries();
                }
            "break",
            "initialize",
        if ((generate_unforgeables == GenerateUnforgeables::Yes && !has_unforgeable_attribute) || (generate_unforgeables == GenerateUnforgeables::No && has_unforgeable_attribute))
            // These may be unused.
    };
        if (typed_array_name != types.end()) {
@prototype_class@::@prototype_class@([[maybe_unused]] JS::Realm& realm))~~~");
    auto it = find_if(idl_type_map.begin(), idl_type_map.end(), [&](auto const& entry) {

            // 1. Append the type of argument to types.
            if (is<JS::TypedArrayBase>(@js_name@@js_suffix@_object))
        // 6. Set desc.[[Value]] to the result of converting value to an ECMAScript value.
)~~~");
        attribute_generator.append(R"~~~(
    auto* impl = TRY(impl_from(vm));
    auto scoped_generator = generator.fork();
{
)~~~");
    scoped_generator.set("legacy_null_to_empty_string", legacy_null_to_empty_string ? "true" : "false");
    @cpp_name@.@member_name@ = @member_value_name@;
            else if (attribute.type->is_nullable() && attribute.type->name() == "Element") {
        auto& parameterized_type = as<IDL::ParameterizedType>(*parameter.type);

    @define_direct_property@(vm.well_known_symbol_iterator(), get_without_side_effects(vm.names.entries), JS::Attribute::Configurable | JS::Attribute::Writable);
        "SVGLength"sv,
}

        }
        "URLSearchParams"sv,
@constructor_class@::@constructor_class@(JS::Realm& realm)
JS_DEFINE_NATIVE_FUNCTION(@class_name@::values)
GC_DEFINE_ALLOCATOR(@named_properties_class@);
    sequence_generator.set("sequence.type", sequence_cpp_type.name);
        function_generator.append(R"~~~(

        "Storage"sv,
        "Request"sv,

        generate_wrap_statement(constant_generator, constant.value, constant.type, interface, ByteString::formatted("auto constant_{}_value =", constant.name));
    // 3. Let forwardId be the identifier argument of the [PutForwards] extended attribute.
        attribute_generator.set("attribute.name", attribute.name);
JS_DEFINE_NATIVE_FUNCTION(@class_name@::entries)
            "operator",
    @result_expression@ JS::Value(@value@->raw_object());

    virtual JS::ThrowCompletionOr<bool> internal_set_prototype_of(JS::Object* prototype) override;
    VERIFY_NOT_REACHED();
                function_generator.append(R"~~~(

        // 3. Let types be a type list.

)~~~");
    } else {
        auto element = realm.create<@fully_qualified_name@>(window.associated_document(), DOM::QualifiedName { definition->local_name(), {}, Namespace::HTML });

        auto& union_type = as<UnionType>(type);
    auto& realm = *vm.current_realm();
{
        }
#include <LibJS/Runtime/Object.h>
        if (function.extended_attributes.contains("FIXME"))
        "Int32Array"sv,
        iterator_generator.append(R"~~~(); }));
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotIterable, @js_name@@js_suffix@);
    if (!interface.attributes.is_empty() || !interface.functions.is_empty() || interface.has_stringifier || interface.set_entry_type.has_value() || interface.map_key_type.has_value()) {
                        // 4. Return the canonical keyword for the state of attributeDefinition that contentAttributeValue corresponds to.


                } else {
#include <LibIDL/Types.h>
            parameter_names.append(move(parameter_name));
    if (is<HTML::Window>(this_object)) {
    } else if (type.is_integer()) {

public:
        //    1. If types includes ArrayBuffer, then return the result of converting V to ArrayBuffer.
            if (is_wrapped_in_optional_type) {
} // namespace Web::Bindings
    if (!function.is_overloaded)
        auto maybe_parsed_value = Web::HTML::parse_integer(*content_attribute_value);
)~~~");
    // NOTE: Instead of making a map, we flatly generate the attributes.

    } else if (parameter.type->is_boolean() || parameter.type->is_integer()) {
    generator.set("parent_name", interface.parent_name);
        } else if (dictionary_type) {
        if (overload_set.value.size() > 1) {
        // NOTE: Functions, constructors and static functions cannot be JSON types, so they're not checked here.
        if (type.name().contains("Utf16"sv))

    }
@defines@
        generator.append(R"~~~(
    generator.append("};\n");
        StringView cpp_type;

    } else {
#include <LibWeb/DOM/IDLEventListener.h>
    return TRY(throw_dom_exception_if_needed(vm, [&] { return JS::MapIterator::create(realm, *map, Object::PropertyKind::KeyAndValue); }));
        dbgln("Interface {}'s constructor marked with [HTMLConstructor] must not have any parameters", interface.name);

)~~~");
    }
    // Implementation: Constructors

    static constexpr auto idl_type_map = to_array<TypeMap>({
        // A JavaScript value V is converted to an IDL sequence<T> value as follows:
)~~~");
        if (variadic) {

    if (@value@) {
#include <LibJS/Runtime/ValueInlines.h>
JS::ThrowCompletionOr<bool> @named_properties_class@::internal_set_prototype_of(JS::Object* prototype)
    [[maybe_unused]] auto& realm = *vm.current_realm();
        // NOTE: Attribute setters return undefined instead of throwing when the string doesn't match an enum value.
            // 3. Let o be an optionality list.
        sequence_generator.set("recursion_depth", ByteString::number(recursion_depth));
    auto key_arg = vm.argument(0);
                    if (i > 0) {
            // The last lambda cannot have a trailing comma on the closing brace, unless the type is nullable, where an extra lambda will be generated for the Empty case.
{
        auto types = union_type.flattened_member_types();
        "DOMMatrixReadOnly"sv,
        if (attribute.extended_attributes.contains("SecureContext")) {
            setlike_generator.append(R"~~~(
    if (is_global_interface) {
    }
        union_generator.append(R"~~~(
        { "long"sv, "WebIDL::Long"sv },

    }
                if (attribute.type->name() != "boolean") {
#include <LibWeb/WebIDL/Types.h>
{

{
            }
        generate_variable_statement(iterator_generator, "wrapped_value", interface.pair_iterator_types->get<1>(), "value", interface);



#include <LibJS/Runtime/Array.h>
            auto to_string_result = TRY(WebIDL::@to_string@(vm, vm.argument(i)));
            function_generator.append(R"~~~(
static void generate_from_integral(SourceGenerator& scoped_generator, IDL::Type const& type, bool const optional_integral_type)
{
            if (@js_name@@js_suffix@_object.is_function())
    // 3. Let maxarg be the maximum number of arguments the operations, legacy factory functions, or
            return x.as_bigint();
        // 2. Let method be ? GetMethod(V, %Symbol.iterator%).
}
    return set->set_has(value_arg);
)~~~");
        }
    auto* impl = TRY(impl_from(vm));
}
    WebIDL::log_trace(vm, "@class_name@::entries");

            VERIFY(all_of(overload_set.value, [](auto const& function) { return function.extended_attributes.contains("Unscopable"); }));
JS::ThrowCompletionOr<bool> @named_properties_class@::internal_define_own_property(JS::PropertyKey const&, JS::PropertyDescriptor&, Optional<JS::PropertyDescriptor>*)
                attribute_generator.append(R"~~~(
    if (is_static_function == StaticFunction::No) {
    @string_type@ @cpp_name@;
        // 13. If Type(V) is BigInt, then:
                    // 3. If urlString is not failure, then return urlString.
    // Generate a mostly empty prototype object for global interfaces.
            dictionary_generator.append(R"~~~(
                auto member_property_value_name = ByteString::formatted("{}_property_value_{}", member_js_name, i);

{
    switch (value) {
                if (is_optional) {
        if (!interface.overload_sets.contains("set"sv) && !interface.is_map_readonly)
                }
    set->set_add(value_arg);
    @value_type_check@
        return { .name = "GC::Root<JS::Object>", .sequence_storage_type = SequenceStorageType::Vector };
                return GC::make_root(source_object);
    }
        }
        { "byte"sv, "WebIDL::Byte"sv },
 * Copyright (c) 2021-2023, Linus Groh <linusg@serenityos.org>
{
static void define_the_operations(SourceGenerator& generator, OrderedHashMap<ByteString, Vector<Function&>> const& operations)
        "WebGLSync"sv,
}
            function_generator.set("function.name", function.name);
)~~~");
#include <LibWeb/WebIDL/OverloadResolution.h>
    if (type.name().ends_with("Event"sv))
            if (!arguments[i].optional && !arguments[i].variadic)
    JS_DECLARE_NATIVE_FUNCTION(values);
            enum_generator.append(R"~~~(
    if (!definition)
                    item.optionality_values.append(Optionality::Variadic);
    auto is_fly_string = parameter.extended_attributes.contains("FlyString"sv);

@namespace_class@::@namespace_class@(JS::Realm& realm)
        //       3. Let typedValue be value converted to an IDL value of type V.
    forked_generator.set("include.path", ByteString::formatted("{}/{}.h", include_path.dirname(), include_path.title()));

                        union_generator.set("default_string_value", optional_default_value.value());

                        break;
        "WebGLActiveInfo"sv,
)~~~");
                        if (missing_value_default.has_value()) {
        "AnimationTimeline"sv,
)~~~");

                builder.append(", "sv);
                return GC::make_root(@js_name@@js_suffix@_object);


        descriptor.value = value;
        generator.append(R"~~~(
}
            iterator_generator.set("iterator_arguments"sv, MUST(arguments_builder.to_string()));

    } else {

)~~~");
    [[maybe_unused]] auto& realm = *vm.current_realm();
        iterator_generator.append(R"~~~(
inline String idl_enum_to_string(@enum.type.name@ value)

    // FIXME: If key is -0, set key to +0.
    for (size_t type_index = 0; type_index < flattened_types.size(); ++type_index) {

    explicit @prototype_class@(JS::Realm&);
    Optional<int> chosen_overload_callable_id;

// https://webidl.spec.whatwg.org/#js-set-has
    define_direct_property(vm.well_known_symbol_to_string_tag(), JS::PrimitiveString::create(vm, "@to_string_tag@"_string), JS::Attribute::Configurable);
                    } else if (optional_default_value == "true"sv || optional_default_value == "false"sv) {
    static constexpr Array types = {
{
        auto& enumeration = interface.enumerations.find(parameter.type->name())->value;

)~~~");
        }
            continue;
        return TRY(@js_name@@js_suffix@.to_bigint(vm));
                        auto invalid_value_default = valid_enumerations.extended_attributes.get("InvalidValueDefault");
        "ReadableStreamDefaultReader"sv,
        } else {
        return retval_or_exception.release_error();
        auto constant_generator = generator.fork();
)~~~");
        if (@js_name@@js_suffix@.is_object()) {

        auto record_generator = scoped_generator.fork();
        auto record_value_cpp_type = idl_type_name_to_cpp_type(record_value_type, interface);
)~~~");

// https://webidl.spec.whatwg.org/#js-map-forEach


)~~~");
    } else {
}
    VERIFY(interface.async_value_iterator_type.has_value());
        for (auto const& value : valid_values) {
                dictionary_generator.set("member_value", member_value_js_name);
    auto maximum_arguments = 0;
    } else {
    }
}
            enum_generator.set("enum.entry", entry.value);
    @define_native_function@(realm, vm.names.keys, keys, 0, default_attributes);
        // 5. Return result.
                }
            // 5. Append the tuple (X, t, o) to S.
            function_generator.set("function.attributes", "JS::Attribute::Enumerable");
        if (overload_set.value.size() > 1) {
    if (interface.has_stringifier) {
        if (effective_overload_set.size() == 0)
            if (optional_default_value.has_value() && optional_default_value != "null"sv) {
        return JS::js_undefined();
)~~~");
                        // 4. Invoke custom element reactions in queue.
        @cpp_name@ = TRY(@js_name@@js_suffix@_to_variant(@js_name@@js_suffix@));
            setlike_generator.append(R"~~~(
    // 3.3. If Type(prototype) is not Object, then:
#include <LibWeb/Bindings/@prototype_class@.h>
    Vector<Interface const&> inheritance_chain;
                        // FIXME: 3. If the reflected IDL attribute is limited to only positive numbers or limited to only positive numbers with fallback, then set minimum to 1.

        }
            attribute_generator.append(R"~~~(
        scoped_generator.append(R"~~~(
        for (auto& constructor : interface.constructors) {
 * Copyright (c) 2023-2024, Kenneth Myhra <kennethmyhra@serenityos.org>
        bool may_be_null = !optional_default_value.has_value() || parameter.type->is_nullable() || optional_default_value.value() == "null";
    }
        // FIXME: Do pair iterators need to be added to the unscopable list?

            // 1. Let method be ? GetMethod(V, @@iterator).
        auto iterator_generator = generator.fork();
                        union_generator.append(R"~~~(
)~~~");
}
                // 1. Let t be a type list.
    auto maybe_arg@argument.index@ = vm.argument_count() >= @argument.size@ ? Optional<JS::Value> { vm.argument(@argument.index@) } : OptionalNone {};
    };
        // 1. Let values be the result of converting V to IDL type sequence<T>.
    for (auto const& function : overloaded_functions)
};
    generator.append(R"~~~(
)~~~");

template<typename ParameterType>
            scoped_generator.append(R"~~~(

#include "Namespaces.h"
    Vector<GC::Weak<DOM::Element>> elements;
    define_the_operations(generator, interface.overload_sets);
            generate_wrap_statement(generator, "retval", *attribute.type, interface, ByteString::formatted("cached_{} =", attribute_generator.get("attribute.cpp_name")));
        }
    auto& reactions_stack = HTML::relevant_similar_origin_window_agent(*impl).custom_element_reactions_stack;
#include <LibWeb/Bindings/ExceptionOrUtils.h>
{

)~~~");
)~~~");


    auto& realm = *vm.current_realm();
#pragma once
void generate_prototype_header(IDL::Interface const& interface, StringBuilder& builder)
{
    GC::Root<WebIDL::BufferSource> @cpp_name@;
            // If a reflected IDL attribute has the type T?, where T is either Element or an interface that inherits
                attribute_generator.append(R"~~~(
                    // If a reflected IDL attribute has the type FrozenArray<T>?, where T is either Element or an interface
    }

    virtual JS::ThrowCompletionOr<JS::Value> call() override;

        "Range"sv,
    generate_prototype_or_global_mixin_initialization(interface, builder, GenerateUnforgeables::No);
        // 9. If IsCallable(V) is true, then:
    auto iterator_generator = generator.fork();
        StringView idl_type;
        // Inherited interfaces must have their IDL files imported.
        scoped_generator.append(R"~~~(
    auto registry = TRY(throw_dom_exception_if_needed(vm, [&] { return window.custom_elements(); }));
}
  : JS::Object(realm, nullptr, MayInterfereWithIndexedPropertyAccess::Yes)
    } else if (parameter.type->name() == "ArrayBufferView") {

    Optional<@union_type@> @cpp_name@;
}
{
            scoped_generator.append(R"~~~(
            VERIFY(created);
#include <LibJS/Runtime/Array.h>
JS_DEFINE_NATIVE_FUNCTION(@class_name@::to_json)
    }
    )~~~");

    } else if (type.name() == "record") {
            if (attribute.type->name() == "DOMString") {

    Optional<GC::Ptr<@parameter.type.name.normalized@>> @cpp_name@;
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "Number");
    @define_direct_accessor@("@attribute.name@"_utf16_fly_string, native_@attribute.getter_callback@, native_@attribute.setter_callback@, default_attributes);
#include <LibJS/Runtime/AbstractOperations.h>
        }

        retval = "@invalid_enum_default_value@"_string;
{
)~~~");

    auto result = map->map_remove(key);
{
    // appear only once on a constructor operation, and the interface must contain only the single, annotated constructor
        Vector<IDL::EffectiveOverloadSet::Item> overloads;
    auto& object = as<A>(realm.global_object());
)~~~");

        RefPtr<Type const> dictionary_type;

)~~~");
{
        "TextTrack"sv,
)~~~");
                        // 2. Run this's set the content attribute with the empty string.

        }
    } else {

)~~~");
        }
)~~~");
        auto& union_type = as<IDL::UnionType>(*parameter.type);
                if (member.type->is_string() && optional && may_be_null) {
    if (interface.name == "DOMException") {
        "NamedNodeMap"sv,
)~~~");
#include <LibWeb/Bindings/Intrinsics.h>

}
        return { @js_name@@js_suffix@_number };
    if (is<HTML::Window>(realm.global_object())) {
            } else {
{
    // (https://webidl.spec.whatwg.org/#js-platform-objects) are currently not handled, or are handled within @fully_qualified_name@::construct_impl().
    } else if (type.name() == "Location" || type.name() == "Uint8Array" || type.name() == "Uint8ClampedArray" || type.name() == "any") {
    }

        while (i >= 0) {


        "WindowProxy"sv,
    generator.set("parent_name", interface.parent_name);
    JS_DECLARE_NATIVE_FUNCTION(values);
)~~~");
        VERIFY(function_realm);
    }
GC_DEFINE_ALLOCATOR(@prototype_class@);

    if ((type.name() == "double" || type.name() == "unrestricted double") && !type.is_nullable())
    // What? Which interfaces have a number as their set type?
                auto result = TRY(@js_name@@js_suffix@_to_variant(vm.argument(i)));
    impl->set_attribute_value("@attribute.reflect_name@"_fly_string, String::number(cpp_value));
};
)~~~");
        // Additionally, it handles the case of unconditionally throwing a TypeError at the end if none of the types match.
    // FIXME: Sequences types should be TypeWithExtendedAttributes, which would allow us to get [LegacyNullToEmptyString] here.
    // https://webidl.spec.whatwg.org/#define-the-iteration-methods
        element->setup_custom_element_from_constructor(*definition, is_value);
        } else if (includes_boolean) {
        }
)~~~");
        // FIXME: Check if the attributes are exposed.
            constructor_generator.append(R"~~~(
{

    // 3. While I inherits from an interface,
)~~~");
    }
)~~~");

        retval = "@missing_enum_default_value@"_string;
    WebIDL::log_trace(vm(), "@constructor_class@::construct");
    Bindings::invoke_custom_element_reactions(queue);
    return map->map_has(key);
)~~~");
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObject, receiver_value);
            //    4.1 If types includes a dictionary type, then return the result of converting V to that dictionary type.
    bool define_on_existing_object = is_global_interface || generate_unforgeables == GenerateUnforgeables::Yes;

        //    2. Let v be value converted to an ECMAScript value.
// https://webidl.spec.whatwg.org/#named-properties-object-defineownproperty
{

    } else {
                    item.optionality_values.append(optionality_values[j]);
        generator.append(R"~~~(

    }
        if (type_index > 0)

}
        union_generator.set("union_type", union_type_to_variant(union_type, interface));
        maplike_generator.append(R"~~~(
    } else {
        RefPtr<IDL::ParameterizedType const> record_type;
    JS_OBJECT(@named_properties_class@, JS::Object);
    }
            // string value it takes, if one is provided; otherwise it is the IDL attribute name converted to ASCII
        @cpp_name@ = GC::make_root(@js_name@@js_suffix@.as_object());
    for (auto const& element : *cpp_value) {
)~~~");

    //    If there is no such item, then throw a TypeError.
            }
    return JS::js_undefined();
    emit_includes_for_all_imports(interface, generator, true);
    auto& vm = realm.vm();
    auto& realm = *vm.current_realm();
    }
}
    @string_type@ @cpp_name@;
)~~~");

        generator.set("define_native_function", "object.define_native_function");
            if (!prototype.is_object()) {
    if (&new_target == vm.active_function_object())
        iterator_generator.append(R"~~~(
    auto cached_@attribute.cpp_name@ = impl->cached_@attribute.cpp_name@();
        if (optional_default_value.has_value()) {
)~~~");
    Base::finalize();

        }
    WebIDL::log_trace(vm, "@class_name@::@attribute.setter_callback@");
            }
    // NOTE: This is done heavily out of order since the spec mixes parse time and run time type information together.

    }
    return set_immutable_prototype(prototype);
// https://webidl.spec.whatwg.org/#js-set-size
    generator.append(R"~~~(
        scoped_generator.append(R"~~~(
        auto iterator_path = ByteString::formatted("{}Iterator", interface.fully_qualified_name.replace("::"sv, "/"sv, ReplaceMode::All));
        }
            @cpp_name@ = TRY(WebIDL::@to_string@(vm, @js_name@@js_suffix@));
            } else {
#include <AK/NumericLimits.h>
        // 1. If Type(O) is not Object, throw a TypeError.
            scoped_generator.append(R"~~~(
            attribute_generator.append(R"~~~(
    JS_DECLARE_NATIVE_FUNCTION(to_string);
                }
        scoped_generator.append(R"~~~(
                        // NOTE: We run step 4 here to have a field to assign to
    @sequence.storage_type@<@sequence.type@> @cpp_name@;
    if (type.name() == "unsigned long long" && !type.is_nullable())
        "PasswordCredential"sv,
    if (explicit_null) {
            // End of current visit lambda.
        auto x = TRY(@js_name@@js_suffix@.to_numeric(vm));
    //  8. Let interfaces be the inclusive inherited interfaces of interface.
// https://webidl.spec.whatwg.org/#create-sequence-from-iterable

            scoped_generator.append(R"~~~(
    //      3. Let nextItem be ? IteratorValue(next).
JS::ThrowCompletionOr<Optional<JS::PropertyDescriptor>> @named_properties_class@::internal_get_own_property(JS::PropertyKey const& property_name) const

)~~~");
GC_DEFINE_ALLOCATOR(@constructor_class@);

#include <LibWeb/Bindings/MainThreadVM.h>
        setlike_generator.append(R"~~~(
    arguments_builder.join(", "sv, parameter_names);
}
)~~~");
)~~~");
        append_type_list(builder, parameterized_type.parameters());
    @define_native_function@(realm, vm.names.delete_, delete_, 1, default_attributes);
)~~~");


            }
    }
    JS_DECLARE_NATIVE_FUNCTION(@function.name:snakecase@);
        scoped_generator.append(R"~~~(
            else if (is_nullable_frozen_array_of_single_type(attribute.type, "Element"sv)) {
        for (auto& type : types) {
                        // 1. Assert: the reflected IDL attribute is limited to only known values.
)~~~");
    virtual void visit_edges(JS::Cell::Visitor&) override;
        if (!attribute.readonly || attribute.extended_attributes.contains("Replaceable"sv) || attribute.extended_attributes.contains("PutForwards"sv) || attribute.extended_attributes.contains("LegacyLenientSetter")) {

                generate_default_to_json_function(generator, class_name, interface);

            }
        generate_prototype_or_global_mixin_initialization(interface, builder, GenerateUnforgeables::Yes);
    // 2. If interface is declared to inherit from another interface, then set proto to the interface prototype object in realm for the inherited interface.

                types_builder.append("Vector<NonnullRefPtr<IDL::Type const>> { "sv);
        // NOTE: This is handled out here as we need the dictionary conversion code for the {} optional default value.
        scoped_generator.append(R"~~~(

        stringifier_generator.append(R"~~~(
                    attribute_generator.append(R"~~~(


        "VideoTrackList"sv,
        auto setlike_generator = generator.fork();
    generator.set("constructor.length", ByteString::number(shortest_length));
)~~~");
    // https://webidl.spec.whatwg.org/#es-operations
}
    for (auto const& item : as<JS::Array>(value_arg.as_object())) {
            return imported_interface.name == current_interface->parent_name;

    auto it = find_if(idl_type_map.begin(), idl_type_map.end(), [&](auto const& entry) {
        "AudioParam"sv,
                        auto valid_enumerations = interface.enumerations.get(valid_enumerations_type).value();
    GC::Ref<JS::Map> map = impl->map_entries();

    return map->map_size();
    // FIXME: The WebIDL spec is out of date - it should be using GetIteratorFromMethod.
        // 11. If Type(V) is Boolean, then:
        generate_variable_statement(iterator_generator, "wrapped_key", interface.pair_iterator_types->get<0>(), "key", interface);
    @result_expression@ @value@;
        "SpeechSynthesisVoice"sv,
)~~~");
        // If the type is a platform object we currently return a Vector<GC::Root<T>> from the
{
        generator.append(R"~~~(
    // NOTE: undefined is a somewhat special case that may be used in a union to represent the javascript 'undefined' (and
void @class_name@::initialize(JS::Realm& realm)
class @named_properties_class@ : public JS::Object {
)~~~");
                // The getter steps are:
        "WebGLVertexArrayObject"sv,

// https://webidl.spec.whatwg.org/#js-map-get

    define_the_operations(generator, interface.static_overload_sets);
}
    WebIDL::log_trace(vm, "@constructor_class@::construct");
    // This skips part of the Overload Resolution Algorithm https://webidl.spec.whatwg.org/#es-overloads
            union_generator.append(R"~~~(
            // 15. If types includes a numeric type and bigint, then return the result of converting V to either that numeric type or bigint.
    }
                sequence_type = as<IDL::ParameterizedType>(*type);
    TRY(JS::call(vm, *promise_capability->resolve(), JS::js_undefined(), @js_name@@js_suffix@));
    }
    @define_direct_property@(vm.names.forEach, realm.intrinsics().array_prototype()->get_without_side_effects(vm.names.forEach), default_attributes);
    auto forked_generator = generator.fork();
            attribute_generator.set("attribute.reflect_name", attribute.name.to_snakecase());

                        //     2. Run this's delete the content attribute.
)~~~");
            generator.append(R"~~~(
)~~~");
    }
                continue;

)~~~");
    for (auto argument_count = 0u; argument_count <= maximum_argument_count; ++argument_count) {
)~~~");
            // 4. Return the result of converting x to T.
    impl->set_attribute_value("@attribute.reflect_name@"_fly_string, cpp_value);
    }
    auto& @js_name@@js_suffix@_object = @js_name@@js_suffix@.as_object();
    generator.append(R"~~~(
    }
            function_generator.appendln(R"~~~(
        auto cache_result = false;
        auto callback_function_generator = scoped_generator.fork();
    else if (parameter.type->name() == "ByteString")
                            attribute_generator.append(R"~~~(
    @define_native_function@(realm, vm.names.get, get, 1, default_attributes);
    auto @cpp_name@ = GC::make_root(@js_name@@js_suffix@.as_object());
)~~~");
            // 3. Let queue be the result of popping from this object's relevant agent's custom element reactions stack.
        }
        auto default_value_cpp_name = enumeration.translated_cpp_names.get(enum_member_name);
            auto implemented_as = attribute.extended_attributes.get("ImplementedAs").value();
                    else if (is_nullable_frozen_array_of_single_type(attribute.type, "Element"sv)) {
            has_html_constructor = true;
    Base::initialize(realm);
        argument_count_check_generator.set(".bad_arg_count", "JS::ErrorType::BadArgCountOne");
                break;

                        attribute_generator.append(R"~~~(
    generator.set("prototype_class", interface.prototype_class);
static void generate_overload_arbiter(SourceGenerator& generator, auto const& overload_set, IDL::Interface const& interface, ByteString const& class_name, IsConstructor is_constructor)
        { "unsigned short"sv, "WebIDL::UnsignedShort"sv },
        function_generator.set("function.cpp_name", make_input_acceptable_cpp(function.name.to_snakecase()));
)~~~");
            scoped_generator.append(R"~~~(
#include <LibWeb/WebIDL/Tracing.h>
                // 2. If the contents of elements is equal to the contents of this's cached attr-associated elements,
    // NOTE: A HTMLConstrcuctor must not have any parameters.
    // What? Which interfaces have a number as their map key type?
{
JS::ThrowCompletionOr<JS::Value> @constructor_class@::call()
#include <LibJS/Runtime/DataView.h>
using namespace Web::UIEvents;
        }

    Optional<@parameter.type.name@> @cpp_name@;
)~~~");
                    }
                    // 4. If attributeDefinition indicates it is an enumerated attribute and the reflected IDL attribute is defined to be limited to only known values:

            }
            @cpp_name@.unchecked_append(vm.argument(i));
        auto next_item@recursion_depth@ = TRY(next@recursion_depth@.get<JS::IterationResult>().value);

  if (!@value@) {

        auto& record_key_type = parameterized_type.parameters()[0];
    // 1. Perform ? CreateDataPropertyOrThrow(jsValue, id, V).
)~~~");
    generator.set("parent_name", interface.parent_name);
        dictionary_generator.append(R"~~~(
)~~~");
    })~~~");

        // 8. Set desc.[[Writable]] to true and desc.[[Configurable]] to true.
        attribute_generator.append(R"~~~(

            if (current_dictionary->parent_name.is_empty())
)~~~");
    JS::Value @cpp_name@ = JS::js_undefined();
{
    if (type.name() == "BufferSource")
                union_generator.append(R"~~~(
        } else {
                // NOTE: This has similar semantics as 'required' in WebIDL. However, the spec does not put 'required' on
    }
        } else {
    {

        "AbortSignal"sv,
                // 2. If contentAttributeValue is null, then return false


        if (any_of(types, [](auto const& type) { return type->name() == "ArrayBuffer"; }) || includes_object) {
        } else {

#include <LibWeb/Bindings/ExceptionOrUtils.h>
        "SpeechSynthesis"sv,

#include <LibWeb/HTML/CustomElements/CustomElementRegistry.h>
    if (!@js_name@@js_suffix@_iterator_method@recursion_depth@)

        //    2. If types includes object, then return the IDL value that is a reference to the object V.
                types_builder.append("}"sv);
    generator.append(R"~~~(
    constructor_generator.set("constructor_class", interface.constructor_class);
{
}
#include <LibWeb/HTML/Window.h>
    @parameter.type.name.normalized@ @cpp_name@ { @parameter.type.name.normalized@::@enum.default.cpp_value@ };
    return JS::js_undefined();
    if (optional_default_value.has_value()) {
)~~~");
    WebIDL::log_trace(vm, "@class_name@::entries");
    }
        builder.append("})"sv);
            stringifier_generator.append(R"~~~(
#include <AK/Queue.h>
            // 5. If an exception exception was thrown by the original steps, rethrow exception.
    auto& realm = *vm.current_realm();
                @cpp_name@.unchecked_append(move(result));
    if (!callback.is_function())

    }
        "WebGLTransformFeedback"sv,
        generator.append(R"~~~(
        "Window"sv,
#include <LibWeb/Infra/Strings.h>
    Yes,
            } else {
                dictionary_generator.set("member_name", member_key_js_name);
#include <LibJS/Runtime/Object.h>
            scoped_generator.append(R"~~~(
    auto* impl = TRY(impl_from(vm));
    }
        generator.append(dictionary);
                    item.types.append(types[j]);
        VERIFY(parameterized_type.parameters()[0]->is_string());
#include <LibJS/Runtime/FunctionObject.h>
    if (type.name() == "any")
            scoped_generator.append(R"~~~(
        generator.set("iterator_name", ByteString::formatted("{}Iterator", interface.name));
    };
    // 1. Let V be undefined.

            enum_generator.append(R"~~~(
    dbgln("Unimplemented type for idl_type_name_to_cpp_type: {}{}", type.name(), type.is_nullable() ? "?" : "");
    } else if (is<IDL::UnionType>(type)) {
#include <LibJS/Runtime/TypedArray.h>
                //    1. Let parsedValue be the result of integer parsing contentAttributeValue if the reflected IDL attribute is not limited to only non-negative numbers;
{
        if (attribute.extended_attributes.contains("ImplementedAs")) {
            for (auto& member : current_dictionary->members)
    }
        "IDBTransaction"sv,

        if (!interface.overload_sets.contains("delete"sv) && !interface.is_map_readonly)
        return cached_@attribute.cpp_name@;


    auto retval = impl->get_attribute_value("@attribute.reflect_name@"_fly_string);

)~~~");
    [[maybe_unused]] auto& realm = *vm.current_realm();

        //     1. If types includes a callback function type, then return the result of converting V to that callback function type.
    return result;
        dictionary_generator.set("dictionary.name", make_input_acceptable_cpp(it.key));
}
    VERIFY(it != idl_type_map.end());
    }
        auto implemented_as = function.extended_attributes.get("ImplementedAs").value();
        for (auto& type : types) {
                        attribute_generator.append(R"~~~(
)~~~");
            function_generator.append(R"~~~(

    TRY(throw_dom_exception_if_needed(vm, [&] { return impl->set_@attribute.cpp_name@(cpp_value); }));
            }
    if (interface.extended_attributes.contains("WithFinalizer"sv)) {
    };
GC_DEFINE_ALLOCATOR(@prototype_class@);
{
        if (attribute.extended_attributes.contains("Reflect")) {
    if (is_iterator) {
    return TRY(throw_dom_exception_if_needed(vm, [&] { return impl->next(); }));
// https://webidl.spec.whatwg.org/#js-set-forEach
        auto sequence_cpp_type = idl_type_name_to_cpp_type(sequence_type, interface);
)~~~");
                        attribute_generator.append(R"~~~(
    }
)~~~");
                includes_platform_object = true;
    if (!@js_name@@js_suffix@.is_nullish()) {
                break;

                dictionary_generator.set("member_property_value_name", member_property_value_name);

        return true;
JS_DEFINE_NATIVE_FUNCTION(@class_name@::keys)
        if (!found)
    for (;;) {
)~~~");
            if (is<JS::ArrayBuffer>(@js_name@@js_suffix@_object))
    )~~~");
    if (interface.prototype_base_class == "ObjectPrototype") {

)~~~",
        RefPtr<IDL::ParameterizedType const> sequence_type;
        // 7. If X is declared to be variadic, then:


        generator.set("iterator_name", ByteString::formatted("{}Iterator", interface.name));

        "WebGLUniformLocation"sv,
                        // 3. Let elements be an empty list.
            generator.set("named_properties_class", ByteString::formatted("{}Properties", interface.name));


                // FIXME: 4. If the reflected IDL attribute is clamped to the range, then set minimum to clampedMin.
static ByteString get_best_value_for_underlying_enum_type(size_t size)
    VERIFY_NOT_REACHED();
    generator.set("prototype_base_class", interface.prototype_base_class);
#include <LibJS/Runtime/GlobalObject.h>
        }
    auto* impl = TRY(impl_from(vm));
}
                    // 2. Let contentAttributeValue be the result of running this's get the content attribute.

        "File"sv,

            if (optional)
)~~~");
    }
        }
            auto prototype = TRY(new_target.get(vm.names.prototype));
                        // The setter steps are:
class @prototype_class@ : public JS::Object {

}
    StringBuilder window_exposed_only_members_builder;
)~~~");
                }
    scoped_generator.set("value_cpp_name", value.replace("."sv, "_"sv));
    variable_generator.append(R"~~~(
                // 6. If contentAttributeValue is not null:
{

        bool includes_object = false;
}

            // 5. Set this's cached attr-associated elements object to elementsAsFrozenArray.
    builder.append("Variant<"sv);
        }
                    }
                    attribute_name = attribute.name;
    if (@cpp_name@.has_value() && (isinf(*@cpp_name@) || isnan(*@cpp_name@))) {
// https://webidl.spec.whatwg.org/#js-set-delete
)~~~");
    for (size_t i@recursion_depth@ = 0; i@recursion_depth@ < @value_cpp_name@_non_optional.size(); ++i@recursion_depth@) {
                return { .name = type.name(), .sequence_storage_type = SequenceStorageType::Vector };
)~~~");

        return {};
        generator.append(R"~~~(
    } else if (type.name() == "object") {
    switch (chosen_overload_callable_id.value()) {
    scoped_generator.set("cpp_type"sv, it->cpp_type);
        }
        if (overload_set.value.size() == 1)
    if (type.name() == "boolean" && !type.is_nullable())
            "continue",
{
            }
    //  10. If interface is declared with the [Global] extended attribute, then:
                    scoped_generator.append(R"~~~(
        if (!next@recursion_depth@.has<JS::IterationResult>())
    WebIDL::log_trace(vm, "@prototype_class@::next");
        }

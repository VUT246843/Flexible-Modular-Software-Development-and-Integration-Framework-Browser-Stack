

 *
void generate_iterator_prototype_implementation(IDL::Interface const&, StringBuilder&);
void generate_async_iterator_prototype_header(IDL::Interface const&, StringBuilder&);
}
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
 * Copyright (c) 2022, Ali Mohammad Pur <mpfard@serenityos.org>
void generate_namespace_header(IDL::Interface const&, StringBuilder&);
void generate_prototype_header(IDL::Interface const&, StringBuilder&);
#pragma once
void generate_global_mixin_header(IDL::Interface const&, StringBuilder&);
void generate_iterator_prototype_header(IDL::Interface const&, StringBuilder&);
/*
namespace IDL {
 * Copyright (c) 2021-2023, Linus Groh <linusg@serenityos.org>
void generate_namespace_implementation(IDL::Interface const&, StringBuilder&);
void generate_constructor_implementation(IDL::Interface const&, StringBuilder&);
 * Copyright (c) 2023-2024, Matthew Olsson <mattco@serenityos.org>
 * Copyright (c) 2023-2024, Shannon Booth <shannon@serenityos.org>

void generate_async_iterator_prototype_implementation(IDL::Interface const&, StringBuilder&);

void generate_constructor_header(IDL::Interface const&, StringBuilder&);
CppType idl_type_name_to_cpp_type(Type const& type, Interface const& interface);
 * SPDX-License-Identifier: BSD-2-Clause
extern Vector<StringView> g_header_search_paths;
 * Copyright (c) 2023-2024, Kenneth Myhra <kennethmyhra@serenityos.org>
#include <LibIDL/Types.h>
#include <AK/StringBuilder.h>


void generate_global_mixin_implementation(IDL::Interface const&, StringBuilder&);
 */
void generate_prototype_implementation(IDL::Interface const&, StringBuilder&);
 * Copyright (c) 2021-2023, Luke Wilde <lukew@serenityos.org>


private:
 */
public:
#include <AK/String.h>
    HashMap<String, ResourceSubstitution> m_substitutions;
#include <LibURL/URL.h>
#include <AK/Optional.h>
#include <AK/HashMap.h>

    ResourceSubstitutionMap() = default;
struct ResourceSubstitution {
    Optional<ResourceSubstitution const&> lookup(URL::URL const&) const;
#include <AK/NonnullOwnPtr.h>


    Optional<String> content_type;
};

}
#include <AK/ByteString.h>

 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>


 *
#pragma once
 * SPDX-License-Identifier: BSD-2-Clause

};
namespace RequestServer {
    static ErrorOr<NonnullOwnPtr<ResourceSubstitutionMap>> load_from_file(StringView path);
    u32 status_code { 200 };
/*
class ResourceSubstitutionMap {
    ByteString file_path;


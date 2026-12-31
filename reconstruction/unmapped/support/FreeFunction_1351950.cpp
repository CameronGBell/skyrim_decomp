// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB and sibling names only through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Function1351950: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1351950 Function1351950
#include "FreeFunction_1351950.h"

// Serializes the request fields and escaped platform names into the request's JSON result.
void Function1351950(WriterOwner_1351950* a_owner, const RequestData_1351950& a_req)
{
    WebRequestResult& result = a_owner->result;
    result.BeginObject();
    result.Add(g_key1_1351950, a_req.str00.Get());

    if (a_req.str188.hasValue) {
        result.Add(g_key2_1351950, a_req.str188.value.Get());
    }

    result.BeginArray(g_arrayKey_1351950);
    for (const std::uint64_t* it = a_req.platforms.begin(); it != a_req.platforms.end(); ++it) {
        const char* const name = GetPlatformName(*it);
        result.Separate();
        result.Append(ValueText(name).Get());
    }
    result.EndArray();

    if (a_req.language.hasValue) {
        result.Add(g_key3_1351950, GetLanguageName(a_req.language.value));
    }

    result.EndObject();
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB and sibling names only through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Function1351950, RequestData_1351950, WriterOwner_1351950, g_key1_1351950, g_key2_1351950, g_arrayKey_1351950, g_key3_1351950: GUESS(low) STANDIN
// FixedString, ValueText, OptionalValue, WebRequestBase, WebRequestResult, GetPlatformName, GetLanguageName, RangeList: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/QueryArray1406210.h"
#include "../../bssystem/WebRequest_1353b50.h"

extern const char g_key1_1351950[];      // external: 0x1af35d8
extern const char g_key2_1351950[];      // external: 0x1af35c8
extern const char g_arrayKey_1351950[];  // external: 0x1af2d08
extern const char g_key3_1351950[];      // external: 0x1a398c0

struct RequestData_1351950
{
    FixedString<0x100>            str00;       // 000
    RangeList<std::uint64_t, 9>   platforms;   // 120
    OptionalValue<FixedString<0x20>> str188;   // 188
    OptionalValue<std::int32_t>   language;    // 1D0
};
static_assert(offsetof(RequestData_1351950, platforms) == 0x120, "RequestData_1351950::platforms offset");
static_assert(offsetof(RequestData_1351950, str188) == 0x188, "RequestData_1351950::str188 offset");
static_assert(offsetof(RequestData_1351950, language) == 0x1D0, "RequestData_1351950::language offset");

struct WriterOwner_1351950 : WebRequestBase
{
    WebRequestResult result;  // 21FB8
};
static_assert(offsetof(WriterOwner_1351950, result) == 0x21FB8, "WriterOwner_1351950::result offset");

void Function1351950(WriterOwner_1351950* a_owner, const RequestData_1351950& a_req);  // compared: 0x1351950

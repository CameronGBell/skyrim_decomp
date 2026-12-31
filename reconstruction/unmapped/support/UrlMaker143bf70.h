// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers Value143bd60.h, QueryRequest13560f0.h, UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the shape of the function follows MakeForValue of the merged UrlMaker_1430af0 in unmapped/support/UrlMaker_1430af0.cpp (CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeUrl, after MakeForValue of the merged UrlMaker_1430af0 (CC0-1.0); the included AddIds143bd60 names its own source
// UrlMaker143bf70, MakeUrl, a_base, a_value: GUESS(low) STANDIN; the owner is not identified
// Value143bf70: GUESS(low) STANDIN; what the function reads of its input
// AppendRest143b7f0, a_url: GUESS(low)
// OptionalText143b7f0, text, hasValue, consumable, consumed, stackable, unk026, businessID, unk139, inGameID, categoryID, platformID, platform, productName, categoryName, franchiseName, pageNumber, pageSize: GUESS(low); named after the parameters that carry them
// OptionalFlag13560f0, OptionalValue, EmptyText139e8f0: from the headers that Value143bd60.h includes, labelled there
// ValueIds143bd60, AddIds143bd60, UrlText_13e5980: from unmapped/support/Value143bd60.h and unmapped/support/UrlText_13e5980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "UrlText_13e5980.h"
#include "Value143bd60.h"

// A text that may be missing, with room for Room characters.
template <std::size_t Room>
struct OptionalText143b7f0
{
    char text[Room];  // 000
    bool hasValue;    // behind the text
};

// What 0x143bf70 adds to a path. guess: the members are named after the parameters that carry them.
struct Value143bf70 : ValueIds143bd60
{
    OptionalFlag13560f0         consumable;     // 020
    OptionalFlag13560f0         consumed;       // 022
    OptionalFlag13560f0         stackable;      // 024
    std::uint8_t                unk026[0x12];   // 026
    OptionalText143b7f0<0x100>  businessID;     // 038
    std::uint8_t                unk139[0x17];   // 139
    OptionalText143b7f0<0x80>   inGameID;       // 150
    OptionalValue<std::int64_t> categoryID;     // 1D8
    OptionalValue<std::int64_t> platformID;     // 1E8
    OptionalValue<std::int32_t> platform;       // 1F8
    EmptyText139e8f0<0x28>      productName;    // 200
    EmptyText139e8f0<0x28>      categoryName;   // 248
    EmptyText139e8f0<0x28>      franchiseName;  // 290
    OptionalValue<std::int32_t> pageNumber;     // 2D8
    OptionalValue<std::int32_t> pageSize;       // 2E0
};
static_assert(offsetof(Value143bf70, consumable) == 0x20, "Value143bf70::consumable offset");
static_assert(offsetof(Value143bf70, businessID) == 0x38, "Value143bf70::businessID offset");
static_assert(offsetof(Value143bf70, inGameID) == 0x150, "Value143bf70::inGameID offset");
static_assert(offsetof(Value143bf70, categoryID) == 0x1D8, "Value143bf70::categoryID offset");
static_assert(offsetof(Value143bf70, franchiseName) == 0x290, "Value143bf70::franchiseName offset");
static_assert(offsetof(Value143bf70, pageSize) == 0x2E0, "Value143bf70::pageSize offset");

// Adds the parts of a_value that come after the two numbers.
void AppendRest143b7f0(UrlText_13e5980* a_url, const Value143bf70* a_value);  // compared: 0x143b7f0

// Puts the address of a request together, as the merged UrlMaker_1430af0 does with other values.
class UrlMaker143bf70
{
public:
    // Returns a_base with the parts of a_value as its parameters.
    static UrlText_13e5980 MakeUrl(const char* a_base, const Value143bf70* a_value);  // compared: 0x143bf70
};

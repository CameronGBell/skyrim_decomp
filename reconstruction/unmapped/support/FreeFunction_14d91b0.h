// Source exposure: mixed (the pinned image listing; declarations in BSScrapArray.h and BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Stream14d91b0, Argument14d91b0, Stored14d91b0, Builder14d91b0, Function14d91b0, AddArgument, type, value, integer, number, pooled, stream, unk08, recordArguments, unk0D, argumentCount, unk14, arguments, a_other, a_builder, a_argument: GUESS(low) STANDIN
// BSTArray, BSFixedString: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSScrapArray.h"

#pragma pack(push, 4)
struct Argument14d91b0
{
    union Stored14d91b0
    {
        Stored14d91b0() {}
        ~Stored14d91b0() {}

        std::uint32_t integer;  // 00
        float         number;   // 00
        BSFixedString pooled;   // 00
    };

    Argument14d91b0(const Argument14d91b0& a_other)
    {
        type = a_other.type;
        std::memset(&value, 0, sizeof(value));
        switch (type) {
        case 1:
        case 2:
            ::new (&value.pooled) BSFixedString(a_other.value.pooled);
            break;
        case 0:
        case 3:
        case 5:
        case 6:
        case 7:
            value.integer = a_other.value.integer;
            break;
        case 4:
            value.number = a_other.value.number;
            break;
        }
    }

    std::int32_t  type;   // 00
    Stored14d91b0 value;  // 04
};
#pragma pack(pop)
static_assert(offsetof(Argument14d91b0, value) == 0x4, "Argument14d91b0::value offset");
static_assert(sizeof(Argument14d91b0) == 0xC, "Argument14d91b0 size");

struct Stream14d91b0
{
    void AddArgument(const Argument14d91b0& a_argument);  // callee at 0x14d8e40
};

struct Builder14d91b0
{
    Stream14d91b0*            stream;           // 00
    std::uint32_t             unk08;            // 08
    bool                      recordArguments;  // 0C
    std::uint8_t              unk0D[3];         // 0D
    std::uint32_t             argumentCount;    // 10
    std::uint8_t              unk14[0x14];      // 14
    BSTArray<Argument14d91b0> arguments;        // 28
};
static_assert(offsetof(Builder14d91b0, recordArguments) == 0x0C, "Builder14d91b0::recordArguments offset");
static_assert(offsetof(Builder14d91b0, argumentCount) == 0x10, "Builder14d91b0::argumentCount offset");
static_assert(offsetof(Builder14d91b0, arguments) == 0x28, "Builder14d91b0::arguments offset");

void Function14d91b0(Builder14d91b0* a_builder, const Argument14d91b0& a_argument);  // compared: 0x14d91b0

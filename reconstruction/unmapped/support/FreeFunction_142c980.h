// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; declarations of this project's included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// ParseField142c980, ParsedValue142c980, ParseValue142c980: GUESS(low) STANDIN
// JsonReader13ecab0, InlineText13ecab0, Text_1b0fd70, Text_1b0fd80: declared and labelled in the included header
// storage, valid, value, reset, other, reader, key, parse, out, quiet, text: GUESS(low)
#pragma once
#include <cstddef>
#include <new>
#include <type_traits>

#include "FreeFunction_13ecab0.h"

// A converted value of four bytes, or nothing when the text named no known value.
struct ParsedValue142c980
{
    std::aligned_storage<sizeof(unsigned), alignof(unsigned)>::type storage;  // 00
    bool valid;      // 04

    unsigned& value() { return *reinterpret_cast<unsigned*>(&storage); }
    void reset()
    {
        if (valid) {
            valid = false;
        }
    }
    ~ParsedValue142c980() { reset(); }
    ParsedValue142c980(ParsedValue142c980&& other)
    {
        valid = other.valid;
        if (valid) {
            new (&storage) unsigned(other.value());
            other.reset();
        }
    }
};
static_assert(offsetof(ParsedValue142c980, storage) == 0, "parsed value");
static_assert(offsetof(ParsedValue142c980, valid) == 4, "presence flag");
using ParseValue142c980 = ParsedValue142c980 (*)(const char*);

bool ParseField142c980(JsonFieldExtractors1JsonReader* reader, const char* key, ParseValue142c980 parse, unsigned* out, bool quiet);  // compared: 0x142c980

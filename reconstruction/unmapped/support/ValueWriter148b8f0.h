// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueWriter148b8f0, WriteNamed, WriteValue, storage, a_name, a_value, a_storage, a_text: GUESS(low); the class that writes what the merged ValueReader148b450 reads
// WriteText: GUESS(low); the function that the merged FreeFunction_148ad20.h declares with a stream type of its own
// ArrayType, kObjectArray, kStringArray, kIntArray, kFloatArray, kBoolArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there they belong to TypeInfo::RawType
// ExtractArray, a_out: GUESS(low); a member of Value_148b670 in the merged FreeFunction_148b670.h, which hands it an array type of its own
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase: from bscore/BSScrapArray.h, labelled there
// Value_148b670, FixedString_148b670: from FreeFunction_148b670.h; BSStorage: from bscore/BSStorage.h; labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSStorage.h"
#include "FreeFunction_148b670.h"

// Writes the length of a text and then the text.
bool WriteText(BSStorage* a_storage, const FixedString_148b670& a_text);  // callee at 0x148ad20

void ExtractArray(const Value_148b670* a_value, BSScrapArray<Value_148b670>& a_out);  // callee at 0x1497700

// The types of script values that are arrays.
enum ArrayType : std::int32_t
{
    kObjectArray = 11,
    kStringArray = 12,
    kIntArray = 13,
    kFloatArray = 14,
    kBoolArray = 15
};

// Writes script values into a storage.
struct ValueWriter148b8f0
{
    // Writes a value with its name and its type; an array gets its size and then all its elements.
    std::uint32_t WriteNamed(const char* a_name, const Value_148b670* a_value);  // compared: 0x148b8f0

    bool WriteValue(const Value_148b670* a_value);  // callee at 0x148bb00

    BSStorage* storage;  // 00
};

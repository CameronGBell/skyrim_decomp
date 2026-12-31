// Source exposure: mixed (community headers and merged units through the included files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GetAt follows a merged unit, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CountTable14e8390::GetAt, from bsshader/BSLightingShader_154ad10.cpp (added in this PR); it leaves at the first hit here.
// ShaderTable, RegisterVariant_14e8390: GUESS(low); after ShaderTable_151d0d0, the declaration of this class for callers in unmapped/support/FreeFunction_151d0d0.h
// Function_293160, Entry293160, HashKey: from the included headers, labelled there
// CountTable14e8390, GetAt, SetAt, SetAtImpl, unk00, counts, a_key, a_value, a_replaced, a_technique: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/CRC32Calculator_3f5e10.h"
#include "unmapped/support/Function_293160.h"

// A table from technique numbers to use counts.
class CountTable14e8390 : public Function_293160
{
public:
    // Copies out the number stored under a key; false when the key is not in the table.
    bool GetAt(std::uint32_t a_key, std::uint32_t& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry293160* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Stores a number under a key.
    bool SetAt(const std::uint32_t& a_key, const std::uint32_t& a_value)
    {
        bool replaced;  // the table takes it but never sets it
        return SetAtImpl(a_key, a_value, &replaced);
    }

private:
    // Overwrites the number of a key that is there; else takes a free entry, and grows the table when none is left.
    bool SetAtImpl(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // callee at 0x293160
};

// The shader techniques the shader properties ask for, and how many times each was put on the list.
class ShaderTable
{
public:
    void RegisterVariant_14e8390(std::uint32_t a_technique);  // compared: 0x14e8390

    std::uint64_t unk00;       // 00
    CountTable14e8390 counts;  // 08
};
static_assert(offsetof(ShaderTable, counts) == 0x8, "ShaderTable::counts offset");
static_assert(sizeof(ShaderTable) == 0x30, "ShaderTable size");

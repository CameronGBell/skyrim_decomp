// Source exposure: mixed (pinned image, community declarations and sibling declarations through DoubleFormatter_d71090.h).
// Code origin: original reconstruction informed by the shared hash, formatter and pair declarations.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_6_gs.cpp:6 (declarations through DoubleFormatter_d71090.h).
// Scaleform, Formatter, Formatter::Convert, Formatter::Converted, Formatter::SetConverted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objd71690, Noded71690: STANDIN GUESS(low)
// Objd71690::Convert, Lookup, key, values, selected, fallback, output, other, set, index, entry: GUESS(low)
#pragma once
#include "thirdparty/scaleform/GHashSetBase.h"
#include "unmapped/wrappers/FreeFunction_d72970.h"
#include "thirdparty/scaleform/DoubleFormatter_d71090.h"

// The same formatter table also contains Functiond72970, whose Hostd72970
// exposes the cached pair at the same offset. Its two components are copied together.
struct Noded71690 : GHashNode<unsigned, Paird72970, GFixedSizeHash<unsigned>>
{
    // Match a lookup key without constructing a new node.
    bool operator==(unsigned other) const { return first == other; }
};

struct Objd71690 : Scaleform::Formatter
{
    unsigned key;
    // The lookup does not allocate. The allocator and its statistics id are placeholders.
    GHash<unsigned, Paird72970, GFixedSizeHash<unsigned>, GlobalHashAllocator<0>, Noded71690> values;
    Paird72970 selected;
    Paird72970 fallback;

    // Finds a stored value and copies it if the caller requests a copy.
    bool Lookup(Paird72970* output)
    {
        auto& set = values.hash;
        if (!set.table) {
            return false;
        }
        const auto index = set.FindIndexCore(key, GFixedSizeHash<unsigned>()(key) & set.table->sizeMask);
        const auto* entry = index < 0 ? nullptr : &set.GetEntry(index).value;
        if (!entry) {
            return false;
        }
        if (output) {
            *output = entry->second;
        }
        return true;
    }

    void Convert() override;
};

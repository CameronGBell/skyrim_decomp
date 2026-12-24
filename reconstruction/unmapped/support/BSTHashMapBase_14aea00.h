// Source exposure: mixed (names from the 2013 linker map; the pinned image listing).
// Code origin: declarations only; the template body comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Internal::ReadableTypeTable, SaveTypeInfo: SYMBOLS(tesv-2013-map) STANDIN; partial declarations
// BSFixedStringCI_14aea00: SYMBOLS(tesv-2013-map) STANDIN; the key class of this table there is BSFixedStringCI
// ReleaseReference, refCount: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTHashMapBase_bddec0.h"

// The pooled string class that keys this table. The merged headers that define BSFixedStringCI (Actor_a01990.h and
// BSTScatterTableBase_9eb170.h) also define a string or a table base of their own, which conflict with the shared ones used here.
class BSFixedStringCI_14aea00 : public BSFixedString
{
};
static_assert(sizeof(BSFixedStringCI_14aea00) == 0x8, "BSFixedStringCI_14aea00 size");

// Hashed and compared as any pooled string, by the address of its buffer.
template <>
struct BSTScatterTableDefaultHashPolicy<BSFixedStringCI_14aea00> : BSTScatterTableDefaultHashPolicy<BSFixedString>
{
};

namespace BSScript
{
    namespace Internal
    {
        class ReadableTypeTable
        {
        public:
            class SaveTypeInfo
            {
            public:
                // volatile: changed by several threads through the interlocked increment
                volatile long refCount;  // 00
            };
        };
    }
}

template <>
void ReleaseReference(
    BSScript::Internal::ReadableTypeTable::SaveTypeInfo* a_object);  // callee at 0x14af1d0

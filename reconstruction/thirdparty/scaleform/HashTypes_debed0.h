// Source exposure: mixed (community headers through GHashSetBase.h and Key_de78e0.h, labelled there; the pinned image listing).
// Code origin: adapted from 0xe2e1c0 (reconstruction/thirdparty/scaleform/HashTypes_e2e1c0.cpp): original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_debed0, Table, Value, unk00, unk08: STANDIN GUESS(low); the game's own names for these types are not known
// AutoHashAllocator, BaseType, CheckExpand, Clear, GFixedSizeHash, GHash, Container, SetRawCapacity: from thirdparty/scaleform/GHashSetBase.h, labelled there
// Key_de78e0: from thirdparty/scaleform/Key_de78e0.h, labelled there
// UPInt: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// a_data, a_memAddr, a_newSize: GUESS(low)
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "Key_de78e0.h"

// A map from a sixteen-byte key to sixteen bytes of data.
struct HashTypes_debed0
{
    // Two words that are copied with the key.
    struct Value
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    using Table = GHash<Key_de78e0, Value, GFixedSizeHash<Key_de78e0>, AutoHashAllocator<0x2>>;
};

// noinline: the target calls this out of line, at 0xde78e0, from the compared SetRawCapacity; that copy is matched on
// main in thirdparty/scaleform/Key_de78e0.cpp.
template <>
UPInt GFixedSizeHash<Key_de78e0>::operator()(const Key_de78e0& a_data) const;

// noinline: the target calls this out of line, at 0xde8370, from the compared SetRawCapacity; that function is already
// matched on main.
template <>
void HashTypes_debed0::Table::Container::BaseType::Clear();

// noinline: the target calls this out of line, at 0xde81e0, from the compared SetRawCapacity; that function is already
// matched on main.
template <>
void HashTypes_debed0::Table::Container::BaseType::CheckExpand(void* a_memAddr);

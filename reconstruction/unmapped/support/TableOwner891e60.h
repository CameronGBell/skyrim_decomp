// Source exposure: mixed (sibling symbol map; community declarations in the included headers; the 2013 symbol map, for the table names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the counted pointer comes from the shared header gamebryo/nimain/NiPointer.h
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map); declared in the included headers
// TableOwner891e60, object, unk08, table: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Key891cd0.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The merged table only declares its destructor. Destroying a table releases every entry and the storage.
template <>
inline BSTScatterTableBase<Key891cd0, Value891cd0>::~BSTScatterTableBase()
{
    KillTable();
}

class TableOwner891e60
{
public:
    ~TableOwner891e60();  // compared: 0x891e60

    NiPointer<NiRefObject>                       object;    // 00
    std::uint64_t                                unk08[3];  // 08
    BSTScatterTableBase<Key891cd0, Value891cd0> table;     // 20
};
static_assert(offsetof(TableOwner891e60, table) == 0x20, "table offset");

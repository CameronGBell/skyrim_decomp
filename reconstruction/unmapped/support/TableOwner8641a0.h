// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/ScatterTable_4b61a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TableOwner8641a0, ReleasingTable8641a0, Function865e40, RemoveAll, unk00, table, a_key, a_value: GUESS(low) STANDIN; the owning class is not known
// ScatterTable_4b61a0, CountedPointer_4b61a0, Object_8658a0: from bscore/ScatterTable_4b61a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ScatterTable_4b61a0.h"

// Hears about each entry before it goes; the function does nothing.
// noexcept: guess: the exception data of the compared destructor gives the call no state.
void Function865e40(void** a_key, CountedPointer_4b61a0<Object_8658a0>* a_value) noexcept;  // callee at 0x865e40

// A table that gives its storage back at the end.
class ReleasingTable8641a0 : public ScatterTable_4b61a0<Object_8658a0>
{
public:
    ~ReleasingTable8641a0() { Clear(Function865e40, true); }

    // Empties the table and keeps the storage: the form that Clear has without the release.
    void RemoveAll()
    {
        if (entries) {
            Entry_4b61a0* entry = entries;
            std::uint32_t left = size;
            while (left) {
                --left;
                if (entry->next) {
                    Function865e40(&entry->key, &entry->value);
                    entry->next = nullptr;
                    entry->value.~CountedPointer_4b61a0<Object_8658a0>();
                }
                ++entry;
            }
        } else {
            size = 0;
        }
        free = size;
        good = size;
    }
};

// Partial view: later members may exist.
class TableOwner8641a0
{
public:
    ~TableOwner8641a0();  // compared: 0x8641a0

    std::uint64_t         unk00;  // 00
    ReleasingTable8641a0 table;  // 08
};
static_assert(offsetof(TableOwner8641a0, table) == 0x08, "table offset");

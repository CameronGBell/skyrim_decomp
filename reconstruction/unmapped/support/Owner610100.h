// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner610100, Singleton610100, Items610100, Clear, unk00, items, text20, unk28, callback, unk70, buffer, g_instance3220e70: GUESS(low) STANDIN; the owning class is not known
// g_instance3220e70: the pointer that skyrim/interface/MainMenu_957fd0.h calls g_object3220e70, with a class of its own
// Buffer610100: GUESS(low) STANDIN; Bufferce3e00 with a destructor
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSTArray_1c6510.h"
#include "FreeFunction_ce3e00.h"
#include "Function_10d6a0.h"

// guess: the one Owner610100.
extern void* g_instance3220e70;

// guess: base that forgets the instance when it goes away.
class Singleton610100
{
public:
    ~Singleton610100() { g_instance3220e70 = nullptr; }

    std::uint64_t unk00;  // 00
};

// The array of 0x1c6510 with the call that empties it.
class Items610100 : public BSTArray_1c6510
{
public:
    void Clear()
    {
        ArrayElement_1c6510* element = entries;
        if (element) {
            const std::uint32_t count = size;
            if (count) {
                for (std::size_t left = count; left; --left, ++element) {
                    element->~ArrayElement_1c6510();
                }
            }
            Deallocate();
            size = 0;
        }
    }
};

struct Buffer610100
{
    ~Buffer610100() { Functionce3e00(&buffer); }

    Bufferce3e00 buffer;  // 00
};

class Owner610100 : public Singleton610100
{
public:
    ~Owner610100();  // compared: 0x610100

    Items610100           items;     // 08
    Function_10d6a0       text20;    // 20
    std::uint64_t         unk28;     // 28
    std::function<void()> callback;  // 30
    std::uint64_t         unk70;     // 70
    Buffer610100          buffer;    // 78
};
static_assert(offsetof(Owner610100, items) == 0x08, "Owner610100::items offset");
static_assert(offsetof(Owner610100, callback) == 0x30, "Owner610100::callback offset");
static_assert(offsetof(Owner610100, buffer) == 0x78, "Owner610100::buffer offset");

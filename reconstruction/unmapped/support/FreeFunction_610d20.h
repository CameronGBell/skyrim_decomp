// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, community headers and sibling symbol-file names; FreeFunction_10c1d0.h and FreeFunction_10c240.h for the bounded copy callees).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there; Function10c1d0, Function10c240: from FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there
// String_610d20, Obj_610d20, Function610d20, FreeBuffer_610d20, ClampLength_610d20, AllocateBlock, Set, data, length, capacity, unk0C, unk00, unk08, unk10, unk18, text20, callback30, timer70, a_block, a_length, a_size, a_out, a_text, a_maxLen, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <functional>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// noexcept: the target's unwind data places this deallocation in a terminate state
inline void FreeBuffer_610d20(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

inline std::uint16_t ClampLength_610d20(std::uint32_t a_length)
{
    return a_length <= 0xFFFFu ? static_cast<std::uint16_t>(a_length) : 0xFFFFu;
}

struct String_610d20
{
    static std::uint32_t AllocateBlock(std::uint32_t a_size, char*& a_out)
    {
        a_out = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0u, false));
        return a_out ? a_size : 0u;
    }

    bool Set(const char* a_text, std::uint32_t a_maxLen = 0u)
    {
        std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLen ? a_maxLen : count;
        std::uint32_t       needed = limit + 1u;
        char* const         oldData = data;
        const std::uint16_t oldCap = capacity;
        char*               curData = oldData;
        if (needed > oldCap) {
            capacity = ClampLength_610d20(AllocateBlock(needed, data));
            const std::uint32_t room = capacity;
            needed = room < needed ? room : needed;
            curData = data;
            if (needed <= count) {
                count = needed - 1u;
            }
        }
        if (curData) {
            if (a_text) {
                if (capacity >= 1u) {
                    if (curData > a_text && curData <= a_text + count) {
                        Function10c1d0(curData, capacity, a_text, count);
                    } else if (curData != a_text) {
                        Function10c240(curData, capacity, a_text, count);
                    }
                    data[count] = 0;
                    length = ClampLength_610d20(count);
                } else {
                    length = 0u;
                }
            } else {
                data[0] = 0;
                length = 0u;
            }
            if (oldData != data && oldData) {
                FreeBuffer_610d20(oldData);
            }
        }
        return count != 0u;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_610d20) == 0x10, "String_610d20 size");

struct Obj_610d20
{
    std::uint64_t         unk00;       // 00
    std::uint64_t         unk08;       // 08
    std::uint64_t         unk10;       // 10
    std::uint64_t         unk18;       // 18
    String_610d20         text20;      // 20
    std::function<void()> callback30;  // 30
    float                 timer70;     // 70
};
static_assert(offsetof(Obj_610d20, text20) == 0x20, "Obj_610d20::text20 offset");
static_assert(offsetof(Obj_610d20, callback30) == 0x30, "Obj_610d20::callback30 offset");
static_assert(offsetof(Obj_610d20, timer70) == 0x70, "Obj_610d20::timer70 offset");

void Function610d20(Obj_610d20* a_self);  // compared: 0x610d20

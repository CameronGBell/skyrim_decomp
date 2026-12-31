// Source exposure: mixed (the pinned image listing; community headers and sibling symbol-file names through bscore/MemoryManager.h; sibling game-code names through bscore/BSStringT_10d660.h).
// Code origin: original reconstruction from the pinned image listing; BSStringT::Set adapted from unmapped/support/FreeFunction_5985d0.h (derived from bscore/BSStringT_10d710.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStringT::Set, Min_598020, ClampLength_598020 and FreeBlock_598020 from unmapped/support/FreeFunction_5985d0.h (MIT).
// Set, BSStringT, DynamicMemoryManagementPol, Init, pString, sLen, sMaxLen, apString, aiMaxLen: from bscore/BSStringT_10d660.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// Function10c1d0, Function10c240: from FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there
// Function598020, Text_598020, Handler_598020, Info_598020, g_counter_598020, g_name_598020, g_unk10_598020, g_unk14_598020, g_str18_598020, g_str28_598020, g_callback_598020, Dispatch_597ee0, Min_598020, ClampLength_598020, FreeBlock_598020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/MemoryManager.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

template <class T>
inline const T& Min_598020(const T& a_left, const T& a_right)
{
    return a_left < a_right ? a_left : a_right;
}

inline unsigned short ClampLength_598020(unsigned int a_length)
{
    return a_length <= 0xFFFF ? static_cast<unsigned short>(a_length) : 0xFFFF;
}

// noexcept: the exception data of 0x598020 has a __std_terminate state covering this call
inline void FreeBlock_598020(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* apString, unsigned int aiMaxLen)
{
    unsigned int       count = apString ? static_cast<unsigned int>(std::strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : count;
    unsigned int       size = limit + 1;
    T* const           old = pString;
    if (size > sMaxLen) {
        pString = static_cast<T*>(MemoryManager::Instance().Allocate(size, 0, false));
        sMaxLen = ClampLength_598020(pString ? size : 0);
        const unsigned int room = sMaxLen;
        size = Min_598020(room, size);
    }
    if (size <= count) {
        count = size - 1;
    }
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {
                if (pString > apString && pString <= apString + count) {
                    Function10c1d0(pString, sMaxLen, apString, count);
                } else if (pString != apString) {
                    Function10c240(pString, sMaxLen, apString, count);
                }
                pString[count] = 0;
                sLen = ClampLength_598020(count);
            } else {
                sLen = 0;
            }
        } else if (size) {
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            FreeBlock_598020(old);
        }
    }
    return count != 0;
}

using Text_598020 = BSStringT<char, -1, DynamicMemoryManagementPol>;

struct Handler_598020
{
    virtual void Slot00();                  // 00
    virtual void Slot01();                  // 08
    virtual void Slot02();                  // 10
    virtual void Slot03(Text_598020* a_name); // 18
};

struct Info_598020
{
    Handler_598020* GetHandler();  // callee at 0x5869a0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Text_598020   str08;  // 08
    Text_598020   str18;  // 18
};
static_assert(offsetof(Info_598020, str18) == 0x18, "Info_598020::str18 offset");

extern std::uint32_t g_counter_598020;   // 0x3210fb8
extern Text_598020   g_name_598020;      // 0x3210f18
extern std::uint32_t g_unk10_598020;     // 0x3210f28
extern std::uint32_t g_unk14_598020;     // 0x3210f2c
extern Text_598020   g_str18_598020;     // 0x3210f30
extern Text_598020   g_str28_598020;     // 0x3210f40
extern void*         g_callback_598020;  // 0x20b43b8

void Dispatch_597ee0(std::uint32_t a_event, std::int32_t a_value);  // callee at 0x597ee0

void Function598020(Info_598020* a_info, void* a_callback);  // compared: 0x598020

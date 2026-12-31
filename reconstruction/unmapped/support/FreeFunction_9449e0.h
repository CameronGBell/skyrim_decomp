// Source exposure: mixed (community headers and sibling bodies via bscore/BSTArray_ce0a20.h and bsscaleform/GFxValue.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9449e0, CallbackParams_9449e0, SmallAlloc_9449e0, SmallIntArray_9449e0, GetArraySize_cf54a0, g_selectedValue_3257dc0, g_values_20baeb8: GUESS(low) STANDIN
// GFxValue, BSTArray, BSTArrayBase: from bsscaleform/GFxValue.h and bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsscaleform/GFxValue.h"

class SmallAlloc_9449e0
{
public:
    void Deallocate();  // callee: 0xce2900
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize);

    static constexpr std::uint32_t kLocalFlag = 0x80000000u;

    bool IsLocal() const { return capacity < 0; }
    void* QBuffer() const { return (static_cast<std::uint32_t>(capacity) & kLocalFlag) != 0u ? const_cast<char*>(cLocal) : pBuffer; }
    std::uint32_t QAllocSize() const { return static_cast<std::uint32_t>(capacity) & ~kLocalFlag; }

    std::int32_t capacity;
    union
    {
        void* pBuffer;
        char cLocal[40];
    };
};
static_assert(offsetof(SmallAlloc_9449e0, pBuffer) == 0x08, "pBuffer offset");
static_assert(sizeof(SmallAlloc_9449e0) == 0x30, "SmallAlloc_9449e0 size");

using SmallIntArray_9449e0 = BSTArray<std::int32_t, SmallAlloc_9449e0>;
static_assert(offsetof(SmallIntArray_9449e0, iSize) == 0x30, "iSize offset");

struct CallbackParams_9449e0
{
    void* retVal00;
    void* movie08;
    void* thisPtr10;
    void* argsWithThisRef18;
    void* unk20;
    GFxValue* args28;
};
static_assert(offsetof(CallbackParams_9449e0, args28) == 0x28, "args28 offset");

extern std::int32_t g_selectedValue_3257dc0;
extern SmallIntArray_9449e0 g_values_20baeb8;

std::uint32_t GetArraySize_cf54a0(GFxValue::ObjectInterface* a_iface, void* a_data);  // callee: 0xcf54a0

void Function9449e0(CallbackParams_9449e0* a_params);  // compared: 0x9449e0

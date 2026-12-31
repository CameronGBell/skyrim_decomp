// Source exposure: mixed (pinned image listing; GFxValue.h community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue: declared and labelled in bsscaleform/GFxValue.h
// Functiondd55f0, Heap_dd55f0, StringData_dd55f0, String_dd55f0, Movie_dd55f0, State_dd55f0, Handler_dd55f0, Sub_dd55f0, Target_dd55f0, Logger_dd55f0, Context_dd55f0, g_heap_3275ae0, g_varA_1a38ad8, g_varB_1a38c18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsscaleform/GFxValue.h"

struct Heap_dd55f0
{
    virtual void Slot00() = 0;           // 00
    virtual void Slot01() = 0;           // 01
    virtual void Slot02() = 0;           // 02
    virtual void Slot03() = 0;           // 03
    virtual void Slot04() = 0;           // 04
    virtual void Slot05() = 0;           // 05
    virtual void Slot06() = 0;           // 06
    virtual void Slot07() = 0;           // 07
    virtual void Slot08() = 0;           // 08
    virtual void Slot09() = 0;           // 09
    virtual void Slot0A() = 0;           // 0A
    virtual void Slot0B() = 0;           // 0B
    virtual void Free(void* a_ptr) = 0;  // 0C
};

extern Heap_dd55f0* g_heap_3275ae0;
extern const char   g_varA_1a38ad8[];
extern const char   g_varB_1a38c18[];

struct StringData_dd55f0
{
    std::size_t size00;      // 00
    long        refCount08;  // 08
    char        text0C[4];   // 0C
};
static_assert(offsetof(StringData_dd55f0, refCount08) == 0x08, "StringData_dd55f0::refCount08 offset");
static_assert(offsetof(StringData_dd55f0, text0C) == 0x0C, "StringData_dd55f0::text0C offset");

struct String_dd55f0
{
    union Word
    {
        std::uintptr_t     bits;
        StringData_dd55f0* data;
    };

    String_dd55f0();  // callee at 0xcfc9d0

    // Decrements the reference count and frees the backing data block on the last reference.
    ~String_dd55f0()
    {
        StringData_dd55f0* const data = GetData();
        // Atomically decrement the shared string reference count before releasing the buffer.
        if (_InterlockedExchangeAdd(&data->refCount08, -1) == 1) {
            g_heap_3275ae0->Free(data);
        }
    }

    // Strips the two low flag bits to obtain the backing StringData_dd55f0 pointer.
    StringData_dd55f0* GetData() const
    {
        Word plain;
        plain.bits = word00.bits & ~static_cast<std::uintptr_t>(3u);
        return plain.data;
    }

    // Returns the null-terminated character buffer pointer.
    const char* ToCStr() const
    {
        return GetData()->text0C;
    }

    Word word00;  // 00
};
static_assert(sizeof(String_dd55f0) == 0x08, "String_dd55f0 size");

struct Movie_dd55f0
{
    virtual void Slot00() = 0;                                                                        // 00
    virtual void Slot01() = 0;                                                                        // 01
    virtual void Slot02() = 0;                                                                        // 02
    virtual void Slot03() = 0;                                                                        // 03
    virtual void Slot04() = 0;                                                                        // 04
    virtual void Slot05() = 0;                                                                        // 05
    virtual void Slot06() = 0;                                                                        // 06
    virtual void Slot07() = 0;                                                                        // 07
    virtual void Slot08() = 0;                                                                        // 08
    virtual void Slot09() = 0;                                                                        // 09
    virtual void Slot0A() = 0;                                                                        // 0A
    virtual void Slot0B() = 0;                                                                        // 0B
    virtual void Slot0C() = 0;                                                                        // 0C
    virtual void Slot0D() = 0;                                                                        // 0D
    virtual void Slot0E() = 0;                                                                        // 0E
    virtual void Slot0F() = 0;                                                                        // 0F
    virtual bool SetVariable(const char* a_name, const GFxValue& a_value, std::uint32_t a_type) = 0;  // 10
};

struct State_dd55f0
{
    Movie_dd55f0* movie00;  // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    String_dd55f0 name18;   // 18
};
static_assert(offsetof(State_dd55f0, name18) == 0x18, "State_dd55f0::name18 offset");

struct Sub_dd55f0;

struct Handler_dd55f0
{
    virtual void Slot00() = 0;                 // 00
    virtual void Slot01() = 0;                 // 01
    virtual void Notify(Sub_dd55f0* a_sub) = 0;  // 02
};

struct Sub_dd55f0
{
    std::uint64_t   unk00;      // 00
    std::uint64_t   unk08;      // 08
    Handler_dd55f0* handler10;  // 10
};
static_assert(offsetof(Sub_dd55f0, handler10) == 0x10, "Sub_dd55f0::handler10 offset");

struct Target_dd55f0
{
    virtual void        Slot00() = 0;   // 00
    virtual void        Slot01() = 0;   // 01
    virtual void        Slot02() = 0;   // 02
    virtual void        Slot03() = 0;   // 03
    virtual void        Slot04() = 0;   // 04
    virtual void        Slot05() = 0;   // 05
    virtual void        Slot06() = 0;   // 06
    virtual void        Slot07() = 0;   // 07
    virtual void        Slot08() = 0;   // 08
    virtual void        Slot09() = 0;   // 09
    virtual void        Slot0A() = 0;   // 0A
    virtual void        Slot0B() = 0;   // 0B
    virtual void        Slot0C() = 0;   // 0C
    virtual void        Slot0D() = 0;   // 0D
    virtual void        Slot0E() = 0;   // 0E
    virtual void        Slot0F() = 0;   // 0F
    virtual void        Slot10() = 0;   // 10
    virtual void        Slot11() = 0;   // 11
    virtual void        Slot12() = 0;   // 12
    virtual void        Slot13() = 0;   // 13
    virtual void        Slot14() = 0;   // 14
    virtual void        Slot15() = 0;   // 15
    virtual void        Slot16() = 0;   // 16
    virtual Sub_dd55f0* GetSub() = 0;   // 17

    void GetPath_d33400(String_dd55f0* a_out);  // callee at 0xd33400
};

struct Logger_dd55f0
{
    virtual void Slot00() = 0;                     // 00
    virtual void Slot01() = 0;                     // 01
    virtual void Slot02() = 0;                     // 02
    virtual void Slot03() = 0;                     // 03
    virtual void Slot04() = 0;                     // 04
    virtual void Slot05() = 0;                     // 05
    virtual void Slot06() = 0;                     // 06
    virtual void Slot07() = 0;                     // 07
    virtual void Slot08() = 0;                     // 08
    virtual void Slot09() = 0;                     // 09
    virtual void Slot0A() = 0;                     // 0A
    virtual void Slot0B() = 0;                     // 0B
    virtual void Slot0C() = 0;                     // 0C
    virtual void Slot0D() = 0;                     // 0D
    virtual void Slot0E() = 0;                     // 0E
    virtual void Slot0F() = 0;                     // 0F
    virtual void Slot10() = 0;                     // 10
    virtual void Slot11() = 0;                     // 11
    virtual void Slot12() = 0;                     // 12
    virtual void Slot13() = 0;                     // 13
    virtual void Slot14() = 0;                     // 14
    virtual void Slot15() = 0;                     // 15
    virtual void Slot16() = 0;                     // 16
    virtual void Slot17() = 0;                     // 17
    virtual void Slot18() = 0;                     // 18
    virtual void Slot19() = 0;                     // 19
    virtual void Slot1A() = 0;                     // 1A
    virtual void Slot1B() = 0;                     // 1B
    virtual void SetPath(const char* a_path) = 0;  // 1C
};

struct Context_dd55f0
{
    std::uint64_t  unk00[14];  // 00
    Logger_dd55f0* logger70;   // 70
    State_dd55f0*  state78;    // 78
};
static_assert(offsetof(Context_dd55f0, logger70) == 0x70, "Context_dd55f0::logger70 offset");
static_assert(offsetof(Context_dd55f0, state78) == 0x78, "Context_dd55f0::state78 offset");

void Functiondd55f0(Context_dd55f0* a_self, std::uint64_t, Target_dd55f0* a_target);  // compared: 0xdd55f0

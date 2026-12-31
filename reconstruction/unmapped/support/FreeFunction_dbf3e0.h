// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functiondbf3e0, StringNode_dbf3e0, StringHandle_dbf3e0, EventId_dbf3e0, Value_dbf3e0, PagedStack_dbf3e0, Config_dbf3e0, Env_dbf3e0, Target_dbf3e0, MovieRoot_dbf3e0, StateSlot_dbf3e0, KeyObj_dbf3e0, BroadcastMessage_db8f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_dbf3e0
{
    void ReleaseNode_d0a7e0();  // callee at 0xd0a7e0

    // Adjusts the reference count and releases the node when it reaches zero.
    void AddRef(std::int32_t a_delta)
    {
        refCount10 += static_cast<std::uint32_t>(a_delta);
        if (refCount10 == 0u) {
            ReleaseNode_d0a7e0();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(StringNode_dbf3e0, refCount10) == 0x10, "StringNode_dbf3e0::refCount10 offset");

struct StringHandle_dbf3e0
{
    // Releases the string node reference held by this handle.
    ~StringHandle_dbf3e0()
    {
        node->AddRef(-1);
    }

    StringNode_dbf3e0* node;  // 00
};
static_assert(sizeof(StringHandle_dbf3e0) == 0x08, "StringHandle_dbf3e0 size");

struct EventId_dbf3e0
{
    // Initializes an event descriptor for a_kind with default modifier fields.
    explicit EventId_dbf3e0(std::uint8_t a_kind)
        : kind00(a_kind), unk04(0u), flags08(0xFF000000u), unk0C(0u)
    {}

    StringHandle_dbf3e0 GetName_d27890(void* a_strCtx) const;  // callee at 0xd27890

    std::uint32_t kind00;   // 00
    std::uint32_t unk04;    // 04
    std::uint32_t flags08;  // 08
    std::uint16_t unk0C;    // 0C
};
static_assert(offsetof(EventId_dbf3e0, flags08) == 0x08, "EventId_dbf3e0::flags08 offset");
static_assert(offsetof(EventId_dbf3e0, unk0C) == 0x0C, "EventId_dbf3e0::unk0C offset");

struct Value_dbf3e0
{
    ~Value_dbf3e0();  // callee at 0xd0be30

    std::uint8_t  type00;    // 00
    std::uint8_t  unk01[7];  // 01
    std::int32_t  int32_08;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(Value_dbf3e0) == 0x20, "Value_dbf3e0 size");
static_assert(offsetof(Value_dbf3e0, int32_08) == 0x08, "Value_dbf3e0::int32_08 offset");

struct PagedStack_dbf3e0
{
    void EnterPage_cf6b80();  // callee at 0xcf6b80
    void LeavePage_cf69d0();  // callee at 0xcf69d0

    // Pushes a new uninitialized slot onto the paged stack.
    Value_dbf3e0& PushSlot()
    {
        ++current00;
        if (current00 >= pageEnd10) {
            EnterPage_cf6b80();
        }
        return *current00;
    }

    // Returns the bottom-relative index of the top slot.
    std::int32_t TopIndex() const
    {
        return static_cast<std::int32_t>(current00 - pageStart08) + static_cast<std::int32_t>((pageCount28 - 1u) * 32u);
    }

    // Pops a_count slots from the paged stack, destroying each element.
    void Drop(std::uint32_t a_count)
    {
        while (a_count != 0u) {
            current00->~Value_dbf3e0();
            --current00;
            if (current00 < pageStart08) {
                LeavePage_cf69d0();
            }
            --a_count;
        }
    }

    Value_dbf3e0* current00;    // 00
    Value_dbf3e0* pageStart08;  // 08
    Value_dbf3e0* pageEnd10;    // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint32_t pageCount28;  // 28
};
static_assert(offsetof(PagedStack_dbf3e0, pageEnd10) == 0x10, "PagedStack_dbf3e0::pageEnd10 offset");
static_assert(offsetof(PagedStack_dbf3e0, pageCount28) == 0x28, "PagedStack_dbf3e0::pageCount28 offset");

struct Config_dbf3e0
{
    std::uint8_t unk00[0x558];  // 000
    std::uint8_t flag558;       // 558
};
static_assert(offsetof(Config_dbf3e0, flag558) == 0x558, "Config_dbf3e0::flag558 offset");

struct Env_dbf3e0
{
    // Pushes an integer value onto the environment stack.
    void PushInt32(std::int32_t a_val)
    {
        Value_dbf3e0& slot = stack10.PushSlot();
        slot.int32_08 = a_val;
        slot.type00 = 4u;
    }

    std::uint64_t  unk00;       // 00
    std::uint64_t  unk08;       // 08
    PagedStack_dbf3e0 stack10;  // 10
    std::uint8_t   unk40[0xB0]; // 40
    Config_dbf3e0* cfgF0;       // F0
};
static_assert(offsetof(Env_dbf3e0, stack10) == 0x10, "Env_dbf3e0::stack10 offset");
static_assert(offsetof(Env_dbf3e0, cfgF0) == 0xF0, "Env_dbf3e0::cfgF0 offset");

struct Target_dbf3e0
{
    virtual void        VSlot00();   // 00
    virtual void        VSlot01();   // 08
    virtual void        VSlot02();   // 10
    virtual void        VSlot03();   // 18
    virtual void        VSlot04();   // 20
    virtual void        VSlot05();   // 28
    virtual void        VSlot06();   // 30
    virtual void        VSlot07();   // 38
    virtual void        VSlot08();   // 40
    virtual void        VSlot09();   // 48
    virtual void        VSlot10();   // 50
    virtual void        VSlot11();   // 58
    virtual void        VSlot12();   // 60
    virtual void        VSlot13();   // 68
    virtual void        VSlot14();   // 70
    virtual void        VSlot15();   // 78
    virtual void        VSlot16();   // 80
    virtual void        VSlot17();   // 88
    virtual void        VSlot18();   // 90
    virtual void        VSlot19();   // 98
    virtual void        VSlot20();   // A0
    virtual void        VSlot21();   // A8
    virtual void        VSlot22();   // B0
    virtual void        VSlot23();   // B8
    virtual void        VSlot24();   // C0
    virtual void        VSlot25();   // C8
    virtual void        VSlot26();   // D0
    virtual void        VSlot27();   // D8
    virtual Env_dbf3e0* GetEnv_e0(); // E0
};

struct MovieRoot_dbf3e0
{
    Target_dbf3e0* GetLevel_d48630(std::int32_t a_level);  // callee at 0xd48630
};

struct StateSlot_dbf3e0
{
    std::uint32_t code00;  // 00
    std::uint8_t  byte04;  // 04
    std::uint32_t val08;   // 08
};
static_assert(sizeof(StateSlot_dbf3e0) == 0x0C, "StateSlot_dbf3e0 size");

struct KeyObj_dbf3e0
{
    std::uint8_t      unk00[0x20];   // 000
    std::uint64_t     broadcaster20; // 020
    std::uint8_t      unk28[0x50];   // 028
    StateSlot_dbf3e0  slots78[16];   // 078
    MovieRoot_dbf3e0* root138;       // 138
};
static_assert(offsetof(KeyObj_dbf3e0, broadcaster20) == 0x20, "KeyObj_dbf3e0::broadcaster20 offset");
static_assert(offsetof(KeyObj_dbf3e0, slots78) == 0x78, "KeyObj_dbf3e0::slots78 offset");
static_assert(offsetof(KeyObj_dbf3e0, root138) == 0x138, "KeyObj_dbf3e0::root138 offset");

bool BroadcastMessage_db8f50(
    Env_dbf3e0*                a_env,
    void*                      a_broadcaster,
    const StringHandle_dbf3e0* a_eventName,
    std::uint32_t              a_argCount,
    std::int32_t               a_firstArgBottomIndex);  // callee at 0xdb8f50

void Functiondbf3e0(
    KeyObj_dbf3e0* a_self,
    void*          a_strCtx,
    std::uint32_t  a_code,
    std::uint8_t   a_byte,
    std::uint32_t  a_val,
    std::uint8_t   a_eventKind,
    std::uint8_t   a_idx);  // compared: 0xdbf3e0

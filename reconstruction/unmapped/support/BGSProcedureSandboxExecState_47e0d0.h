// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSandboxExecState, BGSProcedureSandboxExecState::Func3, Item40Vtbl_47e0d0, Item40_47e0d0, Item28Vtbl_47e0d0, Item28_47e0d0, HandlerVtbl_47e0d0, Handler_47e0d0, Manager45_47e0d0, Manager44_47e0d0, Function482320, Functionce0ed0, Function45adc0, Function449860: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handler_47e0d0;

struct HandlerVtbl_47e0d0
{
    std::uint8_t unk00[0x10];                                 // 00
    void (*slot02)(Handler_47e0d0* a_self, void* a_item);     // 10
};
static_assert(offsetof(HandlerVtbl_47e0d0, slot02) == 0x10, "HandlerVtbl_47e0d0::slot02 offset");

struct Handler_47e0d0
{
    HandlerVtbl_47e0d0* vtbl;  // 00
};

struct Item40_47e0d0;

struct Item40Vtbl_47e0d0
{
    std::uint8_t unk00[0x28];                    // 00
    void* (*slot05)(Item40_47e0d0* a_self);      // 28
};
static_assert(offsetof(Item40Vtbl_47e0d0, slot05) == 0x28, "Item40Vtbl_47e0d0::slot05 offset");

struct Item40_47e0d0
{
    Item40Vtbl_47e0d0* vtbl;  // 00
};

struct Item28_47e0d0;

struct Item28Vtbl_47e0d0
{
    std::uint8_t unk00[0x98];                    // 00
    void* (*slot13)(Item28_47e0d0* a_self);      // 98
};
static_assert(offsetof(Item28Vtbl_47e0d0, slot13) == 0x98, "Item28Vtbl_47e0d0::slot13 offset");

struct Item28_47e0d0
{
    Item28Vtbl_47e0d0* vtbl;  // 00
};

struct Manager45_47e0d0
{
    Handler_47e0d0* Function45d070(void* a_key);
};

struct Manager44_47e0d0
{
    Handler_47e0d0* Function461a70(void* a_key);
};

class BGSProcedureSandboxExecState;

void Function482320(BGSProcedureSandboxExecState* a_self);
void Functionce0ed0(void* a_array);
Manager45_47e0d0* Function45adc0();
Manager44_47e0d0* Function449860();

struct Array_47e0d0
{
    void Clear()
    {
        if (data != nullptr)
        {
            Functionce0ed0(this);
            count = 0U;
        }
    }

    void* data;           // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(Array_47e0d0, count) == 0x10, "Array_47e0d0::count offset");

class BGSProcedureSandboxExecState
{
public:
    void Func3();  // compared: 0x47e0d0

    std::uint8_t unk00[0x10];   // 00
    Array_47e0d0 array10;       // 10
    Item28_47e0d0* item28;      // 28
    std::uint8_t unk30[0x10];   // 30
    Item40_47e0d0* item40;      // 40
};
static_assert(offsetof(BGSProcedureSandboxExecState, array10) == 0x10, "array10 offset");
static_assert(offsetof(BGSProcedureSandboxExecState, item28) == 0x28, "item28 offset");
static_assert(offsetof(BGSProcedureSandboxExecState, item40) == 0x40, "item40 offset");

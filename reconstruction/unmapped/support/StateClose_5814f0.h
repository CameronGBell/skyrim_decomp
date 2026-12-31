// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pool_369a810, RefObj_5814f0, RefPtr_5814f0, TextField_5814f0, ButtonList_5814f0, MsgObj_5814f0, EventStrings_5814f0, EventQueue_5814f0, StateClose_5814f0, g_eventQueue_21a05c0, g_eventStrings_21a05c8, g_poolState_369ac98, g_pool_369a810, g_argA_20ae810, g_argB_20abc78, InitPool_cde810, Alloc_cde250, DispatchMsg_962a90, SetFromA, SetFromB, Reset, Enqueue, OnClose, refCount, ptr, data, size, capacity, unk00, unk30, sub10, sub20, field38, unk3C, refPtr, field48, unk4C, closeEvent, flag48, flag49, a_pool, a_state, a_size, a_align, a_flag, a_val, a_name, a_code, a_extra, a_msg: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Pool_369a810;

extern std::uint32_t g_poolState_369ac98;
extern Pool_369a810 g_pool_369a810;

void InitPool_cde810(void* a_pool, std::uint32_t* a_state);  // callee at 0xcde810, declared only
void* Alloc_cde250(void* a_pool, std::size_t a_size, std::uint32_t a_align, bool a_flag);  // callee at 0xcde250, declared only

class RefObj_5814f0
{
public:
    virtual ~RefObj_5814f0();  // 00

    volatile long refCount;  // 08  // volatile: atomic reference count updated via _InterlockedExchangeAdd
};
static_assert(offsetof(RefObj_5814f0, refCount) == 0x08, "refCount offset");

struct RefPtr_5814f0
{
    // Releases any currently held reference-counted object and clears the pointer.
    void Reset()
    {
        RefObj_5814f0* prev = ptr;
        if (prev != nullptr) {
            ptr = nullptr;
            // Atomic decrement on intrusive reference count; delete when last reference drops.
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                delete prev;
            }
        }
    }

    RefObj_5814f0* ptr;  // 00
};
static_assert(sizeof(RefPtr_5814f0) == 0x08, "RefPtr_5814f0 size");

struct TextField_5814f0
{
    void SetFromA(void* a_val, std::uint32_t a_extra);  // callee at 0x10d710, declared only

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(TextField_5814f0) == 0x10, "TextField_5814f0 size");

struct ButtonList_5814f0
{
    void SetFromB(void* a_val);  // callee at 0x1447d0, declared only

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t size;      // 0C
};
static_assert(sizeof(ButtonList_5814f0) == 0x10, "ButtonList_5814f0 size");

class MsgObj_5814f0
{
public:
    MsgObj_5814f0();  // callee at 0x5821b0, declared only

    // Allocates a MsgObj_5814f0 from the shared pool, initializing the pool on first use.
    static void* operator new(std::size_t a_size)
    {
        if (g_poolState_369ac98 != 2) {
            InitPool_cde810(&g_pool_369a810, &g_poolState_369ac98);
        }
        return Alloc_cde250(&g_pool_369a810, a_size, 0, false);
    }

    std::uint8_t unk00[0x10];  // 00
    TextField_5814f0 sub10;    // 10
    ButtonList_5814f0 sub20;   // 20
    std::uint8_t unk30[0x08];  // 30
    std::uint32_t field38;     // 38
    std::uint32_t unk3C;       // 3C
    RefPtr_5814f0 refPtr;      // 40
    std::uint32_t field48;     // 48
    std::uint32_t unk4C;       // 4C
};
static_assert(sizeof(MsgObj_5814f0) == 0x50, "MsgObj_5814f0 size");
static_assert(offsetof(MsgObj_5814f0, sub10) == 0x10, "sub10 offset");
static_assert(offsetof(MsgObj_5814f0, sub20) == 0x20, "sub20 offset");
static_assert(offsetof(MsgObj_5814f0, field38) == 0x38, "field38 offset");
static_assert(offsetof(MsgObj_5814f0, refPtr) == 0x40, "refPtr offset");
static_assert(offsetof(MsgObj_5814f0, field48) == 0x48, "field48 offset");

struct EventStrings_5814f0
{
    std::uint8_t unk00[0x1A8];  // 000
    std::uint64_t closeEvent;   // 1A8
};
static_assert(offsetof(EventStrings_5814f0, closeEvent) == 0x1A8, "closeEvent offset");

class EventQueue_5814f0
{
public:
    void Enqueue(void* a_name, std::uint32_t a_code, void* a_extra);  // callee at 0x1b47f0, declared only
};

extern EventQueue_5814f0* g_eventQueue_21a05c0;
extern EventStrings_5814f0* g_eventStrings_21a05c8;
extern void* g_argA_20ae810;
extern void* g_argB_20abc78;

void DispatchMsg_962a90(MsgObj_5814f0* a_msg);  // callee at 0x962a90, declared only

class StateClose_5814f0
{
public:
    void OnClose();  // compared: 0x5814f0

    std::uint8_t unk00[0x48];  // 00
    bool flag48;               // 48
    bool flag49;               // 49
};
static_assert(offsetof(StateClose_5814f0, flag48) == 0x48, "flag48 offset");
static_assert(offsetof(StateClose_5814f0, flag49) == 0x49, "flag49 offset");

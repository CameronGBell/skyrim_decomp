// Source exposure: mixed (community declarations through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// Function5b5240, GFxObjIface_5b5240, GFxVal_5b5240, UIMgr_5b5240, ContentMenu_5b5240, String_5b5240, ButtonList_5b5240, RefCountBase_5b5240, MessageCallback_5b5240, CallbackPtr_5b5240, MessageBoxData_5b5240, QueueMessageBox_962a90, g_active_3211378, g_valA_32111b0, g_valB_32111c8, g_valC_32111e0, g_uiMgr_31a5690, g_defaultVal_20b4268, g_cachedVal_3211190, g_showMsg_321131e, g_bodyText_20ae810, g_buttonText_20abc78, g_contentMenu_3211220: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/MemoryManager.h"

struct GFxVal_5b5240;

struct GFxObjIface_5b5240
{
    void ObjectRelease(GFxVal_5b5240* a_val, void* a_obj);  // callee at 0xcf6890
};

struct GFxVal_5b5240
{
    bool IsManaged() const { return (type & 0x40u) != 0u; }

    void SetUndefined()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, obj);
            objectInterface = nullptr;
        }
        type = 1u;
    }

    GFxObjIface_5b5240* objectInterface;  // 00
    std::uint32_t       type;             // 08
    std::uint32_t       unk0C;            // 0C
    void*               obj;              // 10
};
static_assert(sizeof(GFxVal_5b5240) == 0x18, "GFxVal_5b5240 size");

struct UIMgr_5b5240
{
    void AllowTextInput(bool a_allow);  // callee at 0xcefd60
};

struct ContentMenu_5b5240
{
    void Reset_56fee0();                      // callee at 0x56fee0
    void SetMode_570270(std::uint32_t a_mode);  // callee at 0x570270
};

struct String_5b5240
{
    bool Set(const char* a_text, std::uint32_t a_maxLen = 0);  // callee at 0x10d710

    String_5b5240& operator=(const char* a_text)
    {
        Set(a_text, 0);
        return *this;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_5b5240) == 0x10, "String_5b5240 size");

struct ButtonList_5b5240
{
    void Add(const char* a_label);  // callee at 0x1447d0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t size;      // 0C
};
static_assert(sizeof(ButtonList_5b5240) == 0x10, "ButtonList_5b5240 size");

struct RefCountBase_5b5240
{
    RefCountBase_5b5240() : refCount(0) {}

    // volatile: updated through atomic interlocked reference counting
    volatile long refCount;  // 00
};

class MessageCallback_5b5240 : public RefCountBase_5b5240
{
public:
    MessageCallback_5b5240() {}
    virtual ~MessageCallback_5b5240();

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete(void* a_memory, std::size_t a_size) { ::operator delete(a_memory, a_size); }
};
static_assert(offsetof(MessageCallback_5b5240, refCount) == 0x08, "MessageCallback_5b5240::refCount offset");
static_assert(sizeof(MessageCallback_5b5240) == 0x10, "MessageCallback_5b5240 size");

class CallbackPtr_5b5240
{
public:
    CallbackPtr_5b5240& operator=(MessageCallback_5b5240* a_rhs)
    {
        MessageCallback_5b5240* const old = ptr;
        if (a_rhs != old) {
            if (a_rhs != nullptr) {
                // Atomic increment on shared callback reference count.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            // Atomic decrement on previous callback reference count.
            if (old != nullptr && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    MessageCallback_5b5240* ptr;  // 00
};
static_assert(sizeof(CallbackPtr_5b5240) == 0x8, "CallbackPtr_5b5240 size");

class MessageBoxData_5b5240
{
public:
    MessageBoxData_5b5240();  // callee at 0x5821b0

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t       unk00[0x10];  // 00
    String_5b5240      bodyText;     // 10
    ButtonList_5b5240  buttons;      // 20
    std::uint8_t       unk30[0x08];  // 30
    std::uint32_t      unk38;        // 38
    CallbackPtr_5b5240 callback;     // 40
    std::uint32_t      unk48;        // 48
};
static_assert(offsetof(MessageBoxData_5b5240, bodyText) == 0x10, "MessageBoxData_5b5240::bodyText offset");
static_assert(offsetof(MessageBoxData_5b5240, buttons) == 0x20, "MessageBoxData_5b5240::buttons offset");
static_assert(offsetof(MessageBoxData_5b5240, unk38) == 0x38, "MessageBoxData_5b5240::unk38 offset");
static_assert(offsetof(MessageBoxData_5b5240, callback) == 0x40, "MessageBoxData_5b5240::callback offset");
static_assert(offsetof(MessageBoxData_5b5240, unk48) == 0x48, "MessageBoxData_5b5240::unk48 offset");
static_assert(sizeof(MessageBoxData_5b5240) == 0x50, "MessageBoxData_5b5240 size");

extern std::uint32_t      g_active_3211378;       // data at 0x3211378
extern GFxVal_5b5240      g_valA_32111b0;         // data at 0x32111b0
extern GFxVal_5b5240      g_valB_32111c8;         // data at 0x32111c8
extern GFxVal_5b5240      g_valC_32111e0;         // data at 0x32111e0
extern UIMgr_5b5240*      g_uiMgr_31a5690;        // data at 0x31a5690
extern std::uint32_t      g_defaultVal_20b4268;   // data at 0x20b4268
extern std::uint32_t      g_cachedVal_3211190;    // data at 0x3211190
extern bool               g_showMsg_321131e;      // data at 0x321131e
extern const char*        g_bodyText_20ae810;     // data at 0x20ae810
extern const char*        g_buttonText_20abc78;   // data at 0x20abc78
extern ContentMenu_5b5240 g_contentMenu_3211220;  // data at 0x3211220

void QueueMessageBox_962a90(MessageBoxData_5b5240* a_data);  // callee at 0x962a90

void Function5b5240();  // compared: 0x5b5240

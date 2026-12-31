// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function92c020, UIMessage_92c020, MessageQueueBase_92c020, StaticMessageQueue_92c020, UIMessageQueue_92c020, InterfaceStrings_92c020, Movie_92c020, MenuState_92c020, CallbackArgs_92c020, GetEmptyString_92c020, g_uiMessageQueue_92c020, g_interfaceStrings_92c020: GUESS(low) STANDIN
// BSFixedString, MemoryManager: from bscore/BSFixedString.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

inline const BSFixedString& GetEmptyString_92c020()
{
    // literal: OBSERVED; empty string
    static BSFixedString empty("");
    return empty;
}

class UIMessage_92c020
{
public:
    UIMessage_92c020() :
        menu(GetEmptyString_92c020()),
        type(14),
        data(nullptr),
        isPooled(true)
    {}

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void Set(const BSFixedString& a_menu, std::uint32_t a_type, void* a_data, bool a_pooled)
    {
        menu = a_menu;
        type = a_type;
        data = a_data;
        isPooled = a_pooled;
    }

    BSFixedString menu;      // 00
    std::uint32_t type;      // 08
    std::uint32_t unk0C;     // 0C
    void*         data;      // 10
    bool          isPooled;  // 18
    std::uint8_t  unk19;     // 19
    std::uint16_t unk1A;     // 1A
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(UIMessage_92c020) == 0x20, "UIMessage_92c020 size");

template <class T>
class MessageQueueBase_92c020
{
public:
    virtual ~MessageQueueBase_92c020();  // 00
    virtual bool Push(T* a_obj);         // 01
};

template <class T, std::uint32_t SIZE>
class StaticMessageQueue_92c020 : public MessageQueueBase_92c020<T>
{
public:
    std::uint32_t lockWords[2];      // 008
    T             queueSlots[SIZE];  // 010
    std::uint32_t numEntries;
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};
static_assert(sizeof(StaticMessageQueue_92c020<UIMessage_92c020*, 100>) == 0x340, "StaticMessageQueue_92c020 size");

class UIMessageQueue_92c020
{
public:
    static constexpr std::uint32_t kPoolSize = 64;

    void AddMessage(const BSFixedString& a_menuName, std::uint32_t a_type, void* a_data)
    {
        if (poolUsed < kPoolSize) {
            messagePool[poolUsed].Set(a_menuName, a_type, a_data, true);
            UIMessage_92c020* message = &messagePool[poolUsed];
            messages.Push(&message);
            ++poolUsed;
        } else {
            UIMessage_92c020* message = new UIMessage_92c020();
            message->Set(a_menuName, a_type, a_data, false);
            if (!messages.Push(&message)) {
                delete message;
            }
        }
    }

    std::uint64_t                                 unk000;                  // 000
    StaticMessageQueue_92c020<UIMessage_92c020*, 100> messages;            // 008
    std::uint64_t                                 unk348[6];               // 348
    std::uint32_t                                 poolUsed;                // 378
    std::uint32_t                                 unk37C;                  // 37C
    UIMessage_92c020                              messagePool[kPoolSize];  // 380
};
static_assert(offsetof(UIMessageQueue_92c020, poolUsed) == 0x378, "UIMessageQueue_92c020::poolUsed offset");

struct InterfaceStrings_92c020
{
    std::uint8_t  unk00[0xC0];  // 00
    BSFixedString menuName;     // C0
};
static_assert(offsetof(InterfaceStrings_92c020, menuName) == 0xC0, "InterfaceStrings_92c020::menuName offset");

extern UIMessageQueue_92c020*   g_uiMessageQueue_92c020;    // data at 0x21a05c0
extern InterfaceStrings_92c020* g_interfaceStrings_92c020;  // data at 0x21a05c8

class Movie_92c020
{
public:
    virtual ~Movie_92c020();  // 00
    virtual void Close();     // 01

    void Release()
    {
        // atomic reference count decrement for intrusive release
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: reference count modified via _InterlockedDecrement
    volatile long refCount;  // 08
};
static_assert(offsetof(Movie_92c020, refCount) == 0x8, "Movie_92c020::refCount offset");

struct MenuState_92c020
{
    std::uint8_t unk00[0x30];  // 00
    Movie_92c020* movie;       // 30
    bool          flag38;      // 38
    bool          skipHide;    // 39
};
static_assert(offsetof(MenuState_92c020, movie) == 0x30, "MenuState_92c020::movie offset");
static_assert(offsetof(MenuState_92c020, skipHide) == 0x39, "MenuState_92c020::skipHide offset");

struct CallbackArgs_92c020
{
    std::uint8_t     unk00[0x18];  // 00
    MenuState_92c020* state;       // 18
};
static_assert(offsetof(CallbackArgs_92c020, state) == 0x18, "CallbackArgs_92c020::state offset");

void Function92c020(CallbackArgs_92c020* a_args);  // compared: 0x92c020

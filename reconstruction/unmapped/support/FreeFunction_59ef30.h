// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function59ef30, MemoryManager_59ef30, BSString_59ef30, Request_59ef30, Callback_59ef30, Sub40_59ef30, Task_59ef30, Queue_59ef30, Manager_59ef30, g_manager_59ef30, g_memoryManager_59ef30, g_memoryManagerState_59ef30, g_emptyString_59ef30, GetMemoryManager_59ef30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern const char g_emptyString_59ef30[];  // global: 0x1b58020

struct MemoryManager_59ef30
{
    void  EnsureInit(std::uint32_t* a_state);                                                       // callee: 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);        // callee: 0xcde250
};

extern MemoryManager_59ef30 g_memoryManager_59ef30;       // global: 0x369a810
extern std::uint32_t        g_memoryManagerState_59ef30;  // global: 0x369ac98

inline MemoryManager_59ef30* GetMemoryManager_59ef30()
{
    if (g_memoryManagerState_59ef30 != 2) {
        g_memoryManager_59ef30.EnsureInit(&g_memoryManagerState_59ef30);
    }
    return &g_memoryManager_59ef30;
}

struct BSString_59ef30
{
    BSString_59ef30();                                                 // callee: 0x59dac0
    ~BSString_59ef30();                                                // callee: 0x120ad0
    void Set(const char* a_text, std::uint16_t a_maxLen = 0);          // callee: 0x10d710

    const char*   data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString_59ef30) == 0x10, "BSString_59ef30 size");

struct Request_59ef30
{
    const char*   name;    // 00
    std::uint64_t unk08;   // 08
    std::uint8_t  flag10;  // 10
    std::uint32_t val14;   // 14
    std::uint32_t val18;   // 18
};
static_assert(offsetof(Request_59ef30, flag10) == 0x10, "Request_59ef30::flag10 offset");
static_assert(offsetof(Request_59ef30, val14) == 0x14, "Request_59ef30::val14 offset");
static_assert(offsetof(Request_59ef30, val18) == 0x18, "Request_59ef30::val18 offset");

struct Callback_59ef30
{
    std::uint64_t unk00;
};

struct Sub40_59ef30
{
    Sub40_59ef30() : ptr(nullptr) {}
    ~Sub40_59ef30();  // callee: 0x59de90

    void* ptr;  // 00
};
static_assert(sizeof(Sub40_59ef30) == 0x08, "Sub40_59ef30 size");

struct Task_59ef30
{
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager_59ef30()->Allocate(a_bytes, 0, false);
    }

    Task_59ef30(std::shared_ptr<Callback_59ef30> a_cb, std::uint32_t a_kind, const Request_59ef30& a_req) :
        str(),
        cb(),
        sub40()
    {
        str.Set(a_req.name ? a_req.name : g_emptyString_59ef30, 0);
        flag10 = a_req.flag10;
        val14 = a_req.val14;
        val18 = a_req.val18;
        cb = a_cb;
        kind30 = a_kind;
        val34 = 0;
        val38 = 0;
    }

    BSString_59ef30                  str;     // 00
    std::uint8_t                     flag10;  // 10
    std::uint32_t                    val14;   // 14
    std::uint32_t                    val18;   // 18
    std::shared_ptr<Callback_59ef30> cb;      // 20
    std::uint32_t                    kind30;  // 30
    std::uint32_t                    val34;   // 34
    std::uint32_t                    val38;   // 38
    Sub40_59ef30                     sub40;   // 40
};
static_assert(offsetof(Task_59ef30, cb) == 0x20, "Task_59ef30::cb offset");
static_assert(offsetof(Task_59ef30, kind30) == 0x30, "Task_59ef30::kind30 offset");
static_assert(offsetof(Task_59ef30, sub40) == 0x40, "Task_59ef30::sub40 offset");
static_assert(sizeof(Task_59ef30) == 0x48, "Task_59ef30 size");

struct Queue_59ef30
{
    void Push(Task_59ef30* const& a_task);  // callee: 0x59e7e0

    std::uint64_t unk00;
};

struct Manager_59ef30
{
    void Signal();  // callee: 0xfc27b0

    std::uint8_t unk00[0x68];  // 00
    Queue_59ef30 queue68;      // 68
};
static_assert(offsetof(Manager_59ef30, queue68) == 0x68, "Manager_59ef30::queue68 offset");

extern Manager_59ef30* g_manager_59ef30;  // global: 0x3210fe0

void Function59ef30(std::shared_ptr<Callback_59ef30> a_cb, std::uint32_t a_kind, const Request_59ef30& a_req);  // compared: 0x59ef30

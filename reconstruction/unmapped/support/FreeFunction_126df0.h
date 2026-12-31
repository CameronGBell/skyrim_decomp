// Source exposure: mixed (community declarations through bscore/BSString_60b4f0.h and bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSString is included from bscore/BSString_60b4f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function126df0, Stream_126df0, StreamPtr_126df0, Result_126df0, OpenStream_126df0, ParseBuffer_126df0, AllocBytes_126df0, FreeBytes_126df0, g_format_126df0: GUESS(low) STANDIN
// DoOpen, DoRead, totalSize, flags, ptr, buffer, size, parsed, kRefStep_126df0, kRefMask_126df0, kOpenFlags_126df0, Slot10, Slot18, Slot20, Slot28, a_name, a_path, a_outStream, a_sync, a_info, a_buf, a_bytes, a_read, a_size, a_ptr, a_buffer, a_parsed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSString_60b4f0.h"

constexpr std::uint32_t kRefStep_126df0 = 0x1000u;
constexpr std::uint32_t kRefMask_126df0 = 0xFFFFF000u;
constexpr long          kOpenFlags_126df0 = 0xE;

extern const char g_format_126df0[];

inline void* AllocBytes_126df0(std::size_t a_size)
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager.Allocate(a_size, 0, false);
}

inline void FreeBytes_126df0(void* a_ptr)
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    g_memoryManager.Deallocate(a_ptr, false);
}

struct Stream_126df0
{
    virtual ~Stream_126df0();                                                                // 00
    virtual std::uint32_t DoOpen();                                                          // 08
    virtual void          Slot10();                                                          // 10
    virtual void          Slot18();                                                          // 18
    virtual void          Slot20();                                                          // 20
    virtual void          Slot28();                                                          // 28
    virtual std::uint32_t DoRead(void* a_buf, std::uint64_t a_bytes, std::uint64_t& a_read); // 30

    std::uint32_t totalSize;  // 08
    std::uint32_t unk0C;      // 0C
    long          flags;      // 10
};
static_assert(offsetof(Stream_126df0, totalSize) == 0x08, "Stream_126df0::totalSize offset");
static_assert(offsetof(Stream_126df0, flags) == 0x10, "Stream_126df0::flags offset");

struct StreamPtr_126df0
{
    StreamPtr_126df0() : ptr(nullptr) {}

    ~StreamPtr_126df0()
    {
        Stream_126df0* const obj = ptr;
        if (obj) {
            long          current = obj->flags;
            long          desired;
            std::uint32_t updated;
            do {
                desired = current;
                updated = static_cast<std::uint32_t>(current) - kRefStep_126df0;
                // Atomic compare-and-swap decrement of stream reference count.
                current = _InterlockedCompareExchange(&obj->flags, static_cast<long>(updated), desired);
            } while (current != desired);
            if ((updated & kRefMask_126df0) == 0) {
                delete obj;
            }
        }
    }

    Stream_126df0* operator->() const { return ptr; }

    Stream_126df0* ptr;  // 00
};

struct Result_126df0
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    Result_126df0(void* a_buffer, std::uint64_t a_size, void* a_parsed)
        : buffer(a_buffer)
        , size(a_size)
        , parsed(a_parsed)
    {}

    void*         buffer;  // 00
    std::uint64_t size;    // 08
    void*         parsed;  // 10
};
static_assert(sizeof(Result_126df0) == 0x18, "Result_126df0 size");

std::uint32_t OpenStream_126df0(const char* a_path, StreamPtr_126df0& a_outStream, bool a_sync, void* a_info);  // callee at 0xeceac0
void*         ParseBuffer_126df0(const char* a_name, void* a_buffer, std::uint64_t a_size);                    // callee at 0x15d4dc0

Result_126df0* Function126df0(const char* a_name);  // compared: 0x126df0

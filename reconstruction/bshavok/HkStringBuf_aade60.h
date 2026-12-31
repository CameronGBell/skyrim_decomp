// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkStringBuf_aade60, MemoryAllocator_aade60, InplaceCharBuf_aade60, g_tempAlloc_aade60, ReserveArray_aade60, Vsnprintf_aade60, Printf, SetFromCString, ResizeForLength, BufFree, Unk_00, Unk_01, Unk_02, Unk_03, data, size, capacityAndFlags, storage: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstdint>

struct InplaceCharBuf_aade60;

// Minimal allocator interface for freeing overflow temporary string storage.
struct MemoryAllocator_aade60
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern MemoryAllocator_aade60 g_tempAlloc_aade60;
extern void ReserveArray_aade60(
    MemoryAllocator_aade60* a_alloc, InplaceCharBuf_aade60* a_array, std::int32_t a_newCap, std::int32_t a_elemSize);
extern std::int32_t Vsnprintf_aade60(char* a_buf, std::int32_t a_cap, const char* a_fmt, va_list a_args);

// 128-byte inline character buffer that spills to the temp heap when exceeded.
struct InplaceCharBuf_aade60
{
    // Starts with an empty null-terminated string in inline storage.
    InplaceCharBuf_aade60()
        : data(storage), capacityAndFlags(static_cast<std::int32_t>(0x80000080U))
    {
        size = 1;
        storage[0] = 0;
    }

    // Frees heap storage if the buffer outgrew its inline storage.
    ~InplaceCharBuf_aade60()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            MemoryAllocator_aade60* alloc = &g_tempAlloc_aade60;
            alloc->BufFree(data, capacityAndFlags & 0x3FFFFFFF);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
    }

    // Ensures room for a_len characters plus a trailing null terminator.
    inline void ResizeForLength(std::int32_t a_len)
    {
        std::int32_t needed = a_len + 1;
        std::int32_t cap = capacityAndFlags & 0x3FFFFFFF;
        if (cap < needed) {
            std::int32_t doubled = 2 * cap;
            std::int32_t nextCap = needed < doubled ? doubled : needed;
            ReserveArray_aade60(&g_tempAlloc_aade60, this, nextCap, 1);
        }
        size = needed;
        data[a_len] = 0;
    }

    char*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
    char         storage[128];      // 10
};

// Dynamic string buffer supporting formatted printf output.
class HkStringBuf_aade60
{
public:
    void Printf(const char* a_fmt, ...);                               // compared: 0xaade60
    void SetFromCString(const char* a_text, std::int32_t a_length);    // callee at 0xaae3a0
};

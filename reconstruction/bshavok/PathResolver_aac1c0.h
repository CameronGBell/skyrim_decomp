// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetFullPathNameA, Allocator_aac1c0, g_stringAlloc_aac1c0, g_slashStr_aac1c0, g_pathCallback_aac1c0, StringBuf_aac1c0, PathResolver_aac1c0, BufFree, ClearAndDeallocate, ReplaceChar, StartsWith, Prepend, Assign, Normalize, Clear, ResolvePath, data, size, capacityAndFlags, inlineBuf, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetFullPathNameA(
    const char* a_fileName, unsigned long a_bufferLength, char* a_buffer, char** a_filePart);

class Allocator_aac1c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_aac1c0 g_stringAlloc_aac1c0;
extern const char       g_slashStr_aac1c0[];

struct StringBuf_aac1c0;

using PathCallback_aac1c0 = void (*)(const char*, StringBuf_aac1c0*);
extern PathCallback_aac1c0 g_pathCallback_aac1c0;

struct StringBuf_aac1c0
{
    // Initializes an empty inline-buffered string of capacity 128.
    StringBuf_aac1c0()
    {
        capacityAndFlags = 0x80000080U;
        size = 1;
        inlineBuf[0] = 0;
        data = inlineBuf;
    }

    explicit StringBuf_aac1c0(const char* a_str);

    // Frees any heap buffer owned by this string buffer via the allocator interface.
    inline void ClearAndDeallocate(Allocator_aac1c0& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
            a_alloc.BufFree(data, cap);
        }
    }

    // Destroys the string buffer using the string allocator.
    ~StringBuf_aac1c0()
    {
        ClearAndDeallocate(g_stringAlloc_aac1c0);
    }

    void         ReplaceChar(char a_from, char a_to, std::int32_t a_mode);
    std::int32_t StartsWith(const char* a_prefix) const;
    void         Prepend(const char* a_prefix);
    void         Assign(const char* a_str);
    void         Normalize(std::int32_t a_mode);
    void         Clear();

    char*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    char          inlineBuf[128];    // 10
};
static_assert(sizeof(StringBuf_aac1c0) == 0x90, "StringBuf_aac1c0 size");

class PathResolver_aac1c0
{
public:
    static const char* ResolvePath(const char* a_path, StringBuf_aac1c0* a_out);
};

// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_b1d3b0, Elem8_b1d3b0, HkArr_b1d3b0: GUESS(low); Havok hkArray<Elem8> destructor with tls/fallback operator delete
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t tlsIndex);
extern std::uint32_t g_tlsIndex_b1d3b0;
extern std::uint8_t g_alloc_b1d3b0[];
void FallbackFree_b1d3b0(void* ptr, std::uint64_t size);

struct Alloc_b1d3b0
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct Elem8_b1d3b0
{
    ~Elem8_b1d3b0();
    std::uint64_t val;  // 00
};

struct TlsHeap_b1d3b0
{
    virtual void vf00();
    virtual void vf08();
    virtual void Free(void* ptr, std::uint64_t size);
};

struct TlsBlock_b1d3b0
{
    std::uint8_t unk00[0x58];  // 00
    TlsHeap_b1d3b0* heap;      // 58
};

struct HkArr_b1d3b0
{
    Elem8_b1d3b0* data;      // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    // Inline helper destroys elements and frees backing buffer.
    ~HkArr_b1d3b0()
    {
        for (std::int32_t i = size - 1; i >= 0; --i)
            data[i].~Elem8_b1d3b0();
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0) {
            reinterpret_cast<Alloc_b1d3b0*>(g_alloc_b1d3b0)->Free(
                data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * 8));
        }
        data = nullptr;
        capacity = 0x80000000u;
    }

    void* ScalarDelete(unsigned int flags);
};

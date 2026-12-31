// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapBuf_133dff0, InlineText_133dff0, Digest_133dff0, HashObject_133dff0, Reserve_1268070, CheckedCopy_133e350, Md5Done_13daa80, Base64Size_13da690, EncodeBase64_13da400, g_hexFormat_1af03b0, Function133dff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct HeapBuf_133dff0
{
    char*       first;  // 00
    char*       last;   // 08
    char*       end;    // 10

    std::size_t Capacity() const { return static_cast<std::size_t>(end - first); }
};

struct InlineText_133dff0
{
    InlineText_133dff0& Format(const char* a_format, ...);  // callee at 0x133e180

    bool  HasHeap() const { return heap.Capacity() > 0; }
    char* Data() { return HasHeap() ? heap.first : inlineBuf; }
    void  Resize(std::size_t a_newLength);

    HeapBuf_133dff0 heap;             // 00
    std::size_t     length;           // 18
    char            inlineBuf[0x41];  // 20
};
static_assert(offsetof(InlineText_133dff0, length) == 0x18, "InlineText_133dff0::length offset");
static_assert(offsetof(InlineText_133dff0, inlineBuf) == 0x20, "InlineText_133dff0::inlineBuf offset");

void Reserve_1268070(HeapBuf_133dff0* a_heap, std::size_t a_capacity, HeapBuf_133dff0* a_self);                            // callee at 0x1268070
int  CheckedCopy_133e350(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);                      // callee at 0x133e350
int  Md5Done_13daa80(void* a_state, unsigned char* a_out);                                                                 // callee at 0x13daa80
std::size_t Base64Size_13da690(std::size_t a_len);                                                                         // callee at 0x13da690
std::size_t EncodeBase64_13da400(const void* a_data, char* a_out, std::size_t a_size, std::int32_t a_breakLines);          // callee at 0x13da400

extern const char g_hexFormat_1af03b0[];  // address 0x1af03b0

inline void InlineText_133dff0::Resize(std::size_t a_newLength)
{
    if (HasHeap()) {
        Reserve_1268070(&heap, a_newLength + 1, &heap);
    } else if (a_newLength > 0x40) {
        Reserve_1268070(&heap, a_newLength + 1, &heap);
        CheckedCopy_133e350(heap.first, heap.Capacity(), inlineBuf, length + 1);
    } else if (a_newLength > length) {
        std::memset(inlineBuf + length, 0, a_newLength - length + 1);
    } else {
        inlineBuf[a_newLength] = 0;
    }
    length = a_newLength;
}

union Digest_133dff0
{
    unsigned char bytes[16];
    std::uint32_t words[4];
};
static_assert(sizeof(Digest_133dff0) == 0x10, "Digest_133dff0 size");

struct HashObject_133dff0
{
    std::uint8_t       hashState00[0x1A0];  // 000
    InlineText_133dff0 text1A0;             // 1A0
};
static_assert(offsetof(HashObject_133dff0, text1A0) == 0x1A0, "HashObject_133dff0::text1A0 offset");

void Function133dff0(HashObject_133dff0* a_self, std::int32_t a_mode);  // compared: 0x133dff0

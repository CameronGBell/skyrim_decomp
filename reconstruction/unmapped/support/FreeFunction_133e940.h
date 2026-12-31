// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DigestText_133e940, Md5Digest_133e940, OutHeap_133e940, OutText_133e940, Function133e940, FreeHeap_133e940, begin, end, capacityEnd, length, inlineText, state, text, heap, unk18, a_ptr, a_data, a_size, a_mode, a_text, Get, Update, Finish: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// Frees heap-allocated digest text storage when present.
void FreeHeap_133e940(void* a_ptr);  // external: 0x1262d00

// Digest text buffer with inline storage and an optional heap vector.
struct DigestText_133e940
{
    // Returns the active text pointer.
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char> heap;              // 00
    std::size_t       length;            // 18
    char              inlineText[0x48];  // 20
};
static_assert(offsetof(DigestText_133e940, length) == 0x18, "DigestText_133e940::length offset");
static_assert(offsetof(DigestText_133e940, inlineText) == 0x20, "DigestText_133e940::inlineText offset");
static_assert(sizeof(DigestText_133e940) == 0x68, "DigestText_133e940 size");

// Running MD5 digest state paired with its formatted text output.
class Md5Digest_133e940
{
public:
    Md5Digest_133e940();   // external: 0x133df30
    ~Md5Digest_133e940();  // external: 0x133df90

    void Update(const void* a_data, std::size_t a_size);  // external: 0x133e170
    void Finish(std::uint32_t a_mode);                    // external: 0x133dff0

    std::uint64_t      state[0x34];  // 000
    DigestText_133e940 text;         // 1A0
};
static_assert(offsetof(Md5Digest_133e940, text) == 0x1A0, "Md5Digest_133e940::text offset");
static_assert(sizeof(Md5Digest_133e940) == 0x208, "Md5Digest_133e940 size");

// Heap block owned by OutText_133e940.
struct OutHeap_133e940
{
    ~OutHeap_133e940()
    {
        if (begin != nullptr) {
            FreeHeap_133e940(begin);
        }
    }

    char* begin;        // 00
    char* end;          // 08
    char* capacityEnd;  // 10
};

// Output text constructed from a null-terminated digest string.
struct OutText_133e940
{
    OutText_133e940(const char* a_text);  // external: 0x133e780

    OutHeap_133e940 heap;         // 00
    std::uint64_t   unk18[0x0A];  // 18
};
static_assert(offsetof(OutText_133e940, unk18) == 0x18, "OutText_133e940::unk18 offset");
static_assert(sizeof(OutText_133e940) == 0x68, "OutText_133e940 size");

// Computes an MD5 digest over the input buffer and returns the formatted text.
OutText_133e940 Function133e940(const void* a_data, std::size_t a_size, std::uint32_t a_mode);  // compared: 0x133e940

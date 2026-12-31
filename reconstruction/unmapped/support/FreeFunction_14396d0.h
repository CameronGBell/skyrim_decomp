// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14396d0, FixedString_14396d0, ParseHex4_14396d0, CheckCapacity_14396d0, CopyBytes_14396d0, g_tag_14396d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_tag_14396d0[];

std::uint16_t ParseHex4_14396d0(const char* a_text);                                                        // callee at 0x128edf0
void CheckCapacity_14396d0(void* a_self, bool a_withinLimit, const char* a_tag);                            // callee at 0x125a220
int CopyBytes_14396d0(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);          // callee at 0x143b740

struct FixedString_14396d0
{
    std::uint64_t unk00;  // 00
    std::size_t length;   // 08
    char data[0x100];     // 10

    void Append(const char* a_src, std::size_t a_count)
    {
        CheckCapacity_14396d0(this, length + a_count <= 0xFF, g_tag_14396d0);
        const std::size_t remaining = 0xFF - length;
        const std::size_t toCopy = (remaining > a_count) ? a_count : remaining;
        CopyBytes_14396d0(data + length, toCopy, a_src, toCopy);
        length += toCopy;
        data[length] = 0;
    }
};

std::size_t Function14396d0(const char* a_input, std::size_t a_length, FixedString_14396d0* a_out);  // compared: 0x14396d0

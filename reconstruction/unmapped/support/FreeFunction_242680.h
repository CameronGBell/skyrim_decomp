// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function242680, Stream242680, Read242680: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Stream242680
{
public:
    explicit Stream242680(const char* a_path);
    ~Stream242680();

    std::uint8_t unk00[0x28];  // +0x00
};
static_assert(sizeof(Stream242680) == 0x28, "Stream242680 size mismatch");

void* Read242680(Stream242680* a_stream);
void Function242680(const char* a_path, std::uint64_t a_u1, std::uint64_t a_u2, void** a_out);  // compared: 0x242680

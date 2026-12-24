// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfea00, Text_cfea00, Handle_cfea00, flags, reserved, data, tagged, read_cfea00: GUESS(low)
#pragma once

#include <cstdint>

struct Text_cfea00 {
    std::int64_t flags;
    unsigned reserved;
    const char data[1];
};

struct Handle_cfea00 {
    std::uintptr_t tagged;
};

extern "C" unsigned read_cfea00(const char** cursor);

unsigned Functioncfea00(const Handle_cfea00* handle, std::int64_t index);

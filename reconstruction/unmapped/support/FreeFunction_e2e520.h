// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2e520, Buffere2e520, Viewe2e520, data, length, Measuree2e520, Resizee2e520, Copye2e520: GUESS(low)
#pragma once

#include <cstdint>

struct Buffere2e520 {
    wchar_t* data;
};

struct Viewe2e520 {
    const wchar_t* data;
    std::uint64_t length;
};

extern "C" {
    std::uint64_t Measuree2e520(const wchar_t*);
    bool Resizee2e520(Buffere2e520*, std::uint64_t);
    void* Copye2e520(void*, const void*, std::uint64_t);
}

Buffere2e520* Functione2e520(Buffere2e520* buffer, const Viewe2e520* view);  // compared: 0xe2e520

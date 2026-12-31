// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandlerEntry, object, data, kind, AddHandler, unk00, handlers: GUESS(low); offsets and sizes are from the listing
// hkpProcessList: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct HandlerEntry
{
    void*        object;  // 00
    void*        data;    // 08
    std::int32_t kind;    // 10
};
class hkpProcessList
{
public:
    void AddHandler(void* a_object, void* a_data, std::int32_t a_kind);
    std::uint8_t          unk00[0x40];  // 00
    hkArray<HandlerEntry> handlers;     // 40
};

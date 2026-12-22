// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function100d3a0, Host100d3a0, Sub100d3a0, sub18, val1c, value, unk00, Callee100c560: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub100d3a0
{
    std::uint32_t value;
};

struct Host100d3a0
{
    std::uint8_t unk00[0x18];
    Sub100d3a0 sub18;
    std::uint32_t val1c;
};
static_assert(offsetof(Host100d3a0, sub18) == 0x18, "sub offset");
static_assert(offsetof(Host100d3a0, val1c) == 0x1c, "val offset");

void Callee100c560(void* a_ctx, std::uint32_t a_val, Sub100d3a0* a_sub);

// Forwards the context, the third argument or a default host field when zero, and an embedded subobject.
void Function100d3a0(void* a_ctx, Host100d3a0* a_host, std::uint32_t a_val);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function1217310, Link1217310, Node1217310, flags, unk0C, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Link1217310
{
    virtual void Slot00();
    std::uint32_t flags = 0;
    std::uint32_t unk0C;
    void* next = nullptr;
};

struct Node1217310 : Link1217310
{
    Node1217310() = default;
    void Slot00() override;
};
static_assert(offsetof(Node1217310, flags) == 0x08, "offset");
static_assert(offsetof(Node1217310, next) == 0x10, "offset");

Node1217310* Function1217310(Node1217310* a_storage);

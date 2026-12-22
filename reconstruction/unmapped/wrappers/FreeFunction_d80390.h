// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond80390, Hostd80390, NodeAd80390, NodeBd80390, Leafd80390, nodeA38, nodeB18, leaf40, val68, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd80390
{
    std::uint8_t unk00[0x68];
    float val68;
};
static_assert(offsetof(Leafd80390, val68) == 0x68, "val offset");

struct NodeBd80390
{
    std::uint8_t unk00[0x40];
    const Leafd80390* leaf40;
};
static_assert(offsetof(NodeBd80390, leaf40) == 0x40, "leaf offset");

struct NodeAd80390
{
    std::uint8_t unk00[0x18];
    const NodeBd80390* nodeB18;
};
static_assert(offsetof(NodeAd80390, nodeB18) == 0x18, "nodeB offset");

struct Hostd80390
{
    std::uint8_t unk00[0x38];
    const NodeAd80390* nodeA38;
};
static_assert(offsetof(Hostd80390, nodeA38) == 0x38, "nodeA offset");

// Returns a deeply nested float member.
float Functiond80390(const Hostd80390* a_host);

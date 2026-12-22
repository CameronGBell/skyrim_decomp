// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0ac40, ResD0ac40, ResD0ac40::unk00, ResD0ac40::refCount10, NodeD0ac40, NodeD0ac40::unk00, NodeD0ac40::res08, PageD0ac40, PageD0ac40::unk00, PageD0ac40::default40, HandleD0ac40, HandleD0ac40::ptr00, HelperD0A930, a_src, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ResD0ac40
{
    std::uint8_t unk00[0x10];   // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(ResD0ac40, refCount10) == 0x10, "refCount10 offset");

struct NodeD0ac40
{
    std::uint8_t unk00[0x08];  // 00
    ResD0ac40* res08;          // 08
};
static_assert(offsetof(NodeD0ac40, res08) == 0x08, "res08 offset");

struct PageD0ac40
{
    std::uint8_t unk00[0x40];  // 00
    ResD0ac40* default40;      // 40
};
static_assert(offsetof(PageD0ac40, default40) == 0x40, "default40 offset");

struct HandleD0ac40
{
    NodeD0ac40* ptr00;  // 00
};

void HelperD0A930(const HandleD0ac40* a_src, ResD0ac40** a_out);

ResD0ac40** Functiond0ac40(const HandleD0ac40* a_src, ResD0ac40** a_out);  // compared: 0xd0ac40

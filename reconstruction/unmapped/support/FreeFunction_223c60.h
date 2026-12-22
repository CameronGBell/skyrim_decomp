// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function223c60: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Tag223c60 {
    float x00;
    float y04;
    float z08;
};
static_assert(offsetof(Tag223c60, x00) == 0x0, "Tag223c60::x00 offset");
static_assert(offsetof(Tag223c60, y04) == 0x4, "Tag223c60::y04 offset");
static_assert(offsetof(Tag223c60, z08) == 0x8, "Tag223c60::z08 offset");
static_assert(sizeof(Tag223c60) == 0xC, "Tag223c60 size");

struct Pair223c60 {
    std::uint32_t hash00;
    Tag223c60 tag04;
};
static_assert(offsetof(Pair223c60, hash00) == 0x0, "Pair223c60::hash00 offset");
static_assert(offsetof(Pair223c60, tag04) == 0x4, "Pair223c60::tag04 offset");

extern const Tag223c60 g_tag20cee50;  // external: 0x20cee50

std::uint32_t Hash151c2c0(const Tag223c60* a_tag);  // external: 0x151c2c0

struct Obj223c60 {
    void Call226630(const Pair223c60* a_pair);  // external: 0x226630
};

void Function223c60(Obj223c60* a_obj);  // compared: 0x223c60

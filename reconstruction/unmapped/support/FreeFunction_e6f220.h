// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione6f220, NodeE6f220, NodeE6f220::next00, NodeE6f220::unk08, NodeE6f220::child20, ListE6f220, ListE6f220::unk00, ListE6f220::head18, ReleaseE2B2B0, a_list, a_node, a_child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeE6f220
{
    NodeE6f220* next00;        // 00
    std::uint8_t unk08[0x18];  // 08
    void* child20;             // 20
};
static_assert(offsetof(NodeE6f220, child20) == 0x20, "child20 offset");

struct ListE6f220
{
    std::uint8_t unk00[0x18];  // 00
    NodeE6f220* head18;        // 18
};
static_assert(offsetof(ListE6f220, head18) == 0x18, "head18 offset");

void ReleaseE2B2B0(void* a_child);

void Functione6f220(ListE6f220* a_list, NodeE6f220* a_node);  // compared: 0xe6f220

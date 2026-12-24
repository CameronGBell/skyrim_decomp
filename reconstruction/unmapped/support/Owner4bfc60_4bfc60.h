// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x4bfb90 (unmapped/support/Owner4bfb90_4bfb90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner4bfc60, Nodes4bfc60, Callee4c0410, Visit, Visited, kVisitedBit, kVisitedFlag, kLinkCount, kNoLink, unk00, unk04, links, flags, nodes, unk58, maxIndex: GUESS(low); guess: a graph of 16-byte nodes with three links each, walked depth first
// a_context, a_flags, a_index, i, link, slot: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one graph node; only the links and the flags are used here.
struct Nodes4bfc60
{
    std::uint32_t unk00;      // 00
    std::uint16_t unk04;      // 04
    std::uint16_t links[3];   // 06
    std::uint32_t flags;      // 0C
};

class Owner4bfc60
{
public:
    // guess: marks the node (and, depth first, every node reachable through its links) as visited and hands each newly reached node's index to the callee when a context is given.
    void Visit(std::uint16_t a_index, void* a_context);  // compared: 0x4bfc60

    // Not reconstructed here; guess: reports a newly visited node index to the context.
    static void Callee4c0410(void* a_context, const std::uint16_t* a_index);  // 0x4c0410

    // True when the visited flag is set in the node flags.
    static bool Visited(std::uint32_t a_flags) { return (a_flags >> kVisitedBit) & 1; }

    static constexpr std::uint32_t kVisitedBit = 11;
    static constexpr std::uint32_t kVisitedFlag = 0x800;   // flag bit set on a node once it was visited
    static constexpr int kLinkCount = 3;                   // links per node
    static constexpr std::uint16_t kNoLink = 0xFFFF;       // link value that points nowhere

    std::uint64_t unk00[10];   // 00
    Nodes4bfc60* nodes;        // 50
    std::uint64_t unk58;       // 58
    std::uint32_t maxIndex;    // 60
};
static_assert(sizeof(Nodes4bfc60) == 16, "Nodes4bfc60 size");
static_assert(offsetof(Nodes4bfc60, flags) == 0x0C, "Nodes4bfc60::flags offset");
static_assert(offsetof(Owner4bfc60, nodes) == 0x50, "Owner4bfc60::nodes offset");
static_assert(offsetof(Owner4bfc60, maxIndex) == 0x60, "Owner4bfc60::maxIndex offset");

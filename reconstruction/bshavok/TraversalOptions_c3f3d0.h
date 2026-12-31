// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// TraversalOptions, unk00, unk04, unk05, unk06, unk07, unk08, unk09, unk0A, unk0B, NodeFunctor, Visit, unk58, TraverseGraph: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkbCharacter (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

// Which parts of a graph a walk goes through.
struct TraversalOptions
{
    float unk00;  // 0
    bool  unk04;  // 4
    bool  unk05;  // 5
    bool  unk06;  // 6
    bool  unk07;  // 7
    bool  unk08;  // 8
    bool  unk09;  // 9
    bool  unk0A;  // A
    bool  unk0B;  // B
};

// Gets every node of a walk.
class NodeFunctor
{
public:
    virtual ~NodeFunctor() {}
    virtual void Visit(void* a_node) = 0;
};

class hkbCharacter
{
public:
    std::uint8_t unk00[0x58];  // 00
    void*        unk58;        // 58
};

void TraverseGraph(const TraversalOptions& a_options, hkbCharacter* a_character, NodeFunctor& a_functor);  // callee at 0xc43270

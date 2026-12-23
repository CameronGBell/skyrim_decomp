// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x19c840 (unmapped/support/Owner19c840_19c840): source copied (the representative's body is adapted from repository unit 0x1187470, as the Adapted bodies line says), names replaced by placeholders, and the values that differ set to this function's.
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24); from bscore/MemoryContextImpl_d7d810.h, labelled there
// GRefCountImplCore::refCount: from bscore/MemoryContextImpl_d7d810.h, labelled there
// Owner19c8b0, Owner19c8b0::Function19c8b0, Owner19c8b0::parent, Owner19c8b0::unk08, Owner19c8b0::unk10, Owner19c8b0::count, Owner19c8b0::head, Owner19c8b0::Callee19eaa0, Parent19c8b0, Parent19c8b0::unk00, Parent19c8b0::limit, Node19c8b0, Node19c8b0::unk00, Node19c8b0::element, Node19c8b0::next, Element19c8b0, Element19c8b0::Release: GUESS(low) STANDIN; classes unknown, only what the code uses is declared
// a_node, old, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A counted object; the base brings the count at 0x08 and the virtual destructor.
class Element19c8b0 : public GRefCountImplCore
{
public:
    // Drops one count and deletes the object when none is left.
    void Release()
    {
        // volatile: the interlocked intrinsics take a volatile long pointer
        const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (remaining == 0) {
            delete this;
        }
    }
};

// The list's parent; only the number of nodes at which the owner acts is declared.
struct Parent19c8b0
{
    std::uint64_t unk00[3];  // 00
    std::int32_t limit;      // 18
};

struct Node19c8b0;

// A list node; its slot at 08 holds a counted object while the node is in use, and the next node while it is in the owner's list.
struct Node19c8b0
{
    std::uint64_t unk00;  // 00
    union
    {
        Element19c8b0* element;  // 08
        Node19c8b0* next;        // 08
    };
};

// A list of nodes with a count; nodes are pushed on the front.
class Owner19c8b0
{
public:
    // Releases the counted object held by the node, pushes the node on the front of the list and counts it; acts when the count reaches the parent's limit.
    void Function19c8b0(Node19c8b0* a_node);  // compared: 0x19c8b0

    // Not reconstructed here: the callee at 0x19eaa0, which takes only the owner.
    void Callee19eaa0();

    Parent19c8b0* parent;  // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::int32_t count;    // 18
    Node19c8b0* head;      // 20
};

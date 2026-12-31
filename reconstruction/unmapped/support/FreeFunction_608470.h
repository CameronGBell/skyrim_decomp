// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction of a routine that allocates a 0x38-byte node holding two fixed strings and a value-passed payload via MemoryManager and appends it to an owner's BSTArray.
// Function608470, FixedString_608470, Payload_608470, Node_608470, Owner_608470: GUESS(low) STANDIN; original names unknown.
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there.
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

struct FixedString_608470 {
    FixedString_608470(const FixedString_608470& a_rhs);
    ~FixedString_608470();

    const char* data00;
};

static_assert(sizeof(FixedString_608470) == 0x08, "FixedString_608470 size");

struct Payload_608470 {
    Payload_608470(const Payload_608470& a_rhs);
    ~Payload_608470();

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
};

static_assert(sizeof(Payload_608470) == 0x28, "Payload_608470 size");

struct Node_608470 {
    Node_608470(
        const FixedString_608470& a_str0,
        const FixedString_608470& a_str1,
        Payload_608470 a_payload)
        : str00(a_str0), str08(a_str1), payload10(a_payload) {}

    static void* operator new(std::size_t a_size) {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    FixedString_608470 str00;
    FixedString_608470 str08;
    Payload_608470 payload10;
};

static_assert(offsetof(Node_608470, str08) == 0x08, "Node_608470::str08 offset");
static_assert(offsetof(Node_608470, payload10) == 0x10, "Node_608470::payload10 offset");
static_assert(sizeof(Node_608470) == 0x38, "Node_608470 size");

struct Owner_608470 {
    std::uint8_t unk00[0x40];
    BSTArray<Node_608470*, BSTArrayHeapAllocator> items40;
};

static_assert(offsetof(Owner_608470, items40) == 0x40, "Owner_608470::items40 offset");

void Function608470(
    Owner_608470* a_self,
    const FixedString_608470& a_str0,
    const FixedString_608470& a_str1,
    Payload_608470 a_payload);

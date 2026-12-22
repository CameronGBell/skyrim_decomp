// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14990 Functione14990
// Adapted bodies: none
// Functione14990, ListNode_e14990, ListOwner_e14990, handle_00, next_08, prev_10, head_28, g_resetHandle_17c8130: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ListNode_e14990
{
    void* handle_00;
    ListNode_e14990* next_08;
    ListNode_e14990* prev_10;
};

struct ListOwner_e14990
{
    std::uint8_t unk_00[0x28];
    ListNode_e14990* head_28;
};

extern void (*g_resetHandle_17c8130)(void*);

void Functione14990(ListOwner_e14990* a_owner, ListNode_e14990* a_node);

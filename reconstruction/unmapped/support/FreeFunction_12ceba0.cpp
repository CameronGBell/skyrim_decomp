// Source exposure: mixed (the pinned image listing; adapted String_12ceba0::Set from bscore/BSStringT_10d710.h, which draws on sibling game-code and community declarations).
// Code origin: original reconstruction from the pinned image listing; String_12ceba0::Set adapted from bscore/BSStringT_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12ceba0 Function12ceba0
// Adapted bodies: String_12ceba0::Set from BSStringT::Set in bscore/BSStringT_10d710.h (matched 0x10d710).
#include "FreeFunction_12ceba0.h"

// Walks the linked list starting at a_node and appends each node's name string into a_out.
void Function12ceba0(const Node_12ceba0* a_node, StringArray_12ceba0* a_out)
{
    for (const Node_12ceba0* node = a_node; node != nullptr; node = node->next) {
        // literal: OBSERVED; empty string
        a_out->AddUnchecked(String_12ceba0(node->name ? node->name : ""));
    }
}

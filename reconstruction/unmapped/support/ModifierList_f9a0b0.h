// Source exposure: mixed (the pinned image listing, community and sibling code via the included headers).
// Code origin: original reconstruction with the list layout from gamebryo/niparticle/NiParticleSystem.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModifierList_f9a0b0, ModifierNode_f9a0b0: STANDIN GUESS(low); list destroyed by NiParticleSystem
// NiRefObject, element, next, prev, size, head, tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via NiPointer.h and NiParticleSystem.h
// modifier, current, node: GUESS(low); walk the list in order
#pragma once

#include "gamebryo/nimain/NiPointer.h"

struct ModifierNode_f9a0b0
{
    ModifierNode_f9a0b0* next;  // 00
    ModifierNode_f9a0b0* prev;  // 08
    NiRefObject* element;        // 10
};

class ModifierList_f9a0b0
{
public:
    ~ModifierList_f9a0b0();

private:
    ModifierNode_f9a0b0* head;  // 00
    ModifierNode_f9a0b0* tail;  // 08
    std::uint32_t size;         // 10
};

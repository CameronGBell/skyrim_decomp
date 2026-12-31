// Source exposure: mixed (the image's run-time type information, community declarations, CrashLogger PDB names and sibling decompilation code, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8d1b00 BehaviorStack_8d1b00::PushShoutContext
// CI hash: 0x8d1b00 ?PushShoutContext@BehaviorStack_8d1b00@@QEAA?AUObjectPtr@CombatBehaviorStack@@AEBUItemGetter8d1b00@@@Z
// Adapted bodies: the inline constructor in the header is from skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.cpp.
#include "BehaviorStack_8d1b00.h"

// Builds the context of a shout on top of the stack, from the item that the getter finds.
CombatBehaviorStack::ObjectPtr BehaviorStack_8d1b00::PushShoutContext(const ItemGetter8d1b00& a_getter)
{
    const ObjectPtr object = Allocate(sizeof(CombatBehaviorContextShout));
    new (buffer + object.pos) CombatBehaviorContextShout(a_getter());
    return object;
}

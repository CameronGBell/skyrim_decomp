// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using Actor.h and the lookup pattern in FreeFunction_787f60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function787fd0, a_lists, a_id, a_visitor, form, found, actor, controller: GUESS(low)
// ControllerVisitor787fd0, Visit, a_controller: GUESS(low) STANDIN
#pragma once

#include "../../../../reconstruction/skyrim/ai/ProcessLists_219e570.h"

// Visits one movement controller without taking ownership of it.
class ControllerVisitor787fd0
{
public:
    virtual ~ControllerVisitor787fd0();  // 00
    virtual void Visit(MovementControllerNPC* a_controller) = 0;  // 01
};

void Function787fd0(ProcessLists* a_lists, std::uint32_t a_id, ControllerVisitor787fd0& a_visitor);  // compared: 0x787fd0

// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; declarations of unmapped/support/CombatPathBuilder_8dec00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilder, CombatPathBuilderOpen: EXE_RTTI; class names as the image's type descriptors give them
// CombatPathBuilderOpen::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype names an unrelated class and was not used
// PathSlot8e3330, PathSlot8e3330::PathSlot8e3330: GUESS(low) STANDIN
// CombatPathBuilderOpen::unk50, CombatPathBuilderOpen::unk58, PathSlot8e3330::request, a_request, a_controller: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/CombatPathBuilder_8dec00.h"

// A member constructed out of line whose first word is a shared path request.
class PathSlot8e3330
{
public:
    PathSlot8e3330();

    PathRequestPtr request;  // 00
};

class CombatPathBuilderOpen : public CombatPathBuilder
{
public:
    CombatPathBuilderOpen(const PathRequestPtr& a_request, const PathControllerPtr& a_controller);  // compared: 0x8e1620
    ~CombatPathBuilderOpen() override;  // 00

    PathSlot8e3330 unk50;  // 50
    std::uint8_t   unk58[0x80];  // 58
};
static_assert(sizeof(CombatPathBuilderOpen) == 0xd8, "CombatPathBuilderOpen size");
static_assert(offsetof(CombatPathBuilderOpen, unk50) == 0x50, "unk50 offset");

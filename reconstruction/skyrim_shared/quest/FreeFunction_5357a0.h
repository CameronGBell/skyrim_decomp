// Source exposure: mixed (community headers; declarations from other units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from the included unit header.
// SPDX-License-Identifier: CC0-1.0
// BranchRemoveChild: GUESS(low); the name is the one the unit of 0x536120 declares for its call, in BGSStoryManagerNodeBase.h; that caller uses no result and passes the flag as a number
// a_parent, a_child, a_relink, kNoChild, position: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/quest/BGSStoryManagerBranchNode.h"

// The index a child search returns when nothing matches.
constexpr std::uint32_t kNoChild = 0xFFFFFFFF;

// Removes a child node from a branch node; returns whether it was among the children.
bool BranchRemoveChild(BGSStoryManagerBranchNode* a_parent, BGSStoryManagerNodeBase* a_child, bool a_relink);  // compared: 0x5357a0

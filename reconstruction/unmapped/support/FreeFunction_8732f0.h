// Source exposure: mixed (pinned image, community declarations, sibling code, symbol and CrashLogger names through the included headers).
// Licence note: CombatBehaviorThread.h supplies GPL-3.0-or-later declarations through CombatBehaviorTreeNode.h. No declarations or bodies were copied from those headers.
// Code origin: original reconstruction using the project's combat behavior and save buffer headers.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, BGSSaveGameBuffer: from the included headers, labelled there
// threadID, flags, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveThread8732f0, SaveString8732f0, Frame8732f0, previous, marker, position, node, buffer, thread: GUESS(low); writes node names and stack positions
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorTreeNode.h"
#include "../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

void SaveString8732f0(BGSSaveGameBuffer* buffer, const char* text, unsigned flags);  // callee at 0x639b90
void SaveThread8732f0(BGSSaveGameBuffer* buffer, CombatBehaviorThread* thread);

// A small stack may own its entries inline or in a separate allocation.
inline const StackFrame& Frame8732f0(const SmallStackFrames& frames, unsigned index)
{
    return (frames.local ? frames.data.entries : static_cast<const StackFrame*>(frames.data.heap))[index];
}

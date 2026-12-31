// Source exposure: mixed (pinned image, community declarations, sibling code, symbol and CrashLogger names through the included headers).
// Licence note: CombatBehaviorThread.h supplies GPL-3.0-or-later declarations through CombatBehaviorTreeNode.h. No declarations or bodies were copied from those headers.
// Code origin: original reconstruction using the project's combat behavior and save buffer headers.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, BGSSaveGameBuffer: from the included headers, labelled there
// threadID, flags, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x8732f0 SaveThread8732f0
// CI hash: 0x8732f0 ?SaveThread8732f0@@YAXPEAVBGSSaveGameBuffer@@PEAVCombatBehaviorThread@@@Z
// Adapted bodies: none
#include "FreeFunction_8732f0.h"

// Save each frame in its node's execution context and patch the block length.
void SaveThread8732f0(BGSSaveGameBuffer* buffer, CombatBehaviorThread* thread)
{
    const unsigned marker = buffer->BeginBlock();
    const unsigned start = buffer->bufferPosition;
    buffer->SaveValue(thread->threadID);
    buffer->SaveValue(thread->status);
    buffer->SaveValue(thread->state);
    buffer->SaveValue(thread->flags);

    auto* previous = g_currentThread_tls_0x6a0;
    g_currentThread_tls_0x6a0 = thread;
    const unsigned position = thread->stackPos;
    const auto* node = thread->currentNode;
    buffer->SaveVariable(thread->stackFrame.size);
    for (unsigned i = 0; i < thread->stackFrame.size; ++i) {
        thread->currentNode = Frame8732f0(thread->stackFrame, i).node;
        SaveString8732f0(buffer, thread->currentNode->name.value, 0);
        thread->stackPos = Frame8732f0(thread->stackFrame, i).position;
        // The shared thread declaration stores const nodes, while SaveGame is non-const.
        const_cast<CombatBehaviorTreeNode*>(thread->currentNode)->SaveGame(thread, buffer);
    }
    thread->currentNode = node;
    thread->stackPos = position;
    g_currentThread_tls_0x6a0 = previous;
    if (thread->state == 2) {
        SaveString8732f0(buffer, thread->currentNode->name.value, 0);
    }
    buffer->PatchVariable(buffer->bufferPosition - start, marker);
}

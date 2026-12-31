// Source exposure: mixed (the pinned image listing and community names through the merged skyrim/ai/combat/CombatBehaviorThread.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x8735a0 CombatBehaviorThread_8735a0::SaveGame
// CI hash: 0x8735a0 ?SaveGame@CombatBehaviorThread_8735a0@@QEAAXPEAVSaveBuffer8735a0@@@Z
// Adapted bodies: none
#include "CombatBehaviorThread_8735a0.h"

// Saves the numbers of the thread, then each running behavior by name with its data. The nodes read the thread's current
// node and position, so both are set for each of them and put back at the end.
void CombatBehaviorThread_8735a0::SaveGame(SaveBuffer8735a0* a_buffer)
{
    a_buffer->SaveNumber(&threadID, sizeof(threadID), 4, 0);
    a_buffer->SaveNumber(&status, sizeof(status), 4, 0);
    a_buffer->SaveNumber(&state, sizeof(state), 4, 0);
    a_buffer->SaveNumber(&flags, sizeof(flags), 4, 0);

    CombatBehaviorThread_8735a0* const runningThread = g_currentThread8735a0_tls_0x6a0;
    g_currentThread8735a0_tls_0x6a0 = this;
    const std::uint32_t   position = stackPos;
    TreeNode8735a0* const node = currentNode;

    a_buffer->SaveCount(stackFrames.size);
    for (std::uint32_t i = 0; i < stackFrames.size; ++i) {
        currentNode = stackFrames.Data()[i].node;
        a_buffer->SaveText(currentNode->name, 0);
        stackPos = stackFrames.Data()[i].position;
        currentNode->SaveGame(this, a_buffer);
    }

    stackPos = position;
    currentNode = node;
    g_currentThread8735a0_tls_0x6a0 = runningThread;

    if (state == kStarting) {
        a_buffer->SaveText(currentNode->name, 0);
    }
}

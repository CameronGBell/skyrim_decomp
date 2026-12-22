// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a8c60 BGSScene::WriteToSaveGame_140349290
// CI hash: 0x3a8c60 ?WriteToSaveGame_140349290@BGSScene@@QEAAXPEAUBGSSceneBuffer@@@Z
// Adapted bodies: none.
#include "BGSScene_3a8c60.h"

// Save the scene state, tagged actions and phases in stream order.
void BGSScene::WriteToSaveGame_140349290(BGSSceneBuffer* buffer)
{
    SaveBase(buffer);
    buffer->Write(&state, 1, 1, 0);
    buffer->Write(&currentPhase, 4, 4, 0);
    buffer->Write(&flags[0], 1, 1, 0);
    buffer->Write(&flags[1], 1, 1, 0);

    unsigned count = actionCount;
    buffer->Write(&count, 4, 4, 0);
    for (unsigned i = 0; i < count; ++i) {
        unsigned tag = actions[i]->ops->type(actions[i]);
        buffer->Write(&tag, 4, 4, 0);
        actions[i]->ops->save(actions[i], buffer);
    }

    buffer->Write(&flags[2], 1, 1, 0);
    buffer->Write(&flags[3], 1, 1, 0);
    buffer->Write(&g_BGSSceneValue, 4, 4, 0);
    count = phaseCount;
    buffer->Write(&count, 4, 4, 0);
    for (unsigned i = 0; i < count; ++i) {
        phases[i]->SavePhase(buffer);
    }

    buffer->Write(&flags[4], 1, 1, 0);
    buffer->Write(&flags[5], 1, 1, 0);
    buffer->Write(&flags[6], 1, 1, 0);
    buffer->Write(&flags[7], 1, 1, 0);
}

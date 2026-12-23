// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// ModelReferenceEffect, ModelReferenceEffect::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelRefLoadBuffer: GUESS(low)
// 0x5d7650 ModelReferenceEffect::LoadGame
#include "ModelReferenceEffect_5d7650.h"

// Restores the art object, extra data, optional model preload, and trailing flags from a save buffer.
void ModelReferenceEffect::LoadGame(ModelRefLoadBuffer* buffer)
{
    ModelRefBaseEffect::LoadGame(buffer);
    buffer->LoadFormID(artObjectB8);
    LoadModelRefExtra(&extraB0, buffer);

    if (controller30)
    {
        ModelRefAttachOwner* owner = controller30->GetAttachOwner();
        if (owner && owner->modelSlot30.GetModelPath())
        {
            ModelRefNodePtr loadedNode;
            ModelRefLoadParams params;
            params.field00 = 0;
            params.field04 = 3;
            params.flag08 = true;
            params.flag09 = false;
            params.flag0A = true;
            params.flag0B = true;
            RequestModelRefNode(owner->modelSlot30.GetModelPath(), &loadedNode, &params, 1);
        }
    }

    buffer->LoadDataEndian(&flagsD0, 4, 4);
}

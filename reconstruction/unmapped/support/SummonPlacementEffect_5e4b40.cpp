// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5e4b40 SummonPlacementEffect::LoadGame
// Adapted bodies: none.
#include "SummonPlacementEffect_5e4b40.h"

// Loads serialized summon placement fields and re-attaches the placement node when the owner actor has an active scene node.
void SummonPlacementEffect::LoadGame(SummonLoadGameBuffer* a_buf)
{
    SummonBaseEffect::LoadGame(a_buf);

    {
        std::uint32_t formId = 0u;
        a_buf->ReadFormID(&formId);
        artObject = dynamic_cast<BGSArtObject*>(LookupSummonFormByID(formId));
    }

    a_buf->LoadDataEndian(&flag98, 1u, 1u);
    a_buf->LoadDataEndian(&position70, sizeof(SummonVec3), sizeof(float));
    extra88.LoadGame(a_buf);

    if (owner30 != nullptr) {
        SummonActor* actor = owner30->GetActor();
        if (actor != nullptr) {
            SummonEffectHost* host = &actor->host30;
            if (host->GetSceneNode() != nullptr) {
                SummonNodeHandle handle;
                SummonAttachParams params;
                params.field00 = 0u;
                params.field04 = 3u;
                params.flag08 = true;
                params.flag09 = false;
                params.flag0A = true;
                params.flag0B = true;
                host->GetSceneNode()->Attach(&handle, params, 1u);
            }
        }
    }
}

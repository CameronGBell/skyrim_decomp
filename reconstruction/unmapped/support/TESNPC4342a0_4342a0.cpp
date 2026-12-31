// Source exposure: mixed (pinned image listing, community and CrashLogger declarations, public Fallout 4 sibling names and adapted logic through unmapped/support/HeadPartList_4340f0.cpp).
// Code origin: adapted from unmapped/support/HeadPartList_4340f0.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4342a0 TESNPC4342a0::ApplyHeadParts
// CI hash: 0x4342a0 ?ApplyHeadParts@TESNPC4342a0@@QEBAXAEBUMorphRequest4340f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_9_o2.cpp:98 (CC0-1.0), via BSFaceGenManager_432a20.cpp
// Adapted bodies: ApplyToPart and TESNPC4342a0::ApplyHeadParts from unmapped/support/HeadPartList_4340f0.cpp
#include "TESNPC4342a0_4342a0.h"

namespace
{
    // Apply one editor morph to the corresponding shape on the face.
    inline void ApplyToPart(BGSHeadPart* part, const MorphRequest4340f0& request)
    {
        const float weight = request.weight;
        const BSFixedString& name = *request.name;
        auto* face = request.face;
        auto* manager = g_faceManager219e5e0;
        if (!part->HasModel() || !face) {
            return;
        }
        auto* object = face->GetObjectByName(part->formEditorID);
        if (!object) {
            return;
        }
        NiPointer<BSTriShape> shape(object->AsTriShape());
        NiPointer<BSFaceGenModel> model;
        manager->GetFaceGenModel(part->GetModel(), nullptr, model, true, false);
        if (model) {
            auto* morphModel = part->GetMorphModel(BGSHeadPart::kChargenMorph);
            if (HasModelPath(morphModel)) {
                model->ApplyRaceMorph(name, morphModel, shape, weight, true);
            }
        }
    }
}

// Applies the morph request to each head part of the actor base, or to each of its overlay parts when it has them.
void TESNPC4342a0::ApplyHeadParts(const MorphRequest4340f0& a_request) const
{
    BGSHeadPart** parts = headParts;
    std::uint32_t count = numHeadParts;
    if (HasOverlays()) {
        parts = GetBaseOverlays();
        count = GetNumBaseOverlays();
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        if (BGSHeadPart* const part = parts[i]) {
            ApplyToPart(part, a_request);
        }
    }
}

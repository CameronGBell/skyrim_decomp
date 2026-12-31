// Source exposure: mixed (pinned image listing, community and CrashLogger declarations, public Fallout 4 sibling via skyrim_shared/facegen/BSFaceGenManager_432a20).
// Code origin: original traversal with the part operation adapted from reconstruction/skyrim_shared/facegen/BSFaceGenManager_432a20.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4340f0 HeadPartList_4340f0::Apply
// CI hash: 0x4340f0 ?Apply@HeadPartList_4340f0@@QEBAIAEBUMorphRequest4340f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_9_o2.cpp:98 (CC0-1.0), via BSFaceGenManager_432a20.cpp
// Adapted bodies: ApplyToPart from BSFaceGenManager::ApplyMorphByPart at 0x432a20, momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// ApplyToPart, manager, face, part, name, weight, object, shape, model, morphModel, it, end, request, visit: GUESS(low)
#include "HeadPartList_4340f0.h"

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

// Visit the populated parts of the list with the same morph request.
unsigned HeadPartList_4340f0::Apply(const MorphRequest4340f0& a_request) const
{
    if (count) {
        const auto visit = [&a_request](BGSHeadPart* part) {
            if (part) {
                ApplyToPart(part, a_request);
            }
        };
        auto* end = parts + count;
        for (auto* it = parts; it != end; ++it) {
            visit(*it);
        }
    }
    return 1;
}

// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x432a20 BSFaceGenManager::ApplyMorphByPart
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_9_o2.cpp:98 (CC0-1.0)
// Adapted bodies: BSFaceGenManager::ApplyMorphByPart from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// object, shape, model, morphModel: GUESS(low); names chosen here
#include "BSFaceGenManager_432a20.h"

// Finds the shape that has the editor name of the part and applies the morph from the part's character editor file.
// Nothing happens when the part has no model or no such file, or when the face does not have the part.
void BSFaceGenManager::ApplyMorphByPart(BSFaceGenNiNode* a_face, BGSHeadPart* a_part, const BSFixedString& a_morphName, float a_weight)
{
    if (!a_part || !a_part->HasModel() || !a_face) {
        return;
    }

    NiAVObject* object = a_face->GetObjectByName(a_part->formEditorID);
    if (!object) {
        return;
    }

    NiPointer<BSTriShape> shape(object->AsTriShape());
    NiPointer<BSFaceGenModel> model;
    GetFaceGenModel(a_part->GetModel(), nullptr, model, true, false);
    if (model) {
        TESModelTri* morphModel = a_part->GetMorphModel(BGSHeadPart::kChargenMorph);
        // NOTE: original asks here whether the morph model is absent, too. It is a member of the part, so that test has no effect.
        // The question belongs to the general helper, which also serves models that may be absent.
        if (HasModelPath(morphModel)) {
            model->ApplyRaceMorph(a_morphName, morphModel, shape, a_weight, true);
        }
    }
}

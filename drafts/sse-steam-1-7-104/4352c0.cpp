// Near miss: 63.58% | eh-frame
// Source exposure: mixed (community declarations; the public Fallout 4 sibling, named by the origin check only; CrashLogger PDB names; run-time type information; the pinned image listing; through gamebryo/nimain/NiPointer.h and bscore/MemoryManager.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4352c0 BSFaceGenModel::CloneFaceShape
// CI hash: 0x4352c0 ?CloneFaceShape@BSFaceGenModel@@QEAA_NAEAV?$NiPointer@VBSTriShape@@@@@Z
// Adapted bodies: none known; see the header for the origin check's report.
#include "include/4352c0/BSFaceGenModel_4352c0.h"

// The copy gets its own material, the morphs of the tri file when there is one, and extra data that points back at this model.
bool BSFaceGenModel::CloneFaceShape(NiPointer<BSTriShape>& a_shape)
{
    a_shape = nullptr;
    if (!modelMeshData || !modelMeshData->faceShape) {
        return false;
    }
    a_shape = static_cast<BSTriShape*>(modelMeshData->faceShape->Clone());
    BSShaderProperty* shaderProperty = a_shape->properties[1];
    if (shaderProperty) {
        shaderProperty->SetMaterial(shaderProperty->material, true);
    }
    if (modelMeshData->triData) {
        BSFaceGenBaseMorphExtraData* morphData = new BSFaceGenBaseMorphExtraData(a_shape, &modelMeshData->triData->file->morphs);
        if (morphData) {
            a_shape->AddExtraData(morphData);
        }
    }
    a_shape->AddExtraData(new BSFaceGenModelExtraData(this));
    return true;
}

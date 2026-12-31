// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43b260 Function43b260
// CI hash: 0x43b260 ?Function43b260@@YAPEAVNiRefObject@@PEAVNiAVObject@@@Z
#include "FreeFunction_43b260.h"

// Asks the face model that is attached to the object, if there is one.
NiRefObject* Function43b260(NiAVObject* a_object)
{
    BSFaceGenModelExtraData* const extra = a_object ? a_object->GetExtraDataByName(g_modelExtraDataName31e7650) : nullptr;
    NiPointer<NiRefObject> out;
    if (extra) {
        BSFaceGenModel* const model = extra->m_model;
        if (model) {
            model->GetObject4351a0(out);
        }
    }
    return out.get();
}

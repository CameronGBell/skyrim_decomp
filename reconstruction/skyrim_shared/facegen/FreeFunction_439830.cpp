// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// The recipe names the older compiler because the newer one joins the two lookups by name.
// 0x439830 Function439830
// CI hash: 0x439830 ?Function439830@@YAXPEAVNiAVObject@@0PEAVBSGeometry@@@Z
// Adapted bodies: none
#include "FreeFunction_439830.h"

// Moves the skin of a shape onto the bones of a skeleton. The extra data of the shape can name another bone for a place;
// else the bone that has the name of the present one is taken. A bone that the skeleton lacks stays as it is.
void Function439830(NiAVObject* a_rootParent, NiAVObject* a_skeleton, BSGeometry* a_geometry)
{
    if (a_geometry) {
        NiSkinInstance* const skin = a_geometry->skinInstance;
        if (skin && skin->skinData) {
            NiAVObject** const bones = skin->bones;
            if (bones) {
                const std::uint32_t count = skin->skinData->bones;
                if (count) {
                    for (std::uint32_t i = 0; i < count; ++i) {
                        BSFaceGenModelExtraData* const extra =
                            static_cast<BSFaceGenModelExtraData*>(a_geometry->GetExtraDataByName(g_morphDataName31e7650));
                        const BSFixedString& boneName = extra ? extra->GetBoneName(i) : GetEmptyString();
                        NiAVObject* const bone = boneName.HasValue() ? a_skeleton->GetObjectByName(boneName)
                                                                     : a_skeleton->GetObjectByName(bones[i]->name);
                        if (bone) {
                            skin->bones[i] = bone;
                            skin->boneWorldTransforms[i] = &bone->world;
                        }
                    }
                    skin->rootParent = a_rootParent;
                }
            }
        }
    }
}

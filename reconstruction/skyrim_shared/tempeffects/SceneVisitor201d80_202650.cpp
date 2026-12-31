// Build sse-steam-1-7-104. Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the included array header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x202650 SceneVisitor201d80::operator()
// CI hash: 0x202650 ??RSceneVisitor201d80@@QEAA?AW4WalkResult1061340@@PEAVNiAVObject@@@Z
// Labels: v2
// Adapted bodies: none
#include "SceneVisitor201d80_202650.h"

// The skinned case: within the limits the manager places the decal, and only the count for this frame goes up here.
inline WalkResult1061340 SceneVisitor201d80::AddSkinDecal()
{
    if ((skinDecalCount < g_maxSkinDecals2079258 || force) &&
        (skinDecalCountCurrentFrame < g_maxSkinDecalsPerFrame2079228 || force) &&
        g_decalManager21a3df8->Function1ff3d0(request)) {
        ++skinDecalCountCurrentFrame;
        return WalkResult1061340::kContinue;
    }
    return WalkResult1061340::kStop;
}

// The other case: adds the decal within the limit for this frame and notes its identifier in the group.
inline WalkResult1061340 SceneVisitor201d80::AddPlainDecal()
{
    if (decalCountCurrentFrame >= static_cast<std::uint32_t>(g_maxDecalsPerFrame2079210) && !force) {
        return WalkResult1061340::kStop;
    }
    request->unkC0 = index;
    const std::int32_t id = g_decalManager21a3df8->AddGeometryDecal(request, force);
    if (id == -1) {
        return WalkResult1061340::kStop;
    }
    if (group) {
        group->decals.Add(id);
    }
    ++decalCountCurrentFrame;
    return WalkResult1061340::kContinue;
}

// Puts the requested decal on a triangle shape, within the frame and total limits unless the request is forced.
WalkResult1061340 SceneVisitor201d80::operator()(NiAVObject* object)
{
    WalkResult1061340 result = WalkResult1061340::kContinue;
    if (!(object->flags & kSkipFlags) && FixedStrings::GetSingleton()->npcRoot.value != object->name.value &&
        object->GetRTTI() != &NiRTTI_21a3e10 && object->GetRTTI() != &NiRTTI_31e76d8) {
        if (IsKindOf_202650(&ms_BSTriShapeRTTI, object)) {
            ++index;
            if (hasCount && index != request->unkC0) {
                return WalkResult1061340::kContinue;
            }
            BSGeometry* geometry = static_cast<BSGeometry*>(object);
            BSShaderProperty* shader = geometry->shaderProperty;
            NiAlphaProperty* alpha = geometry->alphaProperty;
            if (!(shader && (shader->flags & kDecal) > 0)) {
                if (alpha && (alpha->alphaFlags & kAlphaBlendOrTest) && !g_decalsOnAlphaSurfaces2079300) {
                    return WalkResult1061340::kContinue;
                }
                request->avObj = object;
                if (geometry->skinInstance) {
                    result = AddSkinDecal();
                } else {
                    result = AddPlainDecal();
                }
            }
        }
    } else {
        result = WalkResult1061340::kSkipChildren;
    }
    return result;
}

// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dc3b0 OwnedCameraEffectController_5dc3b0::OwnedCameraEffectController_5dc3b0
// CI hash: 0x5dc3b0 ??0OwnedCameraEffectController_5dc3b0@@QEAA@PEAVBGSArtObject@@_N@Z
// Adapted bodies: none.
#include "OwnedCameraEffectController_5dc3b0.h"

inline ObjectRefHandle5dc3b0::ObjectRefHandle5dc3b0(std::uint32_t a_value)
{
    value = a_value;
}

// Stores the handle of an object, or the null handle if nothing refers to the object any more.
inline void SetHandle5dc3b0(BSPointerHandle& a_handle, HandledObject* a_object)
{
    if (a_object && (a_object->refCount & 0x3FF) == 0) {
        a_handle.value = g_invalidHandle;
    } else {
        BSPointerHandle created;
        CreateHandle(&created, a_object);
        a_handle.value = created.value;
    }
}

inline OwnedController5dc3b0::OwnedController5dc3b0(HandledObject* a_target, TESEffectShader* a_shader, BGSArtObject* a_art, HandledObject* a_facing, NiAVObject* a_attachRoot) :
    target(0),
    effectShader(a_shader),
    artObject(a_art),
    unk20(g_invalidHandle),
    attachRoot(a_attachRoot)
{
    SetHandle5dc3b0(unk20, a_facing);
    SetHandle5dc3b0(target, a_target);
}

// Makes a controller for the player that hangs its art on the camera node and has no shader.
OwnedCameraEffectController_5dc3b0::OwnedCameraEffectController_5dc3b0(BGSArtObject* a_art, bool a_unk30) :
    OwnedController5dc3b0(g_player3230778, nullptr, a_art, nullptr, g_geometryHost3230760),
    unk30(a_unk30)
{
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5dc530 OwnedCameraEffectController::LoadGame
// Adapted bodies: none.
#include "OwnedCameraEffectController_5dc530.h"

// Deserializes owned camera effect handles and form references and binds the default scene node.
void OwnedCameraEffectController::LoadGame(CameraLoadBuffer* a_buf)
{
    a_buf->LoadDataEndian(&field30, 1u, 1u);
    a_buf->ReadHandle(&handle08);

    std::uint32_t formID1 = 0u;
    a_buf->ReadFormID(&formID1);
    pShader = dynamic_cast<TESEffectShader*>(LookupCameraFormByID(formID1));

    std::uint32_t formID2 = 0u;
    a_buf->ReadFormID(&formID2);
    pArt = dynamic_cast<BGSArtObject*>(LookupCameraFormByID(formID2));

    a_buf->ReadHandle(&handle20);

    CameraRefObject* nextNode = g_cameraDefaultNode;
    CameraRefObject* oldNode = node28;
    if (oldNode != nextNode) {
        if (nextNode != nullptr) {
            // Increment intrusive reference count on the new node.
            _InterlockedIncrement(&nextNode->refCount);
        }
        node28 = nextNode;
        if (oldNode != nullptr) {
            // Release intrusive reference count on the previous node.
            if (_InterlockedExchangeAdd(&oldNode->refCount, -1) == 1) {
                oldNode->DeleteThis();
            }
        }
    }
}

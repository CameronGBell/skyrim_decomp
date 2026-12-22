// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x93d990 Inventory3DManager::Begin3D
// Adapted bodies: none.

#include "Inventory3DManager_93d990.h"

#include <cstring>

// Configures 3D inventory preview transforms, allocates the temporary preview ref, and registers input.
void Inventory3DManager::Begin3D(std::uint32_t a_mode)
{
    mode34 = a_mode;
    g_inv3DHelper->Prepare();

    float posX = g_inv3DPosX;
    float posY = g_inv3DPosY;
    float posZ = g_inv3DPosZ;
    float scale = g_inv3DScale;

    float aspect = static_cast<float>(g_inv3DViewportWidth) /
                   static_cast<float>(g_inv3DViewportHeight);
    if (aspect > g_inv3DAspectThreshold) {
        posX = g_inv3DWidePosX;
        posY = g_inv3DWidePosY;
        posZ = g_inv3DWidePosZ;
        scale = g_inv3DWideScale;
    }

    targetPosX20 = posX;
    targetPosY24 = posY;
    targetPosZ28 = posZ;
    targetScale30 = scale;
    std::memcpy(&curPosX14, &targetPosX20, sizeof(float));
    std::memcpy(&curPosY18, &targetPosY24, sizeof(float));
    std::memcpy(&curPosZ1C, &targetPosZ28, sizeof(float));
    std::memcpy(&curScale2C, &targetScale30, sizeof(float));

    Inv3DPreviewRef* ref = new Inv3DPreviewRef();
    previewRef38 = ref;
    // NOTE: original dereferences without null check
    ref->SetTemporary();
    // NOTE: original dereferences without null check
    previewRef38->SetParentCell(g_inv3DPlayerSingleton->parentCell40);
    activeItem150 = nullptr;
    isActive160 = true;
    g_inv3DDispatcher->Register(this);
}

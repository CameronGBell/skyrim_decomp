// Source exposure: mixed (the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1064a70 bhkCharacterController::GetFallDistance
// CI hash: 0x1064a70 ?GetFallDistance@bhkCharacterController@@QEBAMXZ
// Adapted bodies: none
#include "bhkCharacterController_1064a70.h"

// How far below the height where its fall started the character is, in game units; zero when no fall height is set.
float bhkCharacterController::GetFallDistance() const
{
    if (fallStartHeight != 0.0f) {
        hkVector4 position;
        GetPositionImpl(position, true);
        const float fall = fallStartHeight - ToNiPoint3(position, kHavokToGame).z;
        return fall > 0.0f ? fall : 0.0f;
    }
    return 0.0f;
}

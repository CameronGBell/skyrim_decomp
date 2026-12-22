// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12331d0 MovementStateTweener::~MovementStateTweener
// CI hash: 0x12331d0 ??1MovementStateTweener@@UEAA@XZ
// 0x1233a40 MovementStateTweener::Unk_06
// CI hash: 0x1233a40 ?Unk_06@MovementStateTweener@@UEAAMXZ
// Adapted bodies: none
#include "MovementStateTweener_12331d0.h"

// Gives the movement state interface back to its provider.
MovementStateTweener::~MovementStateTweener()
{
    if (provider) {
        provider->ReleaseInterface(GetMovementStateInterfaceName());
        provider = nullptr;
    }
}

// The wrapped state's value, less the offset where an offset interface is available.
float MovementStateTweener::Unk_06()
{
    MovementOffsetInterface* offsetInterface =
        provider ? static_cast<MovementOffsetInterface*>(provider->QueryInterface(gOffsetInterfaceName)) : nullptr;
    if (offsetInterface) {
        const NiPoint3 origin = { gOffsetOrigin.x, gOffsetOrigin.y, gOffsetOrigin.z };
        float offset = 0.0f;
        offsetInterface->GetOffset(origin, offset);
        return movementState->Unk_06() - offset;
    }
    return movementState->Unk_06();
}

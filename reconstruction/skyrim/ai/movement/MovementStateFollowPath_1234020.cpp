// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1234020 MovementStateFollowPath::~MovementStateFollowPath
// CI hash: 0x1234020 ??1MovementStateFollowPath@@UEAA@XZ
// 0x12342b0 MovementStateFollowPath::Unk_03
// CI hash: 0x12342b0 ?Unk_03@MovementStateFollowPath@@UEAAXAEAUNiPoint3@@@Z
// 0x1234700 MovementStateFollowPath::Unk_06
// CI hash: 0x1234700 ?Unk_06@MovementStateFollowPath@@UEAAMXZ
// Adapted bodies: none
#include "MovementStateFollowPath_1234020.h"

// Gives the follow path interface back to its provider.
MovementStateFollowPath::~MovementStateFollowPath()
{
    if (provider) {
        provider->ReleaseInterface(GetFollowPathInterfaceName());
        provider = nullptr;
    }
}

// Asks the path interface for a point near the wrapped state's one, else keeps that one.
void MovementStateFollowPath::Unk_03(NiPoint3& point)
{
    NiPoint3 statePoint = { 0.0f, 0.0f, 0.0f };
    movementState->Unk_03(statePoint);

    NiPoint3 other = { 0.0f, 0.0f, 0.0f };
    MovementPathInterface* path =
        provider ? static_cast<MovementPathInterface*>(provider->QueryInterface(gPathInterfaceName)) : nullptr;
    if (path) {
        float scalar = 0.0f;
        if (path->TryGetPoint(statePoint, scalar, point, other)) {
            return;
        }
    }
    point.x = statePoint.x;
    point.y = statePoint.y;
    point.z = statePoint.z;
}

// The wrapped state's value, less the offset where an offset interface is available.
float MovementStateFollowPath::Unk_06()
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

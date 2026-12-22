// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x285080 TESObjectDOOR::LinkRandomTeleportDoors
// CI hash: 0x285080 ?LinkRandomTeleportDoors@TESObjectDOOR@@SAXPEAUTESObjectDOORRef@@0@Z
// Adapted bodies: none.
#include "TESObjectDOOR_285080.h"

// Connect two unlinked doors, using each destination's marker or an offset from the door.
void TESObjectDOOR::LinkRandomTeleportDoors(TESObjectDOORRef* first, TESObjectDOORRef* second)
{
    if (!first || !second || first == second) {
        return;
    }
    auto* firstDoor = first->base;
    if (!firstDoor) {
        return;
    }
    auto* secondDoor = second->base;
    if (!secondDoor || TESObjectDOORFind(first) || TESObjectDOORFind(second)) {
        return;
    }

    auto* forward = TESObjectDOORAdd(first);
    auto* backward = TESObjectDOORAdd(second);
    if (forward && backward) {
        const float minimum = TESObjectDOORMinimum;
        const float offsetDistance = TESObjectDOORClearance + TESObjectDOORDistance;
        const float distance = offsetDistance > minimum ? offsetDistance : minimum;
        unsigned handle;
        forward->target = *TESObjectDOORHandle(second, &handle);
        auto* secondMarker = TESObjectDOORMarker(second);
        constexpr float turn = 3.14159265f;
        if (secondMarker) {
            TESObjectDOORSetPosition(forward, secondMarker->position);
            TESObjectDOORSetRotation(forward, secondMarker->rotation);
        } else {
            TESObjectDOORVector offset;
            TESObjectDOORDirection(second, &offset, turn);
            if (secondDoor->flags & 2) {
                offset.TESObjectDOORScale(distance);
            } else {
                offset.TESObjectDOORScale(minimum);
            }
            TESObjectDOORSetPosition(forward, { offset.x + second->position.x,
                                                offset.y + second->position.y,
                                                offset.z + second->position.z });
            TESObjectDOORSetRotation(forward, { 0.0f, 0.0f, turn + second->rotation.z });
        }

        backward->target = *TESObjectDOORHandle(first, &handle);
        if (auto* firstMarker = TESObjectDOORMarker(first)) {
            TESObjectDOORSetPosition(backward, firstMarker->position);
            TESObjectDOORSetRotation(backward, firstMarker->rotation);
        } else {
            TESObjectDOORVector offset;
            TESObjectDOORDirection(first, &offset, turn);
            if (firstDoor->flags & 2) {
                offset.TESObjectDOORScale(distance);
            } else {
                offset.TESObjectDOORScale(minimum);
            }
            TESObjectDOORSetPosition(backward, { offset.x + first->position.x,
                                                 offset.y + first->position.y,
                                                 offset.z + first->position.z });
            TESObjectDOORSetRotation(backward, { 0.0f, 0.0f, turn + first->rotation.z });
        }
    }
}

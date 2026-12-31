// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names, through bshavok/bhkCharacterController_1063e80.h, and the other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkICharOrientationController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because bshavok/bhkCharacterController_1067390.h, which has both classes, has a bhkCharacterController of its own
// bhkQuadOrientationController: EXE_RTTI STANDIN; the function is slot 2 of its table
// points, kNumPoints, groundHeights: GUESS(low); as in bshavok/bhkCharacterController_1067390.h
// Slot01, UpdatePoints10c9ca0, a_controller, kPointsPerPair: GUESS(low)
// ReadLock10c9ca0, world: GUESS(low) STANDIN; as ReadLock of bshavok/bhkSimpleShapePhantom_3ff900.h; WorldLock of the included header was tried and does not match, because it also clears itself when it ends
// hkpMoppShape10c9ca0, childShape: GUESS(low) STANDIN; the kind of shape comes from its number in hkpShapeType, the member from its use here
// SetTransformedPosition, a_out, a_transform, a_point: GUESS(low); as in bshavok/FreeFunction_c56900.h
// bhkCharacterController, hkpWorldObject, hkpWorld, bhkWorld, hkpShape, hkpShapeType, hkTransform, hkVector4: from bshavok/bhkCharacterController_1063e80.h, labelled there
// Adapted bodies: ReadLock10c9ca0 from ReadLock of bshavok/bhkSimpleShapePhantom_3ff900.h (this project)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkCharacterController_1063e80.h"

void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

// Holds the read lock of a physics world for the length of a scope; without a world nothing is locked.
class ReadLock10c9ca0
{
public:
    explicit ReadLock10c9ca0(hkpWorld* a_world) : world(a_world)
    {
        if (world && world->userData) {
            world->userData->LockForRead();
        }
    }
    ~ReadLock10c9ca0()
    {
        if (world && world->userData) {
            world->userData->UnlockForRead();
        }
    }

private:
    hkpWorld* world;  // 00
};

// A shape with a search tree around another shape. Partial view.
class hkpMoppShape10c9ca0 : public hkpShape
{
public:
    std::uint64_t   unk20[7];    // 20
    const hkpShape* childShape;  // 58
};
static_assert(offsetof(hkpMoppShape10c9ca0, childShape) == 0x58, "hkpMoppShape10c9ca0::childShape offset");

// Decides which way a character faces.
class bhkICharOrientationController
{
public:
    virtual ~bhkICharOrientationController();                                      // 00
    virtual void Slot01();                                                         // 01
    virtual void UpdatePoints10c9ca0(bhkCharacterController* a_controller) = 0;  // 02
};

// The one for characters on four legs, which looks for the ground at four points.
class bhkQuadOrientationController : public bhkICharOrientationController
{
public:
    static constexpr std::uint32_t kNumPoints = 4;
    static constexpr std::uint32_t kPointsPerPair = 2;

    // Puts the four points at the ends of the character, in the world.
    void UpdatePoints10c9ca0(bhkCharacterController* a_controller) override;  // 02, compared: 0x10c9ca0

    hkVector4 points[kNumPoints];         // 10
    float     groundHeights[kNumPoints];  // 50
};
static_assert(offsetof(bhkQuadOrientationController, points) == 0x10, "bhkQuadOrientationController::points offset");
static_assert(sizeof(bhkQuadOrientationController) == 0x60, "bhkQuadOrientationController size");

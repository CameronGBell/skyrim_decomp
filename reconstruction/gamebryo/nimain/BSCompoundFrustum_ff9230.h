// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSCompoundFrustum, NiFrustumPlanes, BSCompoundFrustumOperator, NiCamera, planes, functionOperators, viewFrustum, viewPosition, camera, freePlane, freeOp, firstOp, skipViewFrustum, prethreaded, activePlanes, basePlaneStates: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCompoundFrustum::SetActivePlaneState: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTArrayNiFrustumPlanes, BSTArrayBSCompoundFrustumOperator, unk0C, unk14, unk68, unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// Layout mirrors BSCompoundFrustum (size 0xc8): the plane array at 0x00,
// the view frustum at 0x30, and the free-plane index at 0xb8.

struct NiFrustumPlanes {
    unsigned char cullingPlanes[96];
    unsigned int activePlanes;
    unsigned int basePlaneStates;
    unsigned int unk68;
    unsigned int unk6C;
};

static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes layout");

struct BSCompoundFrustumOperator {
    unsigned int type;
    unsigned int onPass;
    unsigned int onFail;
};

struct BSTArrayNiFrustumPlanes {
    NiFrustumPlanes* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
    unsigned int unk14;
};

static_assert(sizeof(BSTArrayNiFrustumPlanes) == 0x18, "plane array layout");

struct BSTArrayBSCompoundFrustumOperator {
    BSCompoundFrustumOperator* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
    unsigned int unk14;
};

static_assert(sizeof(BSTArrayBSCompoundFrustumOperator) == 0x18, "operator array layout");

class NiCamera;

class BSCompoundFrustum {
public:
    void SetActivePlaneState(unsigned int* states);

    BSTArrayNiFrustumPlanes planes;
    BSTArrayBSCompoundFrustumOperator functionOperators;
    NiFrustumPlanes viewFrustum;
    unsigned char viewPosition[16];
    NiCamera* camera;
    unsigned int freePlane;
    unsigned int freeOp;
    unsigned int firstOp;
    bool skipViewFrustum;
    bool prethreaded;
};

static_assert(sizeof(BSCompoundFrustum) == 0xc8, "BSCompoundFrustum layout");

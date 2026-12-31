// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSCompoundFrustum, BSCompoundFrustumOperator, NiFrustumPlanes, NiCamera, planes, functionOperators, viewFrustum, camera, freePlane, freeOp, firstOp, skipViewFrustum, prethreaded, activePlanes, basePlaneStates: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBSCompoundFrustumOperator, BSTArrayNiFrustumPlanes, ActivePlane, cullingPlanes_raw, viewPosition_raw, clear_entries_range_a_ff91e0, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct BSCompoundFrustumOperator;

struct NiFrustumPlanes;

struct NiCamera;

struct BSTArrayBSCompoundFrustumOperator {
    BSCompoundFrustumOperator* _data;
    unsigned int _capacity;
    unsigned long unk0C;
    unsigned int _size;
    unsigned long unk14;
};

struct BSTArrayNiFrustumPlanes {
    NiFrustumPlanes* _data;
    unsigned int _capacity;
    unsigned int unk0C;
    unsigned int _size;
    unsigned int unk14;
};

enum class ActivePlane : int {
    kNear = 1,
    kFar = 2,
    kLeft = 4,
    kRight = 8,
    kTop = 16,
    kBottom = 32,
};

struct NiFrustumPlanes {
    unsigned char cullingPlanes_raw[96];
    ActivePlane activePlanes;
    unsigned int basePlaneStates;
    unsigned int unk68;
    unsigned int unk6C;
};

struct BSCompoundFrustum {
    BSTArrayNiFrustumPlanes planes;
    BSTArrayBSCompoundFrustumOperator functionOperators;
    NiFrustumPlanes viewFrustum;
    unsigned char viewPosition_raw[16];
    NiCamera* camera;
    unsigned int freePlane;
    unsigned int freeOp;
    unsigned int firstOp;
    bool skipViewFrustum;
    bool prethreaded;
};

static_assert(sizeof(BSCompoundFrustum) == 200, "BSCompoundFrustum layout differs from the PDB");

extern "C" void clear_entries_range_a_ff91e0(BSCompoundFrustum* frustum, unsigned int* dest);

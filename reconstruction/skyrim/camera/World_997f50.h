// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, TESCamera, IMapCameraCallbacks, MapCamera, worldSpace, TESCameraState, Begin, camera, id, MapCameraStates, World, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiASin, a_value, kHalfPi, asin, CameraNode, worldRotate, a_node, callbacks, refCount, unk0C, unk1C, pitch, yaw, unk70, unk10, unk00, Unk_00, unk58: GUESS(low)
// SetCameraRoot, a_root, Update, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk38, unk2C: GUESS(low)
// End, GetRotation, GetTranslation, a_nextState, a_rotation, a_translation, NiPoint3, NiQuaternion, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetEulerAnglesZYX, a_z, a_y, a_x, target: GUESS(low); the first four as in the merged NiMatrix3_ede280.h
// FromRotation: GUESS(low); as in the merged NiTransform_3508d0.h
// GetNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraNode: STANDIN GUESS(low); a node of the scene, of which only the rotation is used here
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

class TESCameraState;
class TESWorldSpace;
template <class T>
class BSTSmartPointer;

// The inverse sine. The argument is held to its range.
inline float NiASin(float a_value)
{
    constexpr float kHalfPi = 1.57079632679f;
    if (a_value > -1.0f) {
        // NOTE: original has the negated test; a_value < 1.0f gives another branch.
        if (!(a_value >= 1.0f)) {
            return std::asin(a_value);
        }
        return kHalfPi;
    }
    return -kHalfPi;
}

// A point or a direction.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    void SetEulerAnglesZYX(float a_z, float a_y, float a_x);  // callee at 0xede800

    float entry[3][3];  // 00
};

// A rotation as four numbers.
struct NiQuaternion
{
    void FromRotation(const NiMatrix3& a_rotation);  // callee at 0xef9250

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A node of the scene, with only its rotation in the world.
class CameraNode : public NiRefObject
{
public:
    std::uint8_t unk10[0x6C];  // 10
    NiMatrix3    worldRotate;  // 7C
};
static_assert(offsetof(CameraNode, worldRotate) == 0x7C, "CameraNode worldRotate offset");

class TESCamera
{
public:
    virtual ~TESCamera();                                      // 00
    virtual void SetCameraRoot(NiPointer<CameraNode> a_root);  // 01
    virtual void Update();                                     // 02

    bool GetNode(NiPointer<CameraNode>& a_node);  // callee at 0x558e10

    float                 rotationInput[2];     // 08
    float                 translationInput[3];  // 10
    float                 zoomInput;            // 1C
    NiPointer<CameraNode> cameraRoot;           // 20
    TESCameraState*       currentState;         // 28
    bool                  enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// Is told what the map camera does.
struct IMapCameraCallbacks
{
    virtual void Unk_00();  // 00
};

class MapCamera : public TESCamera
{
public:
    std::uint8_t         unk38[0x18];  // 38
    TESWorldSpace*       worldSpace;   // 50
    IMapCameraCallbacks* callbacks;    // 58
};
static_assert(offsetof(MapCamera, callbacks) == 0x58, "MapCamera callbacks offset");

class TESCameraState
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    MapCamera*    camera;    // 10
    std::uint32_t id;        // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

namespace MapCameraStates
{
    // The state in which the player moves over the map.
    class World : public TESCameraState
    {
    public:
        void Begin() override;                                // 01, compared: 0x997f50
        void GetRotation(NiQuaternion& a_rotation) override;    // 04, compared: 0x997890
        void GetTranslation(NiPoint3& a_translation) override;  // 05

        NiPoint3     target;       // 20, guess: the point that the camera looks at
        std::uint8_t unk2C[0x24];  // 2C
        float        pitch;        // 50
        float        yaw;          // 54
        std::uint8_t unk58[0x18];  // 58
        bool         unk70;        // 70
    };
    static_assert(offsetof(World, pitch) == 0x50, "MapCameraStates::World pitch offset");
    static_assert(offsetof(World, unk70) == 0x70, "MapCameraStates::World unk70 offset");
}

// Source exposure: mixed (community headers; CrashLogger PDB names; community declarations and sibling sources through NiNode_1745e80.h and NiPointer.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCamera: EXE_RTTI
// TESCamera::TESCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// ~TESCamera, SetCameraRoot, Update, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, pad31, pad32, pad34, BSTPoint2, BSTPoint3, x, y, z, NiNode, TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_zeroPoint2, g_zeroPoint3: GUESS(low); currentState is a plain pointer standing in for BSTSmartPointer
// TESCamera::SetState: CRASHLOGGER_PDB(59818@2026.10.24)
// a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode: from gamebryo/nimain/NiNode_1745e80.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiNode_1745e80.h"
#include "../../gamebryo/nimain/NiPointer.h"

class TESCameraState;

struct BSTPoint2
{
    BSTPoint2(const BSTPoint2& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y)
    {}

    float x;  // 0
    float y;  // 4
};

struct BSTPoint3
{
    BSTPoint3(const BSTPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

extern const BSTPoint2 g_zeroPoint2;
extern const BSTPoint3 g_zeroPoint3;

class TESCamera
{
public:
    TESCamera();  // compared: 0x558c80
    virtual ~TESCamera();                     // 00
    virtual void SetCameraRoot(NiNode* a_root);  // 01
    virtual void Update();                    // 02

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    BSTPoint2       rotationInput;     // 08
    BSTPoint3       translationInput;  // 10
    float           zoomInput;         // 1C
    NiPointer<NiNode> cameraRoot;      // 20
    TESCameraState* currentState;      // 28
    bool            enabled;           // 30
    std::uint8_t    pad31;             // 31
    std::uint16_t   pad32;             // 32
    std::uint32_t   pad34;             // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

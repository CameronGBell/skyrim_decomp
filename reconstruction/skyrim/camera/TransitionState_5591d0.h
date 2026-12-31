// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations as labelled below, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransitionState: EXE_RTTI STANDIN; the merged skyrim/camera/MapCamera_996390.h has the class with a counted pointer where this function reads the start time and the length
// TransitionState::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// startRotation, endRotation, startTranslation, endTranslation, targetState: GUESS(low); the first four and the last as in the merged skyrim/camera/MapCamera_996390.h
// startTime, duration, progress, translation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled uiStartTime, fDuration, fProgress and Translation there
// TESCameraState, TESCamera, NiPoint3, NiQuaternion, NiNode, NiUpdateData, NiPointer, BSTSmartPointer, g_counterValue3275610: from the included headers, labelled there
// Adapted bodies (run here through the included headers): NiPointer::~NiPointer and NiPointer::Release from momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0); NiRefObject::DecRefCount after the merged gamebryo/nimain/NiPointer.h; NiPoint3::operator*= from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89 (MIT); NiPoint3::Unitize, NiQuaternion::ToRotation and NiMatrix3::SetCol through gamebryo/nimain/NiPoint3_8fcd50.h (CC0-1.0); BSTSmartPointerIntrusiveRefCount::Release through bscore/BSTSmartPointer_8f9eb0.h (CC0-1.0); the steps of the blend follow PlayerCameraTransitionState::Update of the merged skyrim/camera/PlayerCameraTransitionState_8fcd50.cpp (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:26
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_e_f5.cpp:116 resembles TransitionState::Update (found by the origin check after the draft matched; read then for comparison and names; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "PlayerCameraTransitionState_8fcd50.h"

// A camera state that blends from the place where it began to the place of another state.
class TransitionState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, 0x5591d0

    NiQuaternion                    startRotation;     // 20
    NiQuaternion                    endRotation;       // 30
    NiPoint3                        startTranslation;  // 40
    NiPoint3                        endTranslation;    // 4C
    std::uint32_t                   startTime;         // 58
    float                           duration;          // 5C
    NiPoint3                        translation;       // 60
    float                           progress;          // 6C
    BSTSmartPointer<TESCameraState> targetState;       // 70
};
static_assert(offsetof(TransitionState, startTime) == 0x58, "TransitionState::startTime offset");
static_assert(sizeof(TransitionState) == 0x78, "TransitionState size");

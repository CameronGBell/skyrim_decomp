// Source exposure: mixed (the pinned image listing; community declarations through GRenderer.h).
// Code origin: original reconstruction from the pinned image listing.
// GRenderer, GRenderer::MakeViewAndPersp3D, GRectF: from GRenderer.h and GRectF.h, labelled there; CrashLogger names this address BSEffectShaderProperty::GetRenderPasses, which the code does not fit
// GMatrix3D, GPoint3: STANDIN GUESS(low); the first is named in GRenderer.h
// SetView_d02450, SetView_d026a0, SetParallel_d01980, SetParallel_d01ba0, SetPerspective_d01c10, SetPerspective_d01c90, a_eye, a_target, a_up, a_focal, a_viewWidth, a_viewHeight, a_nearZ, a_farZ, a_left, a_right, kPi, kNearZ, kFarZ, Larger, height, width, centerX, centerY, distance, eye, target, up, x, y, z: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include "GRenderer.h"

template <class T>
struct GPoint3
{
    GPoint3(T a_x, T a_y, T a_z) : x(a_x), y(a_y), z(a_z) {}

    T x;  // 00
    T y;  // 04
    T z;  // 08
};

// A matrix for points in space; only the functions that are called here are declared.
class GMatrix3D
{
public:
    void SetView_d02450(const GPoint3<float>& a_eye, const GPoint3<float>& a_target, const GPoint3<float>& a_up);         // callee at 0xd02450
    void SetView_d026a0(const GPoint3<float>& a_eye, const GPoint3<float>& a_target, const GPoint3<float>& a_up);         // callee at 0xd026a0
    void SetParallel_d01980(float a_viewWidth, float a_viewHeight, float a_nearZ, float a_farZ);                         // callee at 0xd01980
    void SetParallel_d01ba0(float a_viewWidth, float a_viewHeight, float a_nearZ, float a_farZ);                         // callee at 0xd01ba0
    void SetPerspective_d01c10(float a_focal, float a_viewWidth, float a_viewHeight, float a_nearZ, float a_farZ);       // callee at 0xd01c10
    void SetPerspective_d01c90(float a_focal, float a_viewWidth, float a_viewHeight, float a_nearZ, float a_farZ);       // callee at 0xd01c90
};

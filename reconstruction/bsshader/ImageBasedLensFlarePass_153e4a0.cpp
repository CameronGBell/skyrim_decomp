// Source exposure: mixed (the pinned image listing; bsmain/Setting_116fda0.h, bsshader/ImageSpaceManager_14eee10.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x153e4a0 ImageBasedLensFlarePass::ImageBasedLensFlarePass
// CI hash: 0x153e4a0 ??0ImageBasedLensFlarePass@@QEAA@PEAVBSImagespaceShader@@00000@Z
// Labels: in the header of the same name.
#include "ImageBasedLensFlarePass_153e4a0.h"

// 0x153e4a0
// Keeps the six shaders and takes the flag and the parameters from the settings.
ImageBasedLensFlarePass::ImageBasedLensFlarePass(BSImagespaceShader* a_blur, BSImagespaceShader* a_downsample,
    BSImagespaceShader* a_downsampleIgnoreBrightest, BSImagespaceShader* a_downsampleCS,
    BSImagespaceShader* a_downsampleIgnoreBrightestCS, BSImagespaceShader* a_iblensFlares) :
    unk38(nullptr),
    unk60(nullptr)
{
    blur = a_blur;
    downsample = a_downsample;
    downsampleIgnoreBrightest = a_downsampleIgnoreBrightest;
    downsampleCS = a_downsampleCS;
    downsampleIgnoreBrightestCS = a_downsampleIgnoreBrightestCS;
    iblensFlares = a_iblensFlares;
    unk30 = g_setting20d7e48.data.b;
    g_value20d7e10 = g_setting20d84f0.data.u;
    g_value20d7e14 = g_setting20d8508.data.f;
    g_value20d7e18 = g_setting20d8520.data.f;
    g_value20d7e1c = g_setting20d8538.data.f;
    g_value20d7e20 = g_setting20d8550.data.f;
    g_value3436364 = g_setting20d8568.data.f;
    g_value20d7e24 = g_setting20d8580.data.f;
    g_value20d7e28 = g_setting20d8598.data.f;
    g_value20d7e2c = g_setting20d85b0.data.f;
    g_value20d7e30 = g_setting20d85c8.data.u;
    g_value20d7e34 = g_setting20d85e0.data.u;
    g_value20d7e38 = g_setting20d85f8.data.u;
    g_value3436368 = g_setting20d8610.data.f;
    g_value343636c = g_setting20d8628.data.u;
    g_value20d7e3c = g_setting20d8640.data.f;
    g_value20d7e40 = g_setting20d8658.data.f;
    g_value20d7e44 = g_setting20d8670.data.f;
    unk31 = false;
}

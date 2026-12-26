// Source exposure: mixed (body shape from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/Ownerf671f0_f671f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf67230 Ownerf671f0::Callbackf67230
// CI hash: 0xf67230 ?Callbackf67230@Ownerf671f0@@SAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_3_o2.cpp:913
// Adapted bodies: Ownerf671f0::Callbackf67230, from src/f4staging/f4blk_141c20000_3_o2.cpp (0x141c23d40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Ownerf671f0_f67230.h"

// On the first call only, registers the create function of each class under the name of the class, then one function that
// runs after a load.
void Ownerf671f0::Callbackf67230()
{
    if (g_flag331ec18) {
        return;
    }
    g_flag331ec18 = true;
    // NOTE: a cast stands where the merged header declares the create function with another result than the loader takes.
    NiStream::RegisterLoader(g_text1a54580, NiBlendAccumTransformInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a545a8, NiBlendBoolInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a545c0, NiBlendColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a545e0, NiBlendFloatInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54600, NiBlendPoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54620, NiBlendQuaternionInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54640, Ownerf68580::Functionf68580);
    NiStream::RegisterLoader(g_text1a54660, NiBoolData::CreateObject);
    NiStream::RegisterLoader(g_text1a54670, reinterpret_cast<NiStreamCreateObjectFn>(&NiBoolInterpolator::Functionf75f00));
    NiStream::RegisterLoader(g_text1a54688, reinterpret_cast<NiStreamCreateObjectFn>(&Functionf764e0));
    NiStream::RegisterLoader(g_text1a546a8, NiBSplineBasisData::CreateObject);
    NiStream::RegisterLoader(g_text1a546c0, NiBSplineData::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a546d0, NiBSplineColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a546f0, NiBSplineCompColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54710, NiBSplineCompFloatInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54730, NiBSplineCompPoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54750, NiBSplineCompTransformInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54778, reinterpret_cast<NiStreamCreateObjectFn>(&Functionf7a8f0));
    NiStream::RegisterLoader(g_text1a54798, NiBSplinePoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a547b8, reinterpret_cast<NiStreamCreateObjectFn>(&Functionf7bd60));
    NiStream::RegisterLoader(g_text1a53798, NiColorData::CreateObject);
    NiStream::RegisterLoader(g_text1a547d8, NiColorExtraDataController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a53870, NiColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a515d8, reinterpret_cast<NiStreamCreateObjectFn>(&Ownerf52d70::Functionf52d70));
    NiStream::RegisterLoader(g_text1a51f08, reinterpret_cast<NiStreamCreateObjectFn>(&Ownerf5add0::Functionf5add0));
    NiStream::RegisterLoader(g_text1a533d8, NiFloatData::CreateObject);
    NiStream::RegisterLoader(g_text1a547f8, NiFloatExtraDataController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a534b0, NiFloatInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54818, NiFloatsExtraDataController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54838, reinterpret_cast<NiStreamCreateObjectFn>(&EhContextCreateDerived2::Opf7d570));
    NiStream::RegisterLoader(g_text1a54860, NiTransformController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54878, NiTransformData_f70b30::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54888, NiKeyframeManager_f7dc40::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a548a0, reinterpret_cast<NiStreamCreateObjectFn>(&Functionf7eb60));
    NiStream::RegisterLoader(g_text1a548b8, Ownerf7f0b0::Functionf7f0b0);
    NiStream::RegisterLoader(g_text1a548d0, NiLookAtController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a548e8, NiLookAtInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54900, NiMorphData::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a52cc0, NiMultiTargetTransformController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54910, NiPathController::CreateObject);
    NiStream::RegisterLoader(g_text1a540a0, NiPathInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a54928, NiPoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54940, NiPosData::CreateObject);
    NiStream::RegisterLoader(g_text1a54950, NiQuaternionInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54970, reinterpret_cast<NiStreamCreateObjectFn>(&EhContextCreateDerived2::Opf86410));
    NiStream::RegisterLoader(g_text1a54988, NiRotData::CreateObject);
    NiStream::RegisterLoader(g_text1a54998, NiSequence::Create);
    NiStream::RegisterLoader(g_text1a549a8, NiSequenceStreamHelper::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a549c0, NiStringPalette::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a549d0, reinterpret_cast<NiStreamCreateObjectFn>(&EhContextCreateDerived2::Opf88e80));
    NiStream::RegisterLoader(g_text1a549e8, NiTransformController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a00, NiTransformData_f70b30::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a53d90, reinterpret_cast<NiStreamCreateObjectFn>(&NiTransformInterpolator::CreateObject));
    NiStream::RegisterLoader(g_text1a54a10, NiUVData_f89950::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a20, NiVisController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a30, BSAnimNotes::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a40, BSGrabIKNote::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a50, BSLookIKNote::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a60, BSRotAccumTransfInterpolator_f8c0b0::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a80, BSTreadTransfInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54aa0, BSBlendTreadTransfInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a52e28, BSMultiTargetTreadTransfController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54ac0, BSFrustumFOVController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54ad8, NiBoolData::CreateObject);
    // NOTE: the merged NiStream_ee5770.h declares the parameter as void*, so the function goes in through a cast.
    NiStream::RegisterPostProcessFunction(reinterpret_cast<void*>(&PostProcessf71bb0));
}

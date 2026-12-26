// Source exposure: mixed (body shape from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/Ownerf671f0_f671f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_3_o2.cpp:913
// Ownerf671f0::Callbackf67230: GUESS(low)
// Ownerf671f0: from the header of main that the exposure line names, labelled there
// NiStream, RegisterLoader, UnregisterLoader, RegisterPostProcessFunction, UnregisterPostProcessFunction, NiStreamCreateObjectFn, NiStreamPostProcessFn: GUESS(low) STANDIN; partial view of NiStream with the names and signatures of bssystem/NiStream_ee3980.h and bssystem/NiStream_ee5770.h, which cannot be included together: each defines the class
// NiTransformData_f70b30, NiKeyframeManager_f7dc40, NiPathController, NiPathInterpolator, NiSequence, NiUVData_f89950, BSRotAccumTransfInterpolator_f8c0b0, NiBoolTimelineInterpolator, NiBSplineTransformInterpolator, NiLightColorController, Functionf764e0, Functionf7bd60, Functionf7eb60, NiBlendAccumTransformInterpolator, NiBlendBoolInterpolator, NiBlendColorInterpolator, NiBlendFloatInterpolator, NiBlendPoint3Interpolator, NiBlendQuaternionInterpolator, Ownerf68580, NiBoolData, NiBoolInterpolator, NiBSplineBasisData, NiBSplineData, NiBSplineColorInterpolator, NiBSplineCompColorInterpolator, NiBSplineCompFloatInterpolator, NiBSplineCompPoint3Interpolator, NiBSplineCompTransformInterpolator, NiBSplinePoint3Interpolator, NiColorData, NiColorExtraDataController, NiColorInterpolator, Ownerf52d70, Ownerf5add0, NiFloatData, NiFloatExtraDataController, NiFloatInterpolator, NiFloatsExtraDataController, EhContextCreateDerived2, NiTransformController, Ownerf7f0b0, NiLookAtController, NiLookAtInterpolator, NiMorphData, NiMultiTargetTransformController, NiPoint3Interpolator, NiPosData, NiQuaternionInterpolator, NiRotData, NiSequenceStreamHelper, NiStringPalette, NiTransformInterpolator, NiVisController, BSAnimNotes, BSGrabIKNote, BSLookIKNote, BSTreadTransfInterpolator, BSBlendTreadTransfInterpolator, BSMultiTargetTreadTransfController, BSFrustumFOVController, Create, CreateObject, CreateStreamObject, Functionf68580, Functionf75f00, Functionf7a8f0, Functionf52d70, Functionf5add0, Opf7d570, Functionf7f0b0, Opf86410, Opf88e80, NiBSplineFloatInterpolator: GUESS(low) STANDIN; partial views of classes of main, each from the header named beside it; those headers cannot be included together: each brings its own NiObject or interpolator classes
// NiObject: GUESS(low) STANDIN; only its name is needed here
// PostProcessf71bb0, a_stream, a_object: GUESS(low); the type is the one under which the stream calls it, see the comment above it
// g_flag331ec18, g_text1a54580, g_text1a545a8, g_text1a545c0, g_text1a545e0, g_text1a54600, g_text1a54620, g_text1a54640, g_text1a54660, g_text1a54670, g_text1a54688, g_text1a546a8, g_text1a546c0, g_text1a546d0, g_text1a546f0, g_text1a54710, g_text1a54730, g_text1a54750, g_text1a54778, g_text1a54798, g_text1a547b8, g_text1a53798, g_text1a547d8, g_text1a53870, g_text1a515d8, g_text1a51f08, g_text1a533d8, g_text1a547f8, g_text1a534b0, g_text1a54818, g_text1a54838, g_text1a54860, g_text1a54878, g_text1a54888, g_text1a548a0, g_text1a548b8, g_text1a548d0, g_text1a548e8, g_text1a54900, g_text1a52cc0, g_text1a54910, g_text1a540a0, g_text1a54928, g_text1a54940, g_text1a54950, g_text1a54970, g_text1a54988, g_text1a54998, g_text1a549a8, g_text1a549c0, g_text1a549d0, g_text1a549e8, g_text1a54a00, g_text1a53d90, g_text1a54a10, g_text1a54a20, g_text1a54a30, g_text1a54a40, g_text1a54a50, g_text1a54a60, g_text1a54a80, g_text1a54aa0, g_text1a52e28, g_text1a54ac0, g_text1a54ad8: GUESS(low); names chosen here, the address is in the name
// a_className, a_func, a_entry: GUESS(low)
#pragma once

#include "Ownerf671f0_f671f0.h"

class NiObject;
class NiBoolTimelineInterpolator;
class NiBSplineFloatInterpolator;
class NiBSplineTransformInterpolator;
class NiLightColorController;

// Partial view of NiStream: the registration of create functions by class name, and of functions that run after a load.
class NiStream;
using NiStreamCreateObjectFn = NiObject* (*)();
using NiStreamPostProcessFn = void (*)(NiStream&, NiObject*);

class NiStream
{
public:
    static int RegisterLoader(const char* a_className, NiStreamCreateObjectFn a_func);  // callee at 0xee5570
    static void UnregisterLoader(const char* a_className);  // callee at 0xee5690
    static void RegisterPostProcessFunction(void* a_entry);  // callee at 0xee5770
    static void UnregisterPostProcessFunction(NiStreamPostProcessFn a_func);  // callee at 0xee57a0; unmapped/support/ObjectArray_ee57a0.h has it as RemoveFromArray_ee57a0(void*)
};

// Partial views: of each class only the create function that is registered here.
class NiBlendAccumTransformInterpolator  // gamebryo/nianimation/NiBlendAccumTransformInterpolator_f6af70.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf6caa0
};

class NiBlendBoolInterpolator  // gamebryo/nianimation/NiBlendBoolInterpolator_f72b00.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf73050
};

class NiBlendColorInterpolator  // gamebryo/nianimation/NiBlendColorInterpolator_f73430.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf738a0
};

class NiBlendFloatInterpolator  // gamebryo/nianimation/NiBlendFloatInterpolator_f68910.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf68e30
};

class NiBlendPoint3Interpolator  // gamebryo/nianimation/NiBlendPoint3Interpolator_f73c80.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf743e0
};

class NiBlendQuaternionInterpolator  // gamebryo/nianimation/NiBlendQuaternionInterpolator_f74770.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf74ce0
};

class Ownerf68580  // bshavok/Ownerf68580.h
{
public:
    static NiObject* Functionf68580();  // callee at 0xf68580
};

class NiBoolData  // gamebryo/nianimation/NiBoolData_f750c0.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf75490
};

class NiBoolInterpolator  // gamebryo/nianimation/NiBoolInterpolator_f75f00.h
{
public:
    static NiBoolInterpolator* Functionf75f00();  // callee at 0xf75f00
};

class NiBSplineBasisData  // gamebryo/nianimation/NiBSplineBasisData_f76790.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf76a30
};

class NiBSplineData  // gamebryo/nimain/NiBSplineData_f76df0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf776d0
};

class NiBSplineColorInterpolator  // gamebryo/nianimation/NiBSplineColorInterpolator_f780d0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf783f0
};

class NiBSplineCompColorInterpolator  // gamebryo/nianimation/NiBSplineCompColorInterpolator_f787d0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf78a70
};

class NiBSplineCompFloatInterpolator  // gamebryo/nianimation/NiBSplineCompFloatInterpolator_f78e50.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf790e0
};

class NiBSplineCompPoint3Interpolator  // gamebryo/nianimation/NiBSplineCompPoint3Interpolator_f794c0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf79790
};

class NiBSplineCompTransformInterpolator  // gamebryo/nianimation/NiBSplineCompTransformInterpolator_f7a1a0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf7a1a0
};

class NiBSplinePoint3Interpolator  // gamebryo/nianimation/NiBSplinePoint3Interpolator_f7ad10.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf7b060
};

class NiColorData  // gamebryo/nianimation/NiColorData_f621f0.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf621f0
};

class NiColorExtraDataController  // gamebryo/nianimation/NiColorExtraDataController_f7c030.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf7c3d0
};

class NiColorInterpolator  // gamebryo/nianimation/NiColorInterpolator_f62610.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf62c40
};

class Ownerf52d70  // gamebryo/nimain/Ownerf52d70.h
{
public:
    static void Functionf52d70();  // callee at 0xf52d70
};

class Ownerf5add0  // gamebryo/nimain/Ownerf5add0.h
{
public:
    static void Functionf5add0();  // callee at 0xf5add0
};

class NiFloatData  // gamebryo/nianimation/NiFloatData_f60fa0.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf60fa0
};

class NiFloatExtraDataController  // gamebryo/nianimation/NiFloatExtraDataController_f690c0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf69440
};

class NiFloatInterpolator  // gamebryo/nianimation/NiFloatInterpolator_f61520.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf61a70
};

class NiFloatsExtraDataController  // gamebryo/nianimation/NiFloatsExtraDataController_f7c720.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf7cc40
};

class EhContextCreateDerived2  // leaves/EhContextCreateDerived2.h
{
public:
    static void* Opf7d570();  // callee at 0xf7d570
    static void* Opf86410();  // callee at 0xf86410
    static void* Opf88e80();  // callee at 0xf88e80
};

class NiTransformController  // gamebryo/nianimation/NiTransformController_f69680.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf69fb0
};

class Ownerf7f0b0  // gamebryo/nianimation/Ownerf7f0b0.h
{
public:
    static NiObject* Functionf7f0b0();  // callee at 0xf7f0b0
};

class NiLookAtController  // gamebryo/nianimation/NiLookAtController_f7f540.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf7fb60
};

class NiLookAtInterpolator  // gamebryo/nianimation/NiLookAtInterpolator_f80290.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf81070
};

class NiMorphData  // gamebryo/nimain/NiMorphData_f81790.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf81e50
};

class NiMultiTargetTransformController  // gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf5e670
};

class NiPoint3Interpolator  // gamebryo/nianimation/NiPoint3Interpolator_f84b50.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf851c0
};

class NiPosData  // gamebryo/nianimation/NiPosData_f71af0.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf71af0
};

class NiQuaternionInterpolator  // gamebryo/nianimation/NiQuaternionInterpolator_f856a0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf85db0
};

class NiRotData  // gamebryo/nianimation/NiRotData_f86840.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf86c30
};

class NiSequenceStreamHelper  // gamebryo/nianimation/NiSequenceStreamHelper_f881b0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf88260
};

class NiStringPalette  // gamebryo/nimain/NiStringPalette_f885a0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf88660
};

class NiTransformInterpolator  // gamebryo/nianimation/NiTransformInterpolator_f64340.h
{
public:
    static NiTransformInterpolator* CreateObject();  // callee at 0xf64340
};

class NiVisController  // gamebryo/nianimation/NiVisController_f8a260.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8a4d0
};

class BSAnimNotes  // gamebryo/nianimation/BSAnimNotes_f8aab0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8acb0
};

class BSGrabIKNote  // gamebryo/nianimation/BSGrabIKNote_f8b150.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8b560
};

class BSLookIKNote  // gamebryo/nianimation/BSLookIKNote_f8ba20.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8be20
};

class BSTreadTransfInterpolator  // gamebryo/nianimation/BSTreadTransfInterpolator_f8cb50.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8d1c0
};

class BSBlendTreadTransfInterpolator  // gamebryo/nianimation/BSBlendTreadTransfInterpolator_f6ce40.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf6d650
};

class BSMultiTargetTreadTransfController  // gamebryo/nianimation/BSMultiTargetTreadTransfController_f5e830.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf5f590
};

class BSFrustumFOVController  // gamebryo/nianimation/BSFrustumFOVController_f8d610.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8d8c0
};

class NiTransformData_f70b30  // gamebryo/nianimation/NiTransformData_f70b30.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf71310
};

class NiKeyframeManager_f7dc40  // gamebryo/nimain/NiKeyframeManager_f7dc40.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf7dc40
};

class NiPathController  // gamebryo/nianimation/NiPathController_f84490.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf84490
};

class NiPathInterpolator  // gamebryo/nianimation/NiPathInterpolator_f66d10.h
{
public:
    static NiObject* CreateObject();  // callee at 0xf66d10
};

class NiSequence  // unmapped/support/NiSequence_f878d0.h
{
public:
    static NiObject* Create();  // callee at 0xf878d0
};

class NiUVData_f89950  // gamebryo/nimain/NiUVData_f89950.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf89f80
};

class BSRotAccumTransfInterpolator_f8c0b0  // gamebryo/nianimation/BSRotAccumTransfInterpolator_f8c0b0.h
{
public:
    static NiObject* CreateStreamObject();  // callee at 0xf8c690
};

NiBSplineFloatInterpolator* Functionf7a8f0();  // callee at 0xf7a8f0; gamebryo/nianimation/FreeFunction_f7a8f0.h
NiBoolTimelineInterpolator* Functionf764e0();  // callee at 0xf764e0; unmapped/support/FreeFunction_f761f0.h
NiBSplineTransformInterpolator* Functionf7bd60();  // callee at 0xf7bd60; gamebryo/nianimation/FreeFunction_f7bd60.h
NiLightColorController* Functionf7eb60();  // callee at 0xf7eb60; unmapped/support/FreeFunction_f7e710.h

// The function that the stream runs after a load, under the type by which the stream calls it. Its body is empty; the merged
// unmapped/support/Objf71bb0.h declares it as Objf71bb0::Functionf71bb0(), a member function without arguments.
void PostProcessf71bb0(NiStream& a_stream, NiObject* a_object);  // callee at 0xf71bb0, declared only

// Set while the class names are registered; not yet defined in this repository.
extern bool g_flag331ec18;

// The class names, not yet defined in this repository.
extern const char g_text1a54580[];
extern const char g_text1a545a8[];
extern const char g_text1a545c0[];
extern const char g_text1a545e0[];
extern const char g_text1a54600[];
extern const char g_text1a54620[];
extern const char g_text1a54640[];
extern const char g_text1a54660[];
extern const char g_text1a54670[];
extern const char g_text1a54688[];
extern const char g_text1a546a8[];
extern const char g_text1a546c0[];
extern const char g_text1a546d0[];
extern const char g_text1a546f0[];
extern const char g_text1a54710[];
extern const char g_text1a54730[];
extern const char g_text1a54750[];
extern const char g_text1a54778[];
extern const char g_text1a54798[];
extern const char g_text1a547b8[];
extern const char g_text1a53798[];
extern const char g_text1a547d8[];
extern const char g_text1a53870[];
extern const char g_text1a515d8[];
extern const char g_text1a51f08[];
extern const char g_text1a533d8[];
extern const char g_text1a547f8[];
extern const char g_text1a534b0[];
extern const char g_text1a54818[];
extern const char g_text1a54838[];
extern const char g_text1a54860[];
extern const char g_text1a54878[];
extern const char g_text1a54888[];
extern const char g_text1a548a0[];
extern const char g_text1a548b8[];
extern const char g_text1a548d0[];
extern const char g_text1a548e8[];
extern const char g_text1a54900[];
extern const char g_text1a52cc0[];
extern const char g_text1a54910[];
extern const char g_text1a540a0[];
extern const char g_text1a54928[];
extern const char g_text1a54940[];
extern const char g_text1a54950[];
extern const char g_text1a54970[];
extern const char g_text1a54988[];
extern const char g_text1a54998[];
extern const char g_text1a549a8[];
extern const char g_text1a549c0[];
extern const char g_text1a549d0[];
extern const char g_text1a549e8[];
extern const char g_text1a54a00[];
extern const char g_text1a53d90[];
extern const char g_text1a54a10[];
extern const char g_text1a54a20[];
extern const char g_text1a54a30[];
extern const char g_text1a54a40[];
extern const char g_text1a54a50[];
extern const char g_text1a54a60[];
extern const char g_text1a54a80[];
extern const char g_text1a54aa0[];
extern const char g_text1a52e28[];
extern const char g_text1a54ac0[];
extern const char g_text1a54ad8[];

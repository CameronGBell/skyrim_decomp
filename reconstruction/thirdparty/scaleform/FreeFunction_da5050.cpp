// Source exposure: mixed (FreeFunction_da5050.h and GASFnCall_d0c840.h, labelled there; the pinned image listing).
// Code origin: adapted from the accepted FreeFunction_da8620.cpp; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda5050 GetColorTransformValuesda5050
// CI hash: 0xda5050 ?GetColorTransformValuesda5050@@YAXPEAVGASEnvironment@@PEAVGASObject@@PEAVGASValue@@@Z
// Adapted bodies: GetColorTransformValuesda5050 follows GetRectangleValuesda8620 (thirdparty/scaleform, address 0xda8620).
#include "FreeFunction_da5050.h"

// Reads eight members of a script color transform, each looked up by its name. guess: four multipliers and four offsets
void GetColorTransformValuesda5050(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values)
{
    a_object->GetConstMember(&a_env->stringContext, g_text1a31680, sizeof(g_text1a31680) - 1, &a_values[0]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a31690, sizeof(g_text1a31690) - 1, &a_values[1]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316a0, sizeof(g_text1a316a0) - 1, &a_values[2]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316b0, sizeof(g_text1a316b0) - 1, &a_values[3]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316c0, sizeof(g_text1a316c0) - 1, &a_values[4]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316d0, sizeof(g_text1a316d0) - 1, &a_values[5]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316e0, sizeof(g_text1a316e0) - 1, &a_values[6]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316f0, sizeof(g_text1a316f0) - 1, &a_values[7]);
}

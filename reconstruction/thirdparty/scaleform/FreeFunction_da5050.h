// Source exposure: mixed (GASFnCall_d0c840.h, labelled there; the pinned image listing).
// Code origin: adapted from the accepted FreeFunction_da8620.cpp; the adapted body is named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// GetColorTransformValuesda5050, a_env, a_object, a_values: GUESS(low); names chosen here
// g_text1a31680, g_text1a31690, g_text1a316a0, g_text1a316b0, g_text1a316c0, g_text1a316d0, g_text1a316e0, g_text1a316f0: GUESS(low); named by their addresses, as GASColorTransformProto_da4830.h has them
// GASEnvironment, GASObject, GASValue, GetConstMember, stringContext: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASFnCall_d0c840.h"

// The names of the eight members. The accepted unit of the color transform prototype declares them too, among script
// classes that cannot be included together with the ones used here.
extern const char g_text1a31680[14];
extern const char g_text1a31690[16];
extern const char g_text1a316a0[15];
extern const char g_text1a316b0[16];
extern const char g_text1a316c0[10];
extern const char g_text1a316d0[12];
extern const char g_text1a316e0[11];
extern const char g_text1a316f0[12];

void GetColorTransformValuesda5050(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values);

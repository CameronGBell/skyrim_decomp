// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and shared declarations).
// Code origin: original reconstruction from the pinned image listing.
// hkStackTracerImpl, LookupSymbol, LookupLine, GetCurrentProcess, Ownerab31d0, Functionab31d0, mbstowcs_s: declared and labelled in the included headers
// sub_140AB33C0, a_obj: GUESS(low); following the caller in hkStackTracer_ab3170
// LoadLibraryW, GetProcAddress, a_library, a_name: GUESS(low)
// tracer, path, converted, kOptions, g_library_20be0b0, g_otherLibrary_19bf670: GUESS(low)
// g_message_19bf630, g_message_19bf690, g_message_19bf700: GUESS(low)
// g_proc_19bf6d0, g_proc_19bf6e0, g_proc_19bf788, g_proc_19bf798, g_proc_19bf7a8, g_proc_19bf7c0: GUESS(low)
// g_proc_19bf7d0, g_proc_19bf7f0, g_proc_19bf808, g_proc_19bf820, g_proc_19bf830, g_proc_19bf848: GUESS(low)
#pragma once

#include "bshavok/hkStackTracerImpl_ab3580.h"
#include "unmapped/support/Ownerab31d0_ab31d0.h"

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(const wchar_t* a_name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* a_library, const char* a_name);

extern const char* g_library_20be0b0;
extern const wchar_t g_otherLibrary_19bf670[];
extern const char g_message_19bf630[];
extern const char g_message_19bf690[];
extern const char g_message_19bf700[];
extern const char g_proc_19bf6d0[];
extern const char g_proc_19bf6e0[];
extern const char g_proc_19bf788[];
extern const char g_proc_19bf798[];
extern const char g_proc_19bf7a8[];
extern const char g_proc_19bf7c0[];
extern const char g_proc_19bf7d0[];
extern const char g_proc_19bf7f0[];
extern const char g_proc_19bf808[];
extern const char g_proc_19bf820[];
extern const char g_proc_19bf830[];
extern const char g_proc_19bf848[];

void sub_140AB33C0(void* a_obj);  // compared: 0xab33c0

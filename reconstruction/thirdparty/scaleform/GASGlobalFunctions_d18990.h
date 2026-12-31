// Source exposure: mixed (community headers; CrashLogger PDB names and Skyrim LE symbol map through the included headers; the pinned image listing).
// Code origin: original declaration written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalFunctions, GASGlobalFunctions::parseInt: from GASGlobalFunctions_d18b00.h, labelled there
// a_text, a_end, a_base: GUESS(low)
#pragma once

#include "GASGlobalFunctions_d18b00.h"

// The C runtime function, linked through a jump to the import.
extern "C" long __cdecl strtol(const char* a_text, char** a_end, int a_base);

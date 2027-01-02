// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UITextInput: GUESS(low); declared in SearchPage.h, labelled there
#pragma once

#include "HostValue.h"
#include "SearchPage.h"

// noinline: own body at 0x13fc40; the image calls it out of line.
extern template std::string& std::string::insert(const std::string::size_type, const std::string&);

// noinline: own body at 0x1143a0; the image calls it out of line.
extern template void std::string::push_back(const char);

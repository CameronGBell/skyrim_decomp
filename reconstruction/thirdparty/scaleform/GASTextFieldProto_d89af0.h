// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing; a sibling name from ScaleformHeape43af0_e43af0.h).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DecodeString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in thirdparty/scaleform/ScaleformHeape43af0_e43af0.h
// a_buffer, a_utf8, a_size: GUESS(low)
// GASTextFieldProto, replaceText: from thirdparty/scaleform/GASTextFieldProto_d89370.h, labelled there
// Adapted bodies: none
#pragma once

#include "GASTextFieldProto_d89370.h"

std::size_t DecodeString(wchar_t* a_buffer, const char* a_utf8, std::int64_t a_size);  // callee at 0xd04c20

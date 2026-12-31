// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text15f54c0, SetText, a_text: GUESS(low) STANDIN; UI_Text itself, whose merged header has only the overload for a string object
// UI_Text, UIShapeRef, LocalizeText: from the included header, labelled there
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
#pragma once

#include "../../skyrim/interface/UI_Text.h"

class UI_Text15f54c0 : public UI_Text
{
public:
    // Shows another text.
    void SetText(const char* a_text);  // compared: 0x15f54c0
};

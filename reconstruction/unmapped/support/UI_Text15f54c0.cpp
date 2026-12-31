// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f54c0 UI_Text15f54c0::SetText
// CI hash: 0x15f54c0 ?SetText@UI_Text15f54c0@@QEAAXPEBD@Z
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_Text15f54c0.h"

#include <cstring>

// Shows another text. The rendered shape is kept when the text is the same.
void UI_Text15f54c0::SetText(const char* a_text)
{
    if (std::strcmp(label.c_str(), a_text) != 0) {
        shape = nullptr;
        label = std::string(a_text);
        if (useAltLabel) {
            LocalizeText(label, altLabel);
        }
    }
}

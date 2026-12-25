// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d93c0 GetOpenCloseForm
// CI hash: 0x1d93c0 ?GetOpenCloseForm@@YAPEAVBGSOpenCloseForm@@PEAVTESForm@@@Z
// Adapted bodies: none
#include "TESBoundAnimObject_1d93c0.h"

// The part is at another place in a container than in the other two.
BGSOpenCloseForm* GetOpenCloseForm(TESForm* a_form)
{
    BGSOpenCloseForm*   openClose = nullptr;
    TESBoundAnimObject* object = AsOpenable(a_form);
    if (object) {
        switch (object->GetFormType()) {
        case FormType::Activator:
            openClose = &static_cast<TESObjectACTI*>(object)->openClose;
            break;
        case FormType::Container:
            openClose = &static_cast<TESObjectCONT*>(object)->openClose;
            break;
        case FormType::Door:
            openClose = &static_cast<TESObjectDOOR*>(object)->openClose;
            break;
        }
    }
    return openClose;
}

// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b8110 TESIdleForm::SetFormEditorID
#include "TESIdleForm_3b8110.h"

#include <string.h>

// The pinned compiler treats this call as its stack-allocation intrinsic; the runtime header that declares it is not an allowed include.
extern "C" void* _alloca(std::size_t a_size);

// Stores a copy of the text as the editor id and reports whether it differed from the old one.
bool TESIdleForm::SetFormEditorID(const char* a_str)
{
    std::size_t length = strlen(a_str);
    ++length;
    char* copy = static_cast<char*>(_alloca(length));
    strcpy_s(copy, length, a_str);
    if (formEditorID.EqualsNoCase(copy)) {
        return false;
    }
    formEditorID.AssignText(copy, 0);
    return true;
}

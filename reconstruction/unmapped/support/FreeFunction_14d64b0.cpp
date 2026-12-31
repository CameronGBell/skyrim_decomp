// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d64b0 bs_core_14d64b0
// Adapted bodies: none
#include "FreeFunction_14d64b0.h"

// Builds a string-typed script variable from a source string.
Variable bs_core_14d64b0(const void* a_first, const void* a_second) {
    BSFixedString name(a_first, a_second);
    TypeInfo typeInfo = {};
    typeInfo._rawType = RawType::kString;
    Variable result(typeInfo);
    BSScriptFormRef_set(&result, name);
    return result;
}

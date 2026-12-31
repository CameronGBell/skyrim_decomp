// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the value type and the type tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, Variable, TypeInfo: from NativeFunctionBase.h, labelled there
// Variable_14d6570: STANDIN GUESS(low); the shared Variable lacks this getter
// GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // A script value, with the getter of its number.
    class Variable_14d6570 : public Variable
    {
    public:
        float GetFloat() const;  // compared: 0x14d6570
    };
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the value type and the type tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, Variable, TypeInfo: from NativeFunctionBase.h, labelled there
// Variable_14d65b0: STANDIN GUESS(low); the shared Variable lacks this getter
// GetBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // A script value, with the getter of its truth value.
    class Variable_14d65b0 : public Variable
    {
    public:
        bool GetBool() const;  // compared: 0x14d65b0
    };
}

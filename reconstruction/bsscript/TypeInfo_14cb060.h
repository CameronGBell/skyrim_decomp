// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the type and its tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, TypeInfo: from NativeFunctionBase.h, labelled there
// TypeInfo_14cb060: STANDIN GUESS(low); the shared TypeInfo has this accessor only as an inline member
// GetUnmangledRawType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // The type of a script value, with the out-of-line copy of its accessor.
    class TypeInfo_14cb060 : public TypeInfo
    {
    public:
        RawType GetUnmangledRawType() const;  // compared: 0x14cb060
    };
}

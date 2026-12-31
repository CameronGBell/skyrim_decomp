// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the value type and the type tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d6570 BSScript::Variable_14d6570::GetFloat
// CI hash: 0x14d6570 ?GetFloat@Variable_14d6570@BSScript@@QEBAMXZ
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#include "Variable_14d6570.h"

// The number the value holds, or zero when it is of another type.
float BSScript::Variable_14d6570::GetFloat() const
{
    if (type.GetUnmangledRawType() == TypeInfo::kFloat) {
        return *reinterpret_cast<const float*>(&value);
    }
    return 0.0f;
}

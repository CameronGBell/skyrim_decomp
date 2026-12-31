// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the value type and the type tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d6530 BSScript::Variable_14d6530::GetSInt
// CI hash: 0x14d6530 ?GetSInt@Variable_14d6530@BSScript@@QEBAHXZ
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#include "Variable_14d6530.h"

// The integer the value holds, or zero when it is of another type.
std::int32_t BSScript::Variable_14d6530::GetSInt() const
{
    if (type.GetUnmangledRawType() == TypeInfo::kInt) {
        return static_cast<std::int32_t>(value);
    }
    return 0;
}

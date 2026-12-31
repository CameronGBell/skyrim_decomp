// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the value type and the type tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d65b0 BSScript::Variable_14d65b0::GetBool
// CI hash: 0x14d65b0 ?GetBool@Variable_14d65b0@BSScript@@QEBA_NXZ
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#include "Variable_14d65b0.h"

// The truth value held, or false when the value is of another type.
bool BSScript::Variable_14d65b0::GetBool() const
{
    if (type.GetUnmangledRawType() == TypeInfo::kBool) {
        return value != 0;
    }
    return false;
}

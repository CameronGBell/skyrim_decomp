// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the type and its tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14cb060 BSScript::TypeInfo_14cb060::GetUnmangledRawType
// CI hash: 0x14cb060 ?GetUnmangledRawType@TypeInfo_14cb060@BSScript@@QEBA?AW4RawType@TypeInfo@2@XZ
// Adapted bodies: GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#include "TypeInfo_14cb060.h"

// The basic type of the value: a script class counts as an object, an array of one as an object array.
BSScript::TypeInfo::RawType BSScript::TypeInfo_14cb060::GetUnmangledRawType() const
{
    return TypeInfo::GetUnmangledRawType();
}

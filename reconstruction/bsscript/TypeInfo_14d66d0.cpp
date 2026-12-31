// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the type and its tests come from the shared NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d66d0 BSScript::TypeInfo_14d66d0::IsObject
// CI hash: 0x14d66d0 ?IsObject@TypeInfo_14d66d0@BSScript@@QEBA_NXZ
// Adapted bodies: IsObject, GetUnmangledRawType and IsArray, in the included header, follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
#include "TypeInfo_14d66d0.h"

// Whether the value is a single object, of a known script class or not.
bool BSScript::TypeInfo_14d66d0::IsObject() const
{
    return TypeInfo::IsObject();
}

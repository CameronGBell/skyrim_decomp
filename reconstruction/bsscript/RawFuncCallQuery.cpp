// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c8a10 BSScript::Internal::RawFuncCallQuery::`scalar deleting destructor'
// 0x14ca510 BSScript::Internal::RawFuncCallQuery::GetFunctionCallInfo
// CI hash: 0x14c8a10 ??_GRawFuncCallQuery@Internal@BSScript@@UEAAPEAXI@Z
// CI hash: 0x14ca510 ?GetFunctionCallInfo@RawFuncCallQuery@Internal@BSScript@@UEAA_NAEAW4CallType@IFuncCallQuery@23@AEAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@AEAVBSFixedString@@AEAVVariable@3@AEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none.
#include "RawFuncCallQuery.h"

// Hands out a copy of every part of the call.
bool BSScript::Internal::RawFuncCallQuery::GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_objType,
                                                               BSFixedString& a_name, Variable& a_self, BSScrapArray<Variable>& a_args)
{
    a_callType = callType;
    a_objType = objType;
    a_name = name;
    a_self = self;
    args.Function14c2f00(a_args);
    return true;
}

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
BSScript::Internal::RawFuncCallQuery::RawFuncCallQuery()
{
}

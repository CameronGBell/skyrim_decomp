// Source exposure: mixed (sibling source; community declarations; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_o2.cpp:373
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dd8f0 BSScript::Internal::IFuncCallQuery::WriteQuery
// Adapted bodies: BSScript::Internal::IFuncCallQuery::WriteQuery from the cited sibling
// callType, objectType, funcName, self, args, stringTable, success: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// i: GUESS(low); names chosen here
// ClassTypeLeaf545380, QClassType: from the included header, labelled there
#include "IFuncCallQuery_14dd8f0.h"

#include "../unmapped/leaves/ClassTypeLeaf545380.h"

// Writes the kind of the call, its type and function names, its object and its arguments.
bool BSScript::Internal::IFuncCallQuery::WriteQuery(BSStorage& a_storage, const IVMSaveLoadInterface& a_context) const
{
    CallType callType = CallType::kMember;
    BSTSmartPointer<ObjectTypeInfo> objectType;
    BSFixedStringCS funcName;
    Variable self;
    BSScrapArray<Variable> args;
    const WritableStringTable& stringTable = a_context.GetWritableStringTable();

    bool success = GetFunctionCallInfo(callType, objectType, funcName, self, args);
    success = success && a_storage.WriteValue(static_cast<std::uint8_t>(callType)) == BSStorageDefs::ErrorCode::kNone;
    if (objectType) {
        success = success && stringTable.WriteString(a_storage, objectType->name);
    }
    else {
        success = success && stringTable.WriteString(a_storage, ClassTypeLeaf545380::QClassType());
    }
    success = success && stringTable.WriteString(a_storage, funcName);
    success = success && self.WriteVariable(a_storage, a_context);
    success = success && a_storage.WriteValue(static_cast<std::uint32_t>(args.QSize())) == BSStorageDefs::ErrorCode::kNone;
    for (std::uint32_t i = 0; i < args.QSize() && success; ++i) {
        success = args[i].WriteVariable(a_storage, a_context);
    }
    return success;
}

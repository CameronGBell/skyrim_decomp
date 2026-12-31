// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations of the included headers).
// Code origin: partly adapted from the merged bsscript/LinkerProcessor_14e1790.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1496bb0 HaveSameSignature_1496bb0
// CI hash: 0x1496bb0 ?HaveSameSignature_1496bb0@@YA_NPEBVIFunction@BSScript@@0@Z
// Adapted bodies: HaveSameSignature_1496bb0 follows BSScript::LinkerProcessor::HaveSameSignature (0x14e1900) with the checks in another order.
#include "FreeFunction_1496bb0.h"

// Parameter names do not matter.
bool HaveSameSignature_1496bb0(const BSScript::IFunction* a_lhs, const BSScript::IFunction* a_rhs)
{
    if (a_lhs->GetIsStatic() != a_rhs->GetIsStatic() || a_lhs->GetParamCount() != a_rhs->GetParamCount()) {
        return false;
    }

    bool same = true;
    for (std::uint32_t index = 0; same && index < a_lhs->GetParamCount(); ++index) {
        BSScript::TypeInfo lhsType(BSScript::TypeInfo::kNone);
        BSScript::TypeInfo rhsType(BSScript::TypeInfo::kNone);
        NonNullString      name;
        a_lhs->GetParam(index, name, lhsType);
        a_rhs->GetParam(index, name, rhsType);
        same = lhsType == rhsType;
    }
    return same && a_lhs->GetReturnType() == a_rhs->GetReturnType();
}

// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdb4670 NumberCtorFunction_db4670::NumberCtorFunction_db4670
// CI hash: 0xdb4670 ??0NumberCtorFunction_db4670@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: the two helpers follow the ones in the merged thirdparty/scaleform/GASImeCtorFunction_dd3160.h
#include "NumberCtorFunction_db4670.h"

// Interns a text that ends with a zero.
static inline GASString InternName(GASStringManager* a_manager, const char* a_text)
{
    return GASString(a_manager->StringBased09b20(a_text, std::strlen(a_text), 0));
}

// Gives an object the constants of a table.
static inline void AddNumbers(GASObjectInterface* a_object, GASStringContext* a_context, const NamedNumber_db4670* a_numbers, std::uint8_t a_flags)
{
    for (int entry = 0; a_numbers[entry].name; ++entry) {
        a_object->SetMember0A(
            a_context,
            InternName(a_context->globalContext->stringManager, a_numbers[entry].name),
            GASValue(a_numbers[entry].get()),
            a_flags);
    }
}

// Makes the function object and adds the constants of the class.
NumberCtorFunction_db4670::NumberCtorFunction_db4670(GASStringContext* a_context) :
    GASCFunctionObject(a_context, &Functiondb5010)
{
    AddNumbers(this, a_context, g_numbers1a33750, MemberFlags::kConstant);
}

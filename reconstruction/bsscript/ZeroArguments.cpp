// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the clearing loop follows the accepted unmapped/support/BSTArray_14c6dd0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c86d0 BSScript::Internal::ZeroArguments::operator()
// CI hash: 0x14c86d0 ??RZeroArguments@Internal@BSScript@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: reconstruction/unmapped/support/BSTArray_14c6dd0.cpp
#include "ZeroArguments.h"

#include "bscore/AutoMemContext.h"

// Empties the argument list.
bool BSScript::Internal::ZeroArguments::operator()(BSScrapArray<Variable>& a_dst) const
{
    AutoMemContext context(kScriptMemoryContext);
    auto* variables = static_cast<Variable*>(a_dst.data);
    if (variables) {
        const std::uint32_t count = a_dst.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            variables[i].~Variable();
        }
        a_dst.Free();
        a_dst.size = 0;
    }
    return true;
}

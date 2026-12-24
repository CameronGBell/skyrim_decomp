// Source exposure: mixed (community headers and CrashLogger PDB names, through BSScriptStack_149e860.h; the pinned image listing).
// Code origin: twin of 0x149e860 (reconstruction/bsscript/BSScriptStack_149e860.cpp): the same body, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Stack::GetStackFrameVariable from reconstruction/bsscript/BSScriptStack_149e860.cpp, the name changed.
// BSScriptStack149e8c0, GetStackFrameVariable149e8c0: GUESS(low) STANDIN; the member belongs to BSScript::Stack
// BSScript::Stack, StackFrame, Variable: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "BSScriptStack_149e860.h"

// The merged BSScript::Stack declares the member at 0x149e860, but not its double at 0x149e8c0. guess: that one is a
// second overload of GetStackFrameVariable. It is declared on a derived class because the merged class lacks it.
class BSScriptStack149e8c0 : public BSScript::Stack
{
public:
    BSScript::Variable& GetStackFrameVariable149e8c0(const BSScript::StackFrame* a_frame, std::uint32_t a_index, std::uint32_t a_pageHint);  // compared: 0x149e8c0
};
static_assert(sizeof(BSScriptStack149e8c0) == sizeof(BSScript::Stack), "the derived class adds no data");

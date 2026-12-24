// Source exposure: mixed (community headers and CrashLogger PDB names, through BSScriptStack_149e860.h; the pinned image listing).
// Code origin: twin of 0x149e860 (reconstruction/bsscript/BSScriptStack_149e860.cpp): the same body, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Stack::GetStackFrameVariable from reconstruction/bsscript/BSScriptStack_149e860.cpp, the name changed.
// 0x149e8c0 BSScriptStack149e8c0::GetStackFrameVariable149e8c0
// CI hash: 0x149e8c0 ?GetStackFrameVariable149e8c0@BSScriptStack149e8c0@@QEAAAEAVVariable@BSScript@@PEBVStackFrame@3@II@Z
#include "BSScriptStack149e8c0.h"

// Finds which page and byte offset hold the frame's variable, then returns it in place.
BSScript::Variable& BSScriptStack149e8c0::GetStackFrameVariable149e8c0(const BSScript::StackFrame* a_frame, std::uint32_t a_index, std::uint32_t a_pageHint)
{
    std::uint32_t page = a_pageHint;
    std::uint32_t offset = 0;
    LocateVariable14a04e0(a_frame, a_index, page, offset);
    return *reinterpret_cast<BSScript::Variable*>(pages.Data()[page].page.object->buf + offset);
}

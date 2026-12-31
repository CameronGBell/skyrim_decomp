// Source exposure: mixed (community declarations; the Fallout 4 sibling decompilation through the unit for 0x9c42c0; the pinned image listing; through Profiler_9c4190.h, labelled there).
// Code origin: adapted from the merged bsscript/Profiler_9c42c0.cpp and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c4190 SkyrimScript::Profiler::StackFramePushed
// CI hash: 0x9c4190 ?StackFramePushed@Profiler@SkyrimScript@@UEAAXIIAEBVVariable@BSScript@@AEBVPooledString@@11@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_o2.cpp:361
// Adapted bodies: SkyrimScript::Profiler::StackFramePushed follows SkyrimScript::Profiler::StackFramePopQueued of bsscript/Profiler_9c42c0.cpp (from momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "Profiler_9c4190.h"

extern const char kText198c3b4[];

// Notes that the machine made a call.
void SkyrimScript::Profiler::StackFramePushed(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function)
{
    RawProfileCallQuery query(a_self, a_script, a_state, a_function);
    BSSpinLockGuard     guard(lock);
    WriteQuery9c4590(kText198c3b4, a_stackID, a_depth, &query);
}

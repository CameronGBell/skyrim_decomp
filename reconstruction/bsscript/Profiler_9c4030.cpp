// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing; 0x9c54f0 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c4030 SkyrimScript::Profiler::StackFramePushQueued
// CI hash: 0x9c4030 ?StackFramePushQueued@Profiler@SkyrimScript@@UEAAXIIAEBV?$BSTSmartPointer@VIFuncCallQuery@Internal@BSScript@@@@@Z
// 0x9c54f0 ProfileCallQueryTranslator::~ProfileCallQueryTranslator
// CI hash: 0x9c54f0 ??1ProfileCallQueryTranslator@@QEAA@XZ
// Adapted bodies: SkyrimScript::Profiler::StackFramePushQueued, from momusdigital/f4_decomp
// src/f4staging/f4blk_141340000_3_f4.cpp, revision ac7151ed, CC0-1.0. 0x9c54f0 is the implicit destructor of ProfileCallQueryTranslator, the body in the merged header of this unit, unchanged.
#include "Profiler_9c4030.h"

// Notes that the machine queued a call.
void SkyrimScript::Profiler::StackFramePushQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSTSmartPointer<BSScript::Internal::IFuncCallQuery>& a_query)
{
    ProfileCallQueryTranslator query(a_query);
    BSSpinLockGuard            guard(lock);
    WriteQuery9c4590(kText198c3a8, a_stackID, a_depth, &query);
}

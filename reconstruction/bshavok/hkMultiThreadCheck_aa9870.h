// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMultiThreadCheck, threadId, markCount, markBitStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// enableChecks, stackTraceId: CRASHLOGGER_PDB(59818@2026.10.24)
// g_threadCheckSection, MarkForRead: GUESS(low); names describe the observed operations
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);

extern void* g_threadCheckSection;

class hkMultiThreadCheck
{
public:
    void          MarkForRead(std::int32_t a_mode);
    std::uint32_t enableChecks();  // callee at 0xaa96a0

    std::uint32_t threadId;      // 00
    std::int32_t  stackTraceId;  // 04
    std::uint16_t markCount;     // 08
    std::uint16_t markBitStack;  // 0A
};

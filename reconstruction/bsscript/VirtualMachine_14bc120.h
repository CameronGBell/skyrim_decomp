// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; through the included merged headers also sibling sources).
// Code origin: original declarations; the member names follow the community class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine, attachedScriptsLock, unk93D8, unk93DC, objectsAwaitingCleanup, BSTSmartPointer, Object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared function uses
// VirtualMachine::ProcessObjectCleanup: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0000, unk93A8, BSTSmartPointer::ptr, g_tickScale20ccad4, a_budget, a_count, a_object: GUESS(low)
// QueryPerformanceCounterTicks: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged units
// kScriptValueContext: GUESS(low)
// Function14bc380: GUESS(low); merged bsscript/VirtualMachine_14bc380.h compares this callee under a placeholder class that stands for the element
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../skyrim/ai/BSPointerHandleManagerInterface.h"

// The memory context of script values; as in the merged BSTHashMap_14b0e40.h.
constexpr std::uint32_t kScriptValueContext = 22;

std::int64_t QueryPerformanceCounterTicks();  // callee at 0xce43d0

extern float g_tickScale20ccad4;  // data at 0x20ccad4, timer ticks in a millisecond

namespace BSScript
{
    class Object;
}

// A counted pointer to a script object; only its destructor is used.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer();  // callee at 0x383b70

    T* ptr;  // 00
};

// Tells whether an object that awaits cleanup can be taken out of the list.
bool Function14bc380(BSTSmartPointer<BSScript::Object>& a_object);  // callee at 0x14bc380

namespace BSScript
{
    namespace Internal
    {
        // The script virtual machine, as far as the cleanup of objects uses it.
        class VirtualMachine
        {
        public:
            void ProcessObjectCleanup(float a_budget, std::uint32_t& a_count);

            std::uint8_t                               unk0000[0x93A0];          // 0000
            BSSpinLock                                 attachedScriptsLock;      // 93A0
            std::uint8_t                               unk93A8[0x93D8 - 0x93A8];  // 93A8
            std::uint32_t                              unk93D8;                  // 93D8
            std::uint32_t                              unk93DC;                  // 93DC
            BSTArray<BSTSmartPointer<BSScript::Object>, BSTArrayHeapAllocator> objectsAwaitingCleanup;// 93E0
        };
        static_assert(offsetof(VirtualMachine, attachedScriptsLock) == 0x93A0, "VirtualMachine::attachedScriptsLock offset");
        static_assert(offsetof(VirtualMachine, objectsAwaitingCleanup) == 0x93E0, "VirtualMachine::objectsAwaitingCleanup offset");
    }
}

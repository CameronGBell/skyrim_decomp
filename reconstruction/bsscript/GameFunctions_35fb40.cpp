// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35fb40 GameFunctions::SetSceneIsComplex
// Adapted bodies: none
#include "GameFunctions_35fb40.h"

// Reads a flag and, in console mode only, atomically raises the complex-scene counter when the flag is nonzero or
// lowers it otherwise, then prints the counter. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetSceneIsComplex(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t isComplex;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &isComplex)) {
        return false;
    }
    // NOTE: original changes the counter only in console mode.
    if (Script_tls_0x600) {
        // The atomic helpers take a long; the counter is declared unsigned as in the merged unit.
        if (isComplex) {
            // atomic increment of the shared counter
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&GuardGlobal_323042c));  // volatile: the interlocked intrinsics take a volatile long pointer
        } else {
            // atomic decrement of the shared counter
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&GuardGlobal_323042c));  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        g_31dfb70->Function90f1b0(g_format183e8c8, GuardGlobal_323042c);
    }
    return true;
}

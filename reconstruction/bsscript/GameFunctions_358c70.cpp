// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358c70 GameFunctions::Lock
// Adapted bodies: none
#include "GameFunctions_358c70.h"

// Reads a lock level and an owner flag and locks the calling reference: an open door is closed first, a lock is
// added when the reference has none, a non-zero level replaces the base level, and with the owner flag set the
// linked door is updated too. In console mode the reference name and level are printed.
bool GameFunctions::Lock(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        std::int32_t level = 0;
        std::int32_t ownerLock = 0;
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                    a_scriptObj, a_locals, &level, &ownerLock)) {
            if (a_thisObj->HasAction(4)) {
                BGSOpenCloseForm::SetOpenState(a_thisObj, false, true);
            }
            REFR_LOCK* lock = a_thisObj->GetLock();
            if (!lock) {
                lock = a_thisObj->AddLock();
            }
            if (lock) {
                if (level) {
                    lock->baseLevel = static_cast<std::int8_t>(level);
                }
                lock->SetLocked(true);
                a_thisObj->AddLockChange();
                if (ownerLock > 0) {
                    DoorTeleportData* const data = a_thisObj->GetTeleportData();
                    if (data) {
                        Function191c00(data->linkedDoor, a_thisObj, false);
                    }
                }
                a_thisObj->SetAltered(true);
            }
            if (Script_tls_0x600) {
                ConsoleLog* const log = g_31dfb70;
                log->Function90f1b0(g_format183e318, a_thisObj->GetReferenceName(), level);
            }
            return true;
        }
    }
    return false;
}

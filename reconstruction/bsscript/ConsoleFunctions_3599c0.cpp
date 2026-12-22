// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3599c0 ConsoleFunctions::AddFaceAnimNote
// Adapted bodies: none
#include "ConsoleFunctions_3599c0.h"

// Reads a note text and hands it to the face animation data of the calling reference, when it has any.
// Returns false when the parameters cannot be read, otherwise true.
bool ConsoleFunctions::AddFaceAnimNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr)
{
    char note[0x200];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                                 note)) {
        return false;
    }
    if (a_thisObj) {
        BSFaceGenAnimationData* const animData = a_thisObj->GetFaceGenAnimationData();
        if (animData) {
            animData->Function424ad0(note);
        }
    }
    return true;
}

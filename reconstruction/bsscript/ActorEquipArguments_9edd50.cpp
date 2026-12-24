// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB names, also through SkyrimVM_9dc4a0.h, NativeFunctionBase.h and BSTArray.h).
// Code origin: reconstruction written from the pinned image listing, on the project's script headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9edd50 ActorEquipArguments::operator()
// Adapted bodies: none
// CI hash: 0x9edd50 ??RActorEquipArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
#include "ActorEquipArguments_9edd50.h"

// Packs the item and the reference as the two arguments of the script event, under the script memory context, and returns true.
// The result of the resize is not looked at.
bool ActorEquipArguments::operator()(BSScrapArray<BSScript::Variable>& destination) const
{
    const ScriptMemoryScope scope;
    ResizeScriptValues_9d5630(destination, 2);
    {
        const BSScript::Variable first = BSScript::PackObject(item, *vm);
        static_cast<BSScript::Variable*>(destination.data)[0] = first;
    }
    {
        const BSScript::Variable second = BSScript::PackObject(reference, *vm);
        static_cast<BSScript::Variable*>(destination.data)[1] = second;
    }
    return true;
}

// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB names, also through SkyrimVM_9dbac0.h, NativeFunctionBase.h and BSTArray.h; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: written from the pinned image listing, on the project's script headers, as a twin of 0x9edd50 (bsscript/ActorEquipArguments_9edd50): source copied, the class and its members replaced, and the script memory context entered through the merged AutoMemContext.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ee180 ContainerChangedEventArguments::operator()
// Adapted bodies: ActorEquipArguments::operator(), reconstruction/bsscript/ActorEquipArguments_9edd50.cpp, same change, MIT.
// CI hash: 0x9ee180 ??RContainerChangedEventArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
#include "ContainerChangedEventArguments_9ee180.h"

// Packs the new and the old container as the two arguments of the script event, under the script memory context, and returns true.
// The result of the resize is not looked at.
bool ContainerChangedEventArguments::operator()(BSScrapArray<BSScript::Variable>& destination) const
{
    const AutoMemContext context(0x14);
    ResizeScriptValues_9d5630(destination, 2);
    {
        const BSScript::Variable first = BSScript::PackObject(newContainer, *vm);
        static_cast<BSScript::Variable*>(destination.data)[0] = first;
    }
    {
        const BSScript::Variable second = BSScript::PackObject(oldContainer, *vm);
        static_cast<BSScript::Variable*>(destination.data)[1] = second;
    }
    return true;
}

// Source exposure: mixed (community declarations; CrashLogger PDB layout; permitted sibling game code; the pinned image listing).
// Code origin: the body of the merged twin Script_346630 (0x346630), which is adapted from the cited sibling body (loop).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390
// 0x347860 ScriptCompileData_347860::ReleaseVariables
// ScriptCompileData_347860::ReleaseVariables: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// CI hash: 0x347860 ?ReleaseVariables@ScriptCompileData_347860@@QEAAXXZ
// Adapted bodies: ScriptCompileData_347860::ReleaseVariables, from reconstruction/bsscript/Script_346630.cpp; its loop is adapted from the variable list clearing body in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (CC0-1.0)
#include "ScriptCompileData_347860.h"

// Deletes every variable description and empties the list.
void ScriptCompileData_347860::ReleaseVariables()
{
    BSSimpleList<ScriptVariable*>* list = VariableList();
    while (list && !list->HoldsNothing()) {
        delete list->value;
        list->DropHead();
    }
}

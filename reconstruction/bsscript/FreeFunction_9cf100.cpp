// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers, sibling sources, community headers, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9cf100 Function9cf100
// kNameSize, name, className, type: GUESS(low)
// _splitpath_s, _stricmp: the C runtime
// Function9cf100, IVirtualMachine, BSTSmartPointer, ObjectTypeInfo: declared in FreeFunction_9cf100.h and the header it includes; NonNullString: from bsscript/BSTHashMap_14b0e40.h; labelled there
// Adapted bodies: none
#include "FreeFunction_9cf100.h"

#include <cstdlib>
#include <cstring>

namespace
{
constexpr std::size_t kNameSize = 260;
}

// Asks the machine for the script whose file one line of the list names, so that it is loaded; the script with the order of the archives is left out.
void Function9cf100(const char* a_line, BSScript::IVirtualMachine* a_vm)
{
    char name[kNameSize];
    if (_splitpath_s(a_line, nullptr, 0, nullptr, 0, name, kNameSize, nullptr, 0) == 0 && _stricmp(name, g_archiveOrderName198cd50) != 0) {
        BSTSmartPointer<BSScript::ObjectTypeInfo> type;
        const NonNullString                       className(name);
        a_vm->GetScriptObjectType1(className, type);
    }
}

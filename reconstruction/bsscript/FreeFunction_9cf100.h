// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included header, sibling sources, community headers, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9cf100, a_line, a_vm, g_archiveOrderName198cd50: GUESS(low)
// IVirtualMachine: declared in the included header and labelled there
#pragma once

#include "bsscript/VirtualMachine_14b0e40.h"

extern const char g_archiveOrderName198cd50[];  // rva: 0x198cd50, the name of the script that lists the archives

// guess: has the script loaded that one line of a list names. The merged VirtualMachine_9ce6d0.h declares it as the callee of its function.
void Function9cf100(const char* a_line, BSScript::IVirtualMachine* a_vm);  // compared: 0x9cf100

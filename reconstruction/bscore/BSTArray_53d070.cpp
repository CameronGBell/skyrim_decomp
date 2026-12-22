// Source exposure: mixed (another repo unit; the pinned image listing).
// Code origin: original; the destructor body is the inline one in bscore/IOManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53d070 BSTArray::`scalar deleting destructor'
// CI hash: 0x53d070 ??_GBSTArray@@QEAAPEAXI@Z
// Adapted bodies: none
#include "BSTArray_53d070.h"

// Destroys and frees an array, so the compiler emits the deleting destructor.
void DeleteArray53d070(BSTArray* a_array)
{
    delete a_array;
}

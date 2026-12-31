// Source exposure: mixed (community declarations following thirdparty/scaleform/GFxResource.h, the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7ca80 Objd7ca80::operator=
// CI hash: 0xd7ca80 ??4Objd7ca80@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none.
#include "Objd7ca80.h"

// Copies the name and then the resource it stands for.
Objd7ca80& Objd7ca80::operator=(const Objd7ca80& a_other)
{
    first = a_other.first;
    second = a_other.second;
    return *this;
}

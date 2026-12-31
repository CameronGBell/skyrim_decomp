// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing; through thirdparty/scaleform/HashTypes_d3a120.h).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of HashTypes_d3a120.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2fa90, Table: GUESS(low) STANDIN; a holder of this unit, and in it the table type of HashTypes_d3a120 under the same name
// HashTypes_d3a120: from thirdparty/scaleform/HashTypes_d3a120.h, labelled there
#pragma once

#include "HashTypes_d3a120.h"

// A set of nodes, each a byte under a script string; the string alone is hashed. The table type is the one of HashTypes_d3a120.
struct HashTypes_d2fa90
{
    using Table = HashTypes_d3a120::Table;  // compared: 0xd2fa90
};

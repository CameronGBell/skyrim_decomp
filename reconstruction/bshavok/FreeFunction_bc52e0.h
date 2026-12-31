// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations and the public Fallout 4 sibling through FreeFunction_bc5170.h).
// Code origin: adapted from unmapped/support/FreeFunction_bc5170, MIT.
// LoadEntry_bc52e0, a_path, a_result, a_allowSearch, a_arguments, buffer, result: GUESS(low)
// CanQueue_ecdbb0, Wait_bc94a0, Lookup_bc7900, LookupDirect, a_database: GUESS(low)
// PathBuffer, FormatPathecdeb0, g_pathPrefix20c5a40, Global32045f0, EntryDatabase_bc8c30, EntryTable_bc8cc0, EntryHandle_bc8c30, ResourceID_ed3e80, RequestArguments_bc8c30, RequestResult: declared and labelled in the included headers
#pragma once

#include "unmapped/support/FreeFunction_bc5170.h"

bool CanQueue_ecdbb0();
RequestResult Wait_bc94a0(EntryDatabase_bc8c30*, EntryHandle_bc8c30&, bool);
RequestResult Lookup_bc7900(EntryTable_bc8cc0&, const char*, const ResourceID_ed3e80&, EntryHandle_bc8c30&, bool, const RequestArguments_bc8c30&);
RequestResult LoadEntry_bc52e0(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch, const RequestArguments_bc8c30& a_arguments);

// The direct path uses the table and an identifier derived from the same path.
inline RequestResult LookupDirect(EntryDatabase_bc8c30& a_database, const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch, const RequestArguments_bc8c30& a_arguments)
{
    return Lookup_bc7900(a_database.table, a_path, ResourceID_ed3e80(a_path), a_result, a_allowSearch, a_arguments);
}

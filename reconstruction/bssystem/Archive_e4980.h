// Source exposure: mixed (the pinned image listing; community declarations through Archive_eb4ba0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Archive, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged headers
// g_archivesByType33017f0, FindFileEntryByType, GetArchiveByType, a_type, a_dirHash, a_fileHash, a_path: GUESS(low)
#pragma once

#include "bssystem/Archive_eb4ba0.h"

extern NiPointer<Archive> g_archivesByType33017f0[2][9];

// Finds the entry of a file in the archive that is open for a type, or null.
BSFileEntry* FindFileEntryByType(std::int32_t a_type, const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path);  // compared: 0xeb59e0

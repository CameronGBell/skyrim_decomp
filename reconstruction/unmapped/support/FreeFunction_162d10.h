// Source exposure: mixed (CommonLibSSE-NG declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from skyrim_shared/extradata/ExtraDataList_16e3d0.cpp; the entry type comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::_lock, ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// ExtraDataList::RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// kFollower162d10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kFollower in skyrim_shared/extradata/BSExtraDataList.h
// Function162d10: GUESS(low)
#pragma once

#include "../../skyrim_shared/extradata/ExtraDataList_173630.h"

// The kind of entry this function removes. Merged skyrim_shared/extradata/BSExtraDataList.h names it, but declares its own ExtraDataType, so it cannot be included here.
constexpr ExtraDataType kFollower162d10 = static_cast<ExtraDataType>(0x1D);

void Function162d10(ExtraDataList* a_list);  // compared: 0x162d10

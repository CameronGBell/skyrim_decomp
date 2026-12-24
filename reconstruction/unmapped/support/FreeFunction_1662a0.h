// Source exposure: mixed (CommonLibSSE-NG declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from skyrim_shared/extradata/ExtraDataList_16e3d0.cpp, like unmapped/support/FreeFunction_162d10.cpp; the entry type comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::_lock, ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// ExtraDataList::RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Function1662a0, kDroppedItemList1662a0: GUESS(low); the constant is named after the merged class ExtraDroppedItemList
#pragma once

#include "../../skyrim_shared/extradata/ExtraDataList_173630.h"

// The kind of entry this function removes. It is the type that the merged ExtraDroppedItemList::GetType returns.
constexpr ExtraDataType kDroppedItemList1662a0 = static_cast<ExtraDataType>(0x39);

void Function1662a0(ExtraDataList* a_list);  // compared: 0x1662a0

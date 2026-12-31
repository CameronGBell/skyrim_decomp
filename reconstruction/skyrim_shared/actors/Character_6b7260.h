// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6b7260: GUESS(low)
// ExtraDataList: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// RemoveExtraDataByTypeUnsafe: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// lock: STANDIN GUESS(low)
// extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

class ExtraDataList
{
public:
	void RemoveExtraDataByTypeUnsafe(std::uint32_t a_type);

	std::uint8_t unk00[0x18];  // 00
	BSReadWriteLock lock;  // 18
};

class Character
{
public:
	void Function6b7260();

	std::uint8_t unk00[0x70];  // 00
	ExtraDataList extraList;  // 70
};
static_assert(offsetof(Character, extraList) == 0x70, "extraList offset");

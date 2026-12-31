// Source exposure: mixed (local binary analysis, community declarations and permitted symbol names).
// Code origin: original reconstruction; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BaseExtraList, PresenceBitfield, bits, data, presence, _extraData, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// HasLevCreaCalced: SYMBOLS(tesv-2013-map); candidate identity inferred from the queried extra-data type.
// table: GUESS(low); minimal layout.
// 0x169600 ExtraDataList::HasLevCreaCalced
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

class BaseExtraList
{
public:
    struct PresenceBitfield { std::uint8_t bits[24]; };
    void* table;
    void* data;
    PresenceBitfield* presence;
};

class ExtraDataList
{
public:
    bool HasLevCreaCalced();
    BaseExtraList _extraData;
    BSReadWriteLock _lock;
};
static_assert(offsetof(BaseExtraList, presence) == 0x10, "presence offset");
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "lock offset");

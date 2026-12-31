// Source exposure: mixed (the pinned image listing; community declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList: EXE_RTTI
// GetByTypeImpl, ExtraDataType, BaseExtraList, PresenceBitfield, HasType, _extraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::GetType, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// presence, bits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, head, lockWord, GetCached: GUESS(low)
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// g_extraCacheGeneration1571c0, t_cacheGeneration_tls_0x10, t_cacheOwner_tls_0x18, t_cacheSlots_tls_0x20: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2.cpp:684 resembles PresenceBitfield::HasType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

enum class ExtraDataType
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();
    virtual ExtraDataType GetType() const = 0;

    // 08
    BSExtraData* next;
};

class BaseExtraList
{
public:
    struct PresenceBitfield
    {
        // One bit per extra-data type.
        bool HasType(std::uint32_t type) const
        {
            const std::uint32_t index = type >> 3;
            if (index >= sizeof(bits)) {
                return false;
            }
            return (bits[index] & (1 << (type & 7))) != 0;
        }

        // 00
        std::uint8_t bits[0x17];
    };

    // 00
    void* unk00;
    // 08
    BSExtraData* head;
    // 10
    PresenceBitfield* presence;
};

class ExtraDataList;

// A process-wide generation counter, and a per-thread lookup cache that describes one list at a time.
extern std::int32_t g_extraCacheGeneration1571c0;
extern thread_local std::int32_t          t_cacheGeneration_tls_0x10;
extern thread_local const ExtraDataList*  t_cacheOwner_tls_0x18;
extern thread_local BSExtraData*          t_cacheSlots_tls_0x20[0xB6];

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType type) const;

private:
    BSExtraData* GetCached(ExtraDataType type) const;
    BSExtraData* GetByTypeImpl(ExtraDataType type) const;

public:

    // 00
    BaseExtraList _extraData;
    // 18
    std::uint64_t lockWord;
};
static_assert(offsetof(BaseExtraList, presence) == 0x10, "presence is the third list word");

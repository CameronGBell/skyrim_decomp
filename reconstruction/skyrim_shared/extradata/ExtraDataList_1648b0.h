// GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Source exposure: mixed (existing community declarations and the pinned image listing).
// Code origin: partial declarations retained from the existing local extra-data prefix; new wrappers are original.
// ExtraDataList, BaseExtraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// GetByType, ExtraFactionChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindOutfitExtra, OutfitExtra: GUESS(low); retain the existing public symbol-map names; returned types are partial models.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../bscore/BSReadWriteLock.h"
#include "BSExtraData.h"
struct OutfitExtra : BSExtraData {};
class ExtraFactionChanges : public BSExtraData {};
struct PresenceBitfield;
class BaseExtraList { public: virtual ~BaseExtraList(); BSExtraData* data; PresenceBitfield* presence; };
class ExtraDataList {
public:
    BSExtraData* GetByType(std::uint32_t a_type);
    ExtraFactionChanges* GetFactionChanges();
    BaseExtraList list;
    BSReadWriteLock lock;
};
OutfitExtra* FindOutfitExtra(ExtraDataList* a_list);
static_assert(sizeof(BaseExtraList) == 0x18, "extra-list prefix");
static_assert(offsetof(ExtraDataList, lock) == 0x18, "extra-list lock offset");

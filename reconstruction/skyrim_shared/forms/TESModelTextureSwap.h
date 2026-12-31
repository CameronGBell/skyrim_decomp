// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 sibling decompilation).
// TESModelTextureSwap: EXE_RTTI; class name and base from the image RTTI
// TESModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; pointer and byte widths follow the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392
// Adapted bodies: TESModel::QueueTextures from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392 (CC0-1.0)
// TESModel::QueueChildData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESModel::QueueTextures: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESModel::unk23: GUESS(low)
// BSResource::Location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::unk24: GUESS(low)
// BSTextureDB::QueuedHandles: EXE_RTTI
// BSTextureDB::QueuedHandles::QueuedHandles, BSTextureDB::QueuedHandles::~QueuedHandles: GUESS(low)
// BSTextureDB::QueuedHandles::AddRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// abIsCubeMap, auiLoadLevel, abReplicateCubeMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// arLocation: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstdint>

#include "../../bssystem/BSAutoQueuedResourceCollection_262530.h"
#include "../../bssystem/ID_bea4f0.h"

class QueuedReference;

namespace BSResource
{
    class Location;
}

namespace BSTextureDB
{
    struct DBTraits;

    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        QueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfd6790
        ~QueuedHandles() override;

        void AddRequest(BSResource::Location*& arLocation, bool abIsCubeMap, std::uint32_t auiLoadLevel, bool abReplicateCubeMap);  // callee at 0xfd6a60
    };
    static_assert(sizeof(QueuedHandles) == 0x88, "layout");
}

// BaseFormComponent: STANDIN EXE_RTTI; class name and base from the image RTTI, 4 primary vftable slots
// sizeof BaseFormComponent 0x8: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
class BaseFormComponent
{
public:
	// BaseFormComponent::~BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0
	virtual ~BaseFormComponent();  // 00
	// BaseFormComponent::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1
	virtual void InitializeDataComponent();  // 01
	// BaseFormComponent::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2
	virtual void ClearDataComponent();  // 02
	// BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3
	virtual void CopyComponent();  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "layout");

// TESModel: STANDIN EXE_RTTI; class name and base from the image RTTI, 7 primary vftable slots
class TESModel : public BaseFormComponent
{
public:
	// TESModel::~TESModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0
	~TESModel() override;  // 00
	// TESModel::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1
	void InitializeDataComponent() override;  // 01
	// TESModel::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2
	void ClearDataComponent() override;  // 02
	// TESModel::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3
	void CopyComponent() override;  // 03
	// TESModel::GetModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 4
	virtual void GetModel();  // 04
	// TESModel::SetModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5
	virtual void SetModel();  // 05
	// TESModel::GetAsModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 6
	virtual void GetAsModelTextureSwap();  // 06

	void QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_collection, std::uint32_t a_loadLevel) const;  // compared: 0x1eb7e0
	void QueueChildData(QueuedReference* a_parent, std::uint32_t a_loadLevel) const;

	void*          model;            // 08
	BSResource::Location** textures;  // 10; the community header has BSResource::ID here, but the entries are pointers in the pinned code
	std::uint32_t* addons;           // 18
	std::uint16_t  numTextures;      // 20
	std::uint8_t   numAddons;        // 22; the community header has 16 bits here, but the pinned code reads one byte
	std::uint8_t   unk23;            // 23
	std::uint32_t  unk24;            // 24
};
static_assert(sizeof(TESModel) == 0x28, "layout");

// TESModelTextureSwap: EXE_RTTI; class name and base from the image RTTI
class TESModelTextureSwap : public TESModel
{
public:
	// TESModelTextureSwap::~TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0
	~TESModelTextureSwap() override;  // 00
	// TESModelTextureSwap::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1
	void InitializeDataComponent() override;  // 01
	// TESModelTextureSwap::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2
	void ClearDataComponent() override;  // 02
	// TESModelTextureSwap::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3
	void CopyComponent() override;  // 03
	// TESModelTextureSwap::GetAsModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 6
	void GetAsModelTextureSwap() override;  // 06
	// ReleaseAlternateTextures: GUESS(low); the helper the target calls first in ClearDataComponent, takes this in RCX
	void ReleaseAlternateTextures();

	// alternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares AlternateTexture*, an opaque pointer here
	void* alternateTextures;  // 28
	// numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	std::uint32_t numAlternateTextures;  // 30
	// pad34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	std::uint32_t pad34;  // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "layout");

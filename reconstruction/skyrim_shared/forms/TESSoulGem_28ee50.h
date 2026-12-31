// Source exposure: mixed (community headers and pinned-image analysis).
// Origin: community declarations and target analysis.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSoulGem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once
#include <cstdint>
#include <cstddef>
// Type declarations for the TESForm unit (build sse-steam-1-7-104).
//
// Labels: v2
// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Names and member offsets follow CharmedBaryon/CommonLibSSE-NG
// b93280e832f263dbef44e44cbe2936622a02f91a (MIT) and meh321/AddressLibraryDatabase 0379cb6
// (used with the author's permission as reported by the maintainer).
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// TESForm::ClearData's empty body necessarily coincides with the FNV decompilation's.
// Every class declared here is a minimal stand-in that declares only the members and virtual slots the
// compared code needs; the layouts of the stand-ins are not claimed to match the game.
// TESFile: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// EnchantmentItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../forms/TESForm.h"
#include "../../bscore/BSFixedString.h"
#include "../forms/MagicItem_1f3560.h"

using FormID = std::uint32_t;

class TESObjectREFR;
class TESBoundObject;
class FORM;
class FORM_GROUP;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class EnchantmentItem;

class Actor;
class TESFile;

static_assert(sizeof(TESForm) == 0x20, "layout");

inline BaseFormComponent::~BaseFormComponent() {}
class TESFullName : public BaseFormComponent { public: ~TESFullName() override {} void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; virtual std::uint32_t GetFullNameLength() const; virtual const char* GetFullName() const; BSFixedString fullName; };
class TESModel : public BaseFormComponent { public: ~TESModel() override; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; virtual const char* GetModel() const; virtual void SetModel(const char*); virtual void* GetAsModelTextureSwap(); BSFixedString model; void* textures; std::uint32_t* addons; std::uint16_t numTextures,numAddons; };
class TESTexture : public BaseFormComponent { public: virtual ~TESTexture(); void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; virtual std::uint32_t GetMaxAllowedSize(); virtual void GetAsNormalFile(); virtual void GetDefaultPath(); BSFixedString textureName; };
class TESIcon : public TESTexture { public: ~TESIcon() override; };
class TESObject : public TESForm {};
class TESBoundObject : public TESObject { public: virtual ~TESBoundObject(); std::int16_t boundMin[3],boundMax[3]; };
class TESModelTextureSwap : public TESModel { public: ~TESModelTextureSwap() override; void CopyComponent(BaseFormComponent*) override; void* alternateTextures; std::uint32_t numAlternateTextures; };
class TESModelRDT : public TESModel { public: ~TESModelRDT() override; };
class BGSDestructibleObjectForm : public BaseFormComponent { public: ~BGSDestructibleObjectForm() override ; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void* data; };
class TESWeightForm : public BaseFormComponent { public: ~TESWeightForm() override ; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; float weight; };
class BGSMessageIcon : public BaseFormComponent { public: ~BGSMessageIcon() override ; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; TESIcon icon; };
class BGSPickupPutdownSounds : public BaseFormComponent { public: ~BGSPickupPutdownSounds() override ; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void* pickupSound; void* putdownSound; };
class BGSKeywordForm : public BaseFormComponent { public: ~BGSKeywordForm() override ; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void** keywords; std::uint32_t numKeywords; };
class TESObjectMISC : public TESBoundObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public TESValueForm, public TESWeightForm, public BGSDestructibleObjectForm, public BGSMessageIcon, public BGSPickupPutdownSounds, public BGSKeywordForm { public: ~TESObjectMISC() override; void InitializeData() override; }; static_assert(sizeof(TESObjectMISC)==0x100,"misc object size");
class TESSoulGem : public TESObjectMISC { public: TESSoulGem(); ~TESSoulGem() override; void InitializeData() override; virtual void InitImpl(); virtual void LoadImpl(TESFile*,std::uint32_t); TESSoulGem* linkedSoulGem; std::uint8_t currentSoul,soulCapacity; std::uint16_t unknown10A; std::uint32_t unknown10C; }; static_assert(sizeof(TESSoulGem)==0x110,"soul gem size");
void* SoulSourceFile(TESForm*,std::int32_t); void ResolveSoulID(std::uint32_t*,void*); TESForm* LookupSoulID(std::uint32_t);
std::uint32_t SoulFileType(TESFile*); void ReadSoulFile(TESFile*,void*,std::uint32_t); std::uint32_t SoulFileChunkSize(TESFile*); bool SoulFileBigEndian(TESFile*);

// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); represented prefix only, no allocation-size claim.
struct SoulFileForm { std::uint32_t form,length,flags,formID,versionControl; std::uint16_t formVersion,vcVersion; };
class TESFile { public: std::uint32_t GetFormType(); void ReadData(void*,std::uint32_t); std::uint32_t lastError; TESFile* threadSafeParent; void* threadSafeFileMap; std::uint64_t unknown018,unknown020; std::uint8_t unknown028,unknown029; void* lockedFile; void* file; void* formUserDataBitArray; void* formVersionBitArray; void* formIDBitArray; char fileName[260]; char path[260]; char* buffer; std::uint32_t bufferAllocSize,firstCellOffset,currCellOffset,unknown274; void* currCell; std::uint32_t currRefOffset; SoulFileForm currentform; std::uint32_t currentChunkID,actualChunkSize,fileSize,fileOffset,formOffset,chunkOffset; SoulFileForm saveform; std::uint32_t saveFormOffset; std::uint64_t saveChunkOffset,unknown2D8,unknown2E0; std::uint8_t unknown2E8; bool isBigEndian; };
static_assert(offsetof(TESFile,actualChunkSize)==0x2A0,"file chunk-size member"); static_assert(offsetof(TESFile,isBigEndian)==0x2E9,"file byte order member");

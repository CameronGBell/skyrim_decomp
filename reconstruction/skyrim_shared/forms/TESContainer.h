// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm: declared and labelled in the included BaseFormComponent.h and TESForm.h
// TESContainer, ContainerObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only class names, base chain, slot order and sizes are claimed.
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_3B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placeholder name NG gives that slot
// Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41: GUESS(low); placeholders that keep IsMarker at its slot
// IsMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it on TESObject at slot 0x42
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/BaseFormComponent.h"
#include "../forms/TESForm.h"


// The object a container entry, a reference and an inventory entry point at. This stand-in, shared by refs/TESObjectREFR.h and
// inventory/InventoryChanges.h, and the TESBoundObject of forms/TESBoundObject.h are still two models of one class: that
// header declares its own TESObjectREFR and Actor stubs and other slots, so the two cannot be included together yet.
class TESBoundObject : public TESForm {
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual bool IsMarker();  // 42
};

// ContainerObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only count and obj are read
struct ContainerObject
{
	// count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	std::int32_t count;  // 00
	// pad04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	std::uint32_t pad04;  // 04
	// obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	TESBoundObject* obj;  // 08
	// itemExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque pointer
	void* itemExtra;  // 10
};
static_assert(sizeof(ContainerObject) == 0x18, "layout");

// TESContainer: EXE_RTTI; class name and base from the image RTTI, 4 primary vftable slots
// sizeof TESContainer 0x18: OBSERVED; size argument of operator delete in the deleting destructor (slot 0)
class TESContainer : public ::BaseFormComponent
{
public:
	// TESContainer::~TESContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0, target 0x1e1160, inherited name
	~TESContainer() override;  // 00
	// TESContainer::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 1, target 0x1e0040, inherited name
	void InitializeDataComponent() override;  // 01
	// TESContainer::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2, target 0x1e0050, inherited name
	void ClearDataComponent() override;  // 02
	// TESContainer::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3, target 0x1e0060, inherited name
	void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

	// GetItemCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); signature derived from the listing
	std::int32_t GetItemCount(TESBoundObject* a_object) const;

	// containerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	ContainerObject** containerObjects;  // 08
	// numContainerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	std::uint32_t numContainerObjects;  // 10
	// allowStolenItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	bool allowStolenItems;  // 14
	// unk15: GUESS(low); tail padding
	std::uint8_t unk15[3];  // 15
};
static_assert(sizeof(TESContainer) == 0x18, "layout");

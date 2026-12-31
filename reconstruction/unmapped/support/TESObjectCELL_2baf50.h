// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, sibling symbol map, symbol file names of Fallout: New Vegas and run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, LOADED_CELL_DATA, cellState, loadedData, CellState::kAttached: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode::IsFadeInProgress: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2baf50, Function2fdba0, handles, HandleArray2baf50, kTreeFormType, IsActor2baf50, unk00, unk20, unk45: GUESS(low)
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its base and one function matter
// TESObjectREFR, ObjectRefHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiAVObject, NiNode: declared and labelled in the included headers
// LOADED_CELL_DATA::cell3D, TESBoundObject::IsMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::UpdateFadingReference, a_time, a_reference, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "../../skyrim_shared/refs/TESObjectREFR_180a90.h"

class TESBoundObject : public TESForm
{
public:
    virtual void Unk_3B();    // 3B
    virtual void Unk_3C();    // 3C
    virtual void Unk_3D();    // 3D
    virtual void Unk_3E();    // 3E
    virtual void Unk_3F();    // 3F
    virtual void Unk_40();    // 40
    virtual void Unk_41();    // 41
    virtual bool IsMarker();  // 42
};

using ReferencePtr2baf50 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A partial view; only the function that is called.
class BSFadeNode : public NiNode
{
public:
    bool IsFadeInProgress() const;  // callee at 0x2d64b0
};

void Function2fdba0(TESObjectREFR* a_reference);  // callee at 0x2fdba0

// The form type of a tree.
constexpr FormType kTreeFormType = static_cast<FormType>(0x26);

// Whether a reference is an actor.
inline bool IsActor2baf50(const TESObjectREFR* a_reference)
{
    const TESObjectREFR* const actor = a_reference->formType == FormType::ActorCharacter ? a_reference : nullptr;
    return actor != nullptr;
}

struct HandleArray2baf50
{
    ObjectRefHandle* data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    size;      // 10
};

struct LOADED_CELL_DATA
{
    std::uint64_t     unk00;        // 00
    NiPointer<NiNode> cell3D;       // 08
    std::uint8_t      unk10[0x30];  // 10
    HandleArray2baf50 handles;      // 40
};
static_assert(offsetof(LOADED_CELL_DATA, handles) == 0x40, "LOADED_CELL_DATA::handles offset");

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kAttached = 7;

    void Function2baf50();  // compared: 0x2baf50

    // Updates the 3D of one of the cell's references while it fades in and can be seen. Always returns false.
    bool UpdateFadingReference(float a_time, ReferencePtr2baf50 a_reference);  // compared: 0x2b9e10

    // The root of the cell's scene, while the cell is loaded.
    NiNode* GetCell3D() const
    {
        if (loadedData) {
            return loadedData->cell3D.get();
        }
        return nullptr;
    }

    std::uint8_t      unk00[0x44];  // 000
    std::uint8_t      cellState;    // 044
    std::uint8_t      unk45[0xEB];  // 045
    LOADED_CELL_DATA* loadedData;   // 130
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");

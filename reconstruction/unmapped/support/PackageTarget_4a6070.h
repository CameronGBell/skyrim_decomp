// Source exposure: mixed (community declarations; CrashLogger PDB names; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the included unmapped/support/PackageLocation_4a48c0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: GetDescription and three small bodies are adapted from the sibling decompilation and the string's three members from the community header; the declarations are as labelled below.
// Adapted bodies: PackageTarget::GetDescription, PackageTarget::GetTargReference, PackageTarget::GetTargObject and PackageTarget::GetTargObjectType, from src/f4global/f4g_140729bc0.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0; LocalBSString::LocalBSString, LocalBSString::~LocalBSString and LocalBSString::c_str, after BSStringT of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h, MIT.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:328
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:374
// PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view; declared again because the merged views of the class have none of its functions used here
// PACK_TARG_TYPE, PTT_REFERENCE, PTT_OBJECT, PTT_TYPE, PTT_LINKEDREF, PTT_REF_ALIAS, PTT_INTERRUPT_DATA, PTT_SELF: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSString, Function127190, Set, _data, _size, _capacity, Package, TESForm, TESPackage, GetFormType, GetFormEditorID, parentCell, BGSBaseAlias, GetAlias, FormType, ownerQuest, ObjectRefHandlePtr, MemoryManager, Instance, Deallocate: from unmapped/support/PackageLocation_4a48c0.h, labelled there
// ObjectRefHandle, kNullHandle: from unmapped/support/PackageLocation_4a4c30.h, labelled there
// LocalBSString, LocalBSString::LocalBSString, LocalBSString::~LocalBSString, LocalBSString::c_str: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSStringT of the community header under a name of its own, because the merged class is declared without these three and other merged units make arrays of it
// FreeText_4a6070, a_block, a_description, a_parent, g_packageObjectTypeNames, g_interruptTargetNames: GUESS(low)
// reference, valueText, formID, countText, aliasName, alias: GUESS(low)
// 0x4a6070 PackageTarget::GetDescription
// PackageTarget::Target, handle, object, objType, aliasID, interruptTarg, targType, target, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// PackageTarget::GetDescription, PackageTarget::GetTargReference, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kText_17e3854, kText_17f6b9c, kText_18c5708, kText_18d6248, kText_18d6260, kText_18d64b8, kText_18d64c8, kText_18d64d8, kText_18d64e0, kText_18d64f0, kText_18d6500, kText_18d6510, kText_18d6528: GUESS(low); named after their place in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a48c0.h"

// Gives a text's block back to the game's memory manager.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeText_4a6070(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A text that starts empty and gives its block back at the end of its scope.
class LocalBSString : public BSString
{
public:
    // Starts with no block.
    LocalBSString()
    {
        _data = nullptr;
        _size = 0;
        _capacity = 0;
    }

    // Gives the block of the text back.
    ~LocalBSString()
    {
        if (_data) {
            FreeText_4a6070(_data);
            _data = nullptr;
        }
    }

    // Returns the text, or an empty one while the string holds none.
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return _data ? _data : "";
    }
};

// The kinds of thing that a package can act on.
enum PACK_TARG_TYPE
{
    PTT_REFERENCE = 0,
    PTT_OBJECT = 1,
    PTT_TYPE = 2,
    PTT_LINKEDREF = 3,
    PTT_REF_ALIAS = 4,
    PTT_INTERRUPT_DATA = 5,
    PTT_SELF = 6
};

// What a package acts on: a kind and the value that belongs to it.
class PackageTarget
{
public:
    // What the target is; the kind says which member counts.
    union Target
    {
        ObjectRefHandle handle;
        TESForm*        object;
        std::uint32_t   objType;
        std::uint32_t   aliasID;
        std::int32_t    interruptTarg;
    };

    void GetDescription(BSString& a_description, TESForm* a_parent);

    // Returns the handle of the target when it is a reference, or the empty handle.
    ObjectRefHandle GetTargReference() const
    {
        ObjectRefHandle handle;
        handle.handle = targType == PTT_REFERENCE ? target.handle.handle : kNullHandle.handle;
        return handle;
    }

    // Returns the form of the target when it is a form, or none.
    TESForm* GetTargObject() const { return targType == PTT_OBJECT ? target.object : nullptr; }

    // Returns the kind of object that the target is, or zero when it is none.
    std::uint32_t GetTargObjectType() const { return targType == PTT_TYPE ? target.objType : 0; }

    std::uint8_t targType;  // 00
    Target       target;    // 08
    std::int32_t value;     // 10
};
static_assert(offsetof(PackageTarget, target) == 0x08, "PackageTarget::target offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// The texts and formats of the description, which stay in the program's data.
extern const char kText_17e3854[];
extern const char kText_17f6b9c[];
extern const char kText_18c5708[];
extern const char kText_18d6248[];
extern const char kText_18d6260[];
extern const char kText_18d64b8[];
extern const char kText_18d64c8[];
extern const char kText_18d64d8[];
extern const char kText_18d64e0[];
extern const char kText_18d64f0[];
extern const char kText_18d6500[];
extern const char kText_18d6510[];
extern const char kText_18d6528[];

// The names of the kinds of object.
extern const char* g_packageObjectTypeNames[];

// The names of the targets that an interrupt package takes from its situation.
extern const char* g_interruptTargetNames[];

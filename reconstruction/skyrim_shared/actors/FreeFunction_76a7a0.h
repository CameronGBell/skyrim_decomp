// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; the sibling and other sources the included headers name).
// Code origin: adapted in the button array, the reference pointer, the strings and the smart pointer through the included headers; the function itself from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::~NiPointer (gamebryo/nimain/NiPointer.h), BSTArray::DestructItems (bscore/BSTArray_ce0a20.h), BSTSmartPointer's members (bscore/BSTSmartPointer_73cb60.h), BSStringT::Init and BSStringT's copy (bscore/BSStringT_10d660.h); BSTArray::operator[] with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT; bscore/BSTArray_ce0a20.h); ButtonTexts76a7a0::AddText and AddCopy follow BSTArray::Add of the same header (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through that header; the file itself was not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// ActivateChoiceMenuCallbackFunctor, IMessageBoxCallback: EXE_RTTI
// BGSEntryPointFunctionDataActivateChoice, label, perk, appliedSpell, flags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// objectReference, GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetActivateText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image passes a third argument, a_unk, which is not declared there
// TESBoundObject, TESObjectREFR, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// AnimationGraphEventSink: GUESS(low) STANDIN
// Function76a7a0, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F, Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46, Unk47, Unk48, Unk49, Unk4A, Unk4B: GUESS(low)
// Text76a7a0, Label76a7a0, ButtonTexts76a7a0, AddText, AddCopy, FreeText76a7a0, handle, count, unk0C, Run, operator new: GUESS(low)
// g_player3230778, g_activateChoices3244cd8, g_activateText20aed68, g_choiceTitle20af7e8, HandleEntryPoint38cff0, a_handle, a_text, a_other, a_capacity, a_count, a_block, a_button, a_size, a_activator, a_dst, a_unk, a_entryPoint, a_perkOwner, a_target, a_choices, a_object, a_value: GUESS(low)
// kRunImmediately: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kEntryPointActivate, kMessageType, kMessageDepth: GUESS(low); 14 is kActivate in the community list of entry points
// MessageBoxMenu_Create: CRASHLOGGER_PDB(59818@2026.10.24); MessageBoxMenu::Create there, written as in skyrim/interface/LevelUpMenu_94b0d0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSStringT_10d660.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "declarations/TESForm.h"

// Gives the characters of a text back.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeText76a7a0(void* a_text) noexcept
{
    MemoryManager::Instance().Deallocate(a_text, false);
}

// The engine's string with a constructor and a destructor, which the merged BSStringT does not declare.
class Text76a7a0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Text76a7a0(const char* a_text) { Set(a_text); }

    // One text has one owner.
    Text76a7a0(const Text76a7a0&) = delete;
    Text76a7a0& operator=(const Text76a7a0&) = delete;

    // Gives the characters back.
    ~Text76a7a0()
    {
        if (pString) {
            FreeText76a7a0(pString);
        }
    }
};

// A button's text: the same engine string, made from a text or from another string. The image runs the destructor in place for the
// local texts and calls the one at 0x10d6a0 for these elements, so the two are seen as two classes here.
class Label76a7a0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Label76a7a0(const char* a_text) { Set(a_text); }
    // Starts with a copy of another string.
    explicit Label76a7a0(const BSStringT& a_other) : BSStringT(a_other) {}

    ~Label76a7a0();  // callee at 0x10d6a0, declared only
};

// The texts of the buttons.
class ButtonTexts76a7a0 : public BSTArray<Label76a7a0, BSTArrayHeapAllocator>
{
public:
    // Starts empty with room for a number of texts.
    explicit ButtonTexts76a7a0(std::uint32_t a_capacity) : BSTArray(a_capacity) {}

    // Destroys the texts and gives the storage back.
    ~ButtonTexts76a7a0()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            Free();
            iSize = 0;
        }
    }

    // Appends a copy of a text.
    void AddText(const char* a_text)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(Label76a7a0));
        if (index != BSTArrayBase::kNoIndex) {
            new (QItems() + index) Label76a7a0(a_text);
        }
    }

    // Appends a copy of another string.
    void AddCopy(const BSStringT<char, -1, DynamicMemoryManagementPol>& a_text)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(Label76a7a0));
        if (index != BSTArrayBase::kNoIndex) {
            new (QItems() + index) Label76a7a0(a_text);
        }
    }
};

// Is told which button of a message box was pressed.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    IMessageBoxCallback() {}
    virtual ~IMessageBoxCallback() {}             // 00
    virtual void Run(std::uint8_t a_button) = 0;  // 01

    // Takes the object from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// What the buttons of the choice do. In the executable the class is in an unnamed namespace.
class ActivateChoiceMenuCallbackFunctor : public IMessageBoxCallback
{
public:
    // Keeps the reference and the number of choices for the answer.
    ActivateChoiceMenuCallbackFunctor(ObjectRefHandle a_handle, std::uint32_t a_count) : handle(a_handle), count(a_count) {}
    ~ActivateChoiceMenuCallbackFunctor() override;  // 00
    void Run(std::uint8_t a_button) override;       // 01

    ObjectRefHandle handle;  // 10
    std::uint32_t   count;   // 14
};
static_assert(sizeof(ActivateChoiceMenuCallbackFunctor) == 0x18, "ActivateChoiceMenuCallbackFunctor size");

// The object a reference stands for. Only the slot that gives the text of the activation is named.
class TESBoundObject : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSStringT<char, -1, DynamicMemoryManagementPol>& a_dst, bool a_unk);  // 4C
};

// The interfaces a reference has after its counted base; their slots are not used here.
class AnimationGraphEventSink
{
public:
    virtual ~AnimationGraphEventSink();
};
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

// A placed object, up to the object it stands for.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public AnimationGraphEventSink, public IAnimationGraphManagerHolder
{
public:
    // The object the reference stands for.
    TESBoundObject* GetBaseObject() const { return objectReference; }

    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class PlayerCharacter;

// A choice that a perk offers in place of the plain activation.
class BGSEntryPointFunctionDataActivateChoice
{
public:
    virtual ~BGSEntryPointFunctionDataActivateChoice();  // 00

    BSFixedString label;         // 08
    void*         perk;          // 10
    void*         appliedSpell;  // 18
    std::uint16_t flags;         // 20
};
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, flags) == 0x20, "BGSEntryPointFunctionDataActivateChoice::flags offset");

// A choice with this flag is not put to the player.
constexpr std::uint16_t kRunImmediately = 1;

// Runs what the perks of the owner say about an entry point; here it fills the choices and notes a value.
void HandleEntryPoint38cff0(std::uint32_t a_entryPoint, PlayerCharacter* a_perkOwner, TESObjectREFR* a_target, BSTArray<BGSEntryPointFunctionDataActivateChoice*, BSTArrayHeapAllocator>* a_choices,
    TESObjectREFR* a_object, float* a_value);  // callee at 0x38cff0

// Shows a message box with any number of buttons; the callback is told which one was pressed.
void MessageBoxMenu_Create(const BSStringT<char, -1, DynamicMemoryManagementPol>& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, std::uint32_t a_unk3,
    std::uint32_t a_type, std::uint32_t a_unk5, const BSTArray<Label76a7a0, BSTArrayHeapAllocator>* a_buttons);  // callee at 0x962940

extern PlayerCharacter*                                    g_player3230778;          // data at 0x3230778
extern BSTArray<BGSEntryPointFunctionDataActivateChoice*, BSTArrayHeapAllocator>    g_activateChoices3244cd8;  // data at 0x3244cd8
extern const char*                                         g_activateText20aed68;    // data at 0x20aed68
extern const char*                                         g_choiceTitle20af7e8;     // data at 0x20af7e8

bool Function76a7a0(ObjectRefHandle& a_handle);  // compared: 0x76a7a0

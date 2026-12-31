// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to
// momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and
// momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (both CC0-1.0); neither file was
// opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraPatrolRefInUseData, user: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, NiPointer, formFlags, formID, formType, refCount, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsDead, GetObjectReference: CRASHLOGGER_PDB(59818@2026.10.24); vtable entry names at byte offsets 0x4c8 and 0x160
// actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the word at 0xc8 whose bits 21-24 hold the life state
// ExtraPatrolRefInUseData: GUESS(low); placeholders that keep GetObjectReference and IsDead at their vtable slots; Unk_01..Unk_2C, Unk_2D..Unk_98
// GetFormID: GUESS(low); inline accessor for formID, added so the compared read materialises in a register as the listing shows
// a_form, a_ptr, a_notEssential, kRefCountMask: GUESS(low); parameter names and the handle bits of the count
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include <cstdint>
#include <cstddef>

#include "skyrim_shared/extradata/BSExtraData.h"
#include "../refs/BSHandleRefObject.h"

class TESForm;

// ExtraPatrolRefInUseData: the entry the compared function belongs to; user at 0x10 is the form id it keeps.
class ExtraPatrolRefInUseData : public BSExtraData
{
public:
    bool Function1861f0(TESForm* a_form);

    std::uint32_t user;   // 10
    std::uint32_t pad14;  // 14
};
static_assert(offsetof(ExtraPatrolRefInUseData, user) == 0x10, "user offset");
static_assert(sizeof(ExtraPatrolRefInUseData) == 0x18, "ExtraPatrolRefInUseData size");

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESObjectREFR;

// TESForm: stand-in; only the vtable length up to GetObjectReference and the members the body reads.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual TESObjectREFR* GetObjectReference();  // 2C

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B[5];   // 1B

    std::uint32_t GetFormID() const { return formID; }

    static TESForm* LookupByID(std::uint32_t a_formID);
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "formFlags offset");
static_assert(offsetof(TESForm, formID) == 0x14, "formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

constexpr long kRefCountMask = 0x3FF;

static_assert(offsetof(BSHandleRefObject, refCount) == 0x8, "refCount offset");
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// TESObjectREFR: stand-in; its primary vtable continues the TESForm one, so its own slots start at 0x2D.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint8_t  unk30[0x98];  // 30
    std::uint32_t actorState1; // C8
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "handle reference count offset");
static_assert(offsetof(TESObjectREFR, actorState1) == 0xC8, "actorState1 offset");

// NiPointer: stand-in for the smart pointer that owns a reference for the length of the body.
template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr = nullptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer(const NiPointer&) = delete;
    NiPointer& operator=(const NiPointer&) = delete;

    T* operator->() const { return _ptr; }
    T* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;
};

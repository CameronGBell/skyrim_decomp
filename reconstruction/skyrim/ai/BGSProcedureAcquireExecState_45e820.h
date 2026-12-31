// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureAcquireExecState, IProcedureTreeExecState, BGSTypedItem, TESBoundObject: EXE_RTTI; TESBoundObject derives through TESObject, which adds no storage and is left out
// BGSProcedureAcquireExecState::LoadGame, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExecStateCreator, ExecStateCreator::Create, ExecStateCreator::Give, ExecStateFactory, ExecStateFactory::GetFactory_45adc0, ExecStateFactory::GetCreator_45d070, g_execStateName31ec6a0, IProcedureTreeExecState::GetTypeName, IProcedureTreeExecState::SaveGame, CreateRefHandle17e640, g_nullRefHandle219e55c: GUESS(low)
// BGSProcedureAcquireExecState::unk08, BGSProcedureAcquireExecState::targetRef, BGSProcedureAcquireExecState::unk10, BGSProcedureAcquireExecState::unk14, BGSProcedureAcquireExecState::targetObject, BGSProcedureAcquireExecState::childState, ObjectRefHandle::native, unk08, Slot01, Slot02, Slot03, Slot04, a_buffer, a_context: GUESS(low)
// BGSLoadGameBuffer::ReadFormID: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:814 resembles GetRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:381 resembles BGSLoadGameBuffer::LoadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// sourceFiles, formFlags, formType, inGameFormFlags, formID: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESForm: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// BSHandleRefObject::refCount: GUESS(low); through skyrim_shared/refs/BSHandleRefObject.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSFixedString.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class BGSSaveGameBuffer;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

extern const std::uint32_t g_nullRefHandle219e55c;  // 0x219e55c
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The handle of a reference; a reference nobody holds has the null handle.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & 0x3FF) == 0) {
        handle = ObjectRefHandle{g_nullRefHandle219e55c};
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    void ReadFormID(std::uint32_t& a_formID);                                           // callee at 0x637ab0

    // Reads one plain value from the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    // Reads a form id and finds its form; the result is null when the form is of another class.
    template <class T>
    T* LoadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return dynamic_cast<T*>(TESForm::LookupFormById(formID));
    }
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();                                            // 00
    virtual void Slot01();                                                         // 01
    virtual void Slot02();                                                         // 02
    virtual void Slot03();                                                         // 03
    virtual void Slot04();                                                         // 04
    virtual const BSFixedString& GetTypeName();                                    // 05
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context);           // 06
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context);           // 07
};

// Creates the execution states of one class and takes them back.
class ExecStateCreator
{
public:
    virtual void Slot00();                                     // 00
    virtual IProcedureTreeExecState* Create();                 // 01
    virtual void Give(IProcedureTreeExecState* a_state);       // 02
};

// Every creator, looked up by the name of the class it creates.
class ExecStateFactory
{
public:
    static ExecStateFactory* GetFactory_45adc0();                           // callee at 0x45adc0
    ExecStateCreator* GetCreator_45d070(const BSFixedString& a_typeName);  // callee at 0x45d070
};

// The class name of the state the procedure runs while it goes to its target.
extern const BSFixedString g_execStateName31ec6a0;

template <class T, class TBase>
class BGSTypedItem : public TBase
{
};

class BGSProcedureAcquireExecState : public BGSTypedItem<BGSProcedureAcquireExecState, IProcedureTreeExecState>
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x45e820

    std::uint32_t            unk08;         // 08
    ObjectRefHandle          targetRef;     // 0C
    std::uint32_t            unk10;         // 10
    std::uint32_t            unk14;         // 14
    TESBoundObject*          targetObject;  // 18
    IProcedureTreeExecState* childState;    // 20
};
static_assert(offsetof(BGSProcedureAcquireExecState, targetRef) == 0x0C, "BGSProcedureAcquireExecState::targetRef offset");
static_assert(offsetof(BGSProcedureAcquireExecState, targetObject) == 0x18, "BGSProcedureAcquireExecState::targetObject offset");
static_assert(offsetof(BGSProcedureAcquireExecState, childState) == 0x20, "BGSProcedureAcquireExecState::childState offset");

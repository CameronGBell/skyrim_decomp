// Source exposure: mixed (community declarations through bscore/BSStorage.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; storage reader from bscore/BSStorage.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSStorageDefs: from bscore/BSStorage.h, labelled there
// Function9bcf60, Form_9bcf60, HandlePolicy_9bcf60, VM_9bcf60, Handler_9bcf60, BindPolicy_9bcf60, ReadValue_148ada0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStorage.h"

struct Form_9bcf60
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
};
static_assert(offsetof(Form_9bcf60, formID) == 0x14, "Form_9bcf60::formID offset");
static_assert(offsetof(Form_9bcf60, formType) == 0x1A, "Form_9bcf60::formType offset");

struct HandlePolicy_9bcf60
{
    virtual void          Slot00();
    virtual bool          IsHandleObjectAvailable(std::uint32_t a_typeID, std::uint64_t a_handle) const;  // 01 (0x08)
    virtual void          Slot02();
    virtual std::uint64_t EmptyHandle() const;                                                            // 03 (0x18)
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual Form_9bcf60*  GetObjectForHandle(std::uint32_t a_typeID, std::uint64_t a_handle) const;       // 08 (0x40)
};

struct VM_9bcf60
{
    virtual void                 Slot00();
    virtual void                 Slot01();
    virtual void                 Slot02();
    virtual void                 Slot03();
    virtual void                 Slot04();
    virtual void                 Slot05();
    virtual void                 Slot06();
    virtual void                 Slot07();
    virtual void                 Slot08();
    virtual void                 Slot09();
    virtual void                 Slot0A();
    virtual void                 Slot0B();
    virtual void                 Slot0C();
    virtual void                 Slot0D();
    virtual void                 Slot0E();
    virtual void                 Slot0F();
    virtual void                 Slot10();
    virtual void                 Slot11();
    virtual void                 Slot12();
    virtual void                 Slot13();
    virtual void                 Slot14();
    virtual void                 Slot15();
    virtual void                 Slot16();
    virtual void                 Slot17();
    virtual void                 Slot18();
    virtual void                 Slot19();
    virtual void                 Slot1A();
    virtual void                 Slot1B();
    virtual void                 Slot1C();
    virtual void                 Slot1D();
    virtual void                 Slot1E();
    virtual void                 Slot1F();
    virtual void                 Slot20();
    virtual void                 Slot21();
    virtual void                 Slot22();
    virtual void                 Slot23();
    virtual void                 Slot24();
    virtual void                 Slot25();
    virtual void                 Slot26();
    virtual void                 Slot27();
    virtual void                 Slot28();
    virtual void                 Slot29();
    virtual void                 Slot2A();
    virtual void                 Slot2B();
    virtual void                 Slot2C();
    virtual HandlePolicy_9bcf60* GetHandlePolicy();  // 2D (0x168)
};

struct Handler_9bcf60;

struct BindPolicy_9bcf60
{
    void Load9bdee0(std::uint32_t a_formID, BSStorage& a_storage);                     // callee at 0x9bdee0
    void Load148a0c0(std::uint64_t a_handle, Handler_9bcf60* a_handler, BSStorage& a_storage);  // callee at 0x148a0c0
    void Load9be250(std::uint32_t a_formID, BSStorage& a_storage, void* a_objects);    // callee at 0x9be250
    void Load9be660(std::uint32_t a_formID, BSStorage& a_storage);                     // callee at 0x9be660
    void Load9beb10(std::uint32_t a_formID, BSStorage& a_storage);                     // callee at 0x9beb10
    void Load9beea0(std::uint32_t a_formID, BSStorage& a_storage);                     // callee at 0x9beea0

    std::uint64_t unk00;  // 00
    VM_9bcf60*    vm;     // 08
};
static_assert(offsetof(BindPolicy_9bcf60, vm) == 0x08, "BindPolicy_9bcf60::vm offset");

bool ReadValue_148ada0(BSStorage* a_storage, Handler_9bcf60* a_handler, std::uint16_t a_version, std::uint64_t* a_out);  // callee at 0x148ada0

void Function9bcf60(
    BindPolicy_9bcf60* a_self,
    std::uint64_t      a_handle,
    std::uint16_t      a_version,
    Handler_9bcf60*    a_handler,
    BSStorage*         a_storage,
    void*              a_objects);  // compared: 0x9bcf60

// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IUIMessageData: EXE_RTTI STANDIN; the merged skyrim/interface/ModManagerData_9a7610.h has this class with the same constructor, beside a BSFixedString of its own that clashes with bscore/BSFixedString.h; its operator new stands here in the derived class, beside the operator delete. The merged IUIMessageData.h has it without a constructor
// UIMessageDataPtr: EXE_RTTI STANDIN; the merged UIMessageDataPtr_9925d0.h has it without a constructor from a pointer, and its HandleReference.h declares another TESObjectREFR than the one used here
// UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged ModManagerData_9a7610.h. The merged UI_62cd70.h has them without kShow and with a short InterfaceStrings that clashes with InterfaceStrings_660a60.h
// IUIMessageData::unk08, IUIMessageData::unk09: GUESS(low); two single bytes, as in the merged ModManagerData_9a7610.h; one number of 16 bits in CommonLibSSE-NG and in the merged IUIMessageData.h
// a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageDataPtr::pointer, UIMessageDataPtr::UIMessageDataPtr, IUIMessageData::IUIMessageData, g_uiMessageQueue21a05c0, a_object, a_size, a_memory, Function992270, a_actor, actor: GUESS(low)
// InterfaceStrings, liveInstance, trainingMenu: from skyrim/interface/InterfaceStrings_660a60.h, labelled there
// Actor, NiPointer: from skyrim_shared/refs/TESObjectREFR_677370.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// Adapted bodies: the IUIMessageData constructor and operator new, from the merged skyrim/interface/ModManagerData_9a7610.h (this project)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "skyrim_shared/refs/TESObjectREFR_677370.h"

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

// What a message to a menu carries.
class IUIMessageData
{
public:
    IUIMessageData() : unk08(0), unk09(0) {}
    virtual ~IUIMessageData();  // 00

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// Carries one counted object.
template <class T>
class UIMessageDataPtr : public IUIMessageData
{
public:
    explicit UIMessageDataPtr(const NiPointer<T>& a_object) : pointer(a_object) {}

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

    NiPointer<T> pointer;  // 10
};
static_assert(sizeof(UIMessageDataPtr<Actor>) == 0x18, "UIMessageDataPtr size");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue* g_uiMessageQueue21a05c0;

// Asks for the training menu and sends the actor along; guess: the trainer. The merged caller Functiona2aea0 passes the actor as an untyped pointer.
void Function992270(Actor* a_actor);  // compared: 0x992270

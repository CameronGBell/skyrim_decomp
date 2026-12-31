// Source exposure: mixed (pinned image listing and labelled declarations).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image and labelled declarations.
// Adapted bodies: none for the newly submitted functions.
// TESTopicInfo::DeleteFromTopic: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveTopicInfo: GUESS(low)
// Included headers: BSStringT, BSString, DynamicMemoryManagementPol from bscore/BSStringT_630bb0.h and bscore/BSStringT_10d660.h; ResponseListWrapper, TESResponse from skyrim_shared/quest/ResponseListWrapper_3f1080.h; AutoMemContext and MemoryManager from bscore/AutoMemContext.h and bscore/MemoryManager.h; BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, BSHandleRefObject from skyrim_shared/refs/BSPointerHandleLookup.h; BSTArray, BSSpinLock, BSTEventSink from bscore/BSTArray_3ac6e0.h, bscore/BSSpinLock.h and bscore/BSTEventSink.h; all labelled there
// GetResponseList: GUESS(low); callee at 0x3f3300
// GetResponseText: GUESS(low); callee at 0x3eccf0
// g_sharedResponsePrefix: GUESS(low); data at 0x1863c10
// CreateRefHandle: GUESS(low); callee at 0x2f60c0, here a free function for the typed handle
// MenuTopicManager, lastSpeaker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_menuTopicManager31df408: GUESS(low); data at 0x31df408
// ScriptEventSourceHolder, BSTEventSource, BSTEventSource::SendEvent, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ScriptEventSourceHolder::topicInfoSource: GUESS(low); named after the event
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// IStackCallbackFunctor, TESTopicInfoEvent: GUESS(low) STANDIN; partial stand-ins; the community header declares a different callback interface and only forward-declares the event
// ObjectPtr, ObjectPtr::Retain, IntrusivePtr, CallbackPtr, finishedCallback, speaker, formID, kind, funct: GUESS(low) STANDIN; partial views as in bsscript/SkyrimVM_9df7d0.h
// TopicResultCallBack: EXE_RTTI
// OnComplete: GUESS(low)
// PlayerCharacter, PlayerCharacter::singleton, PlayerCharacter::Function75c2c0: GUESS(low); as in skyrim_shared/actors/PlayerCharacter_75c2c0.h
// Function3f5960: GUESS(low); local call-site overload for the callee at 0x3f5960; the standalone match is unmapped/support/FreeFunction_3f5960.h
// kResponseContext, kSaidOnceChange, kTimeUntilResetScale: GUESS(low)
// 0x3f3150 TESTopicInfo::LoadGame
// 0x3f3180 TESTopicInfo::Revert
// 0x3f2620 TESTopicInfo::Function3f2620
// 0x3f2470 TESTopicInfo::DeleteFromTopic
// 0x3f2630 TESTopicInfo::Function3f2630
// CI hash: 0x3f2630 ?Function3f2630@TESTopicInfo@@QEAAXPEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@_N@Z
// 0x3f2bb0 TESTopicInfo::Function3f2bb0
// CI hash: 0x3f2bb0 ?Function3f2bb0@TESTopicInfo@@QEAAXW4TOPIC_INFO_RESULT_SCRIPT@@AEBV?$BSPointerHandle@VTESObjectREFR@@@@_N@Z
#include "TESTopicInfo.h"
#include "../forms/BGSLoadFormBuffer_1e5770.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSStringT_630bb0.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSSpinLock.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/quest/ResponseListWrapper_3f1080.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class MenuTopicManager
{
public:
    std::uint8_t unk00[0x6C];                                  // 00
    BSPointerHandle<TESObjectREFR> lastSpeaker;                // 6C
};
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager::lastSpeaker offset");

ResponseListWrapper* GetResponseList(TESTopicInfo* a_info, ResponseListWrapper* a_out);  // callee at 0x3f3300
const char* GetResponseText(TESResponse* a_response);                                    // callee at 0x3eccf0
BSPointerHandle<TESObjectREFR>* CreateRefHandle(TESObjectREFR* a_object,
                                                BSPointerHandle<TESObjectREFR>* a_out);  // callee at 0x2f60c0

class IStackCallbackFunctor
{
public:
    IStackCallbackFunctor() : referenceCount(0) {}
    virtual ~IStackCallbackFunctor();
    virtual void OnComplete() = 0;

    long referenceCount;  // 08
};
static_assert(offsetof(IStackCallbackFunctor, referenceCount) == 0x08, "IStackCallbackFunctor::referenceCount offset");

template <class T>
class IntrusivePtr
{
public:
    IntrusivePtr() : pointer(nullptr) {}
    explicit IntrusivePtr(T* a_pointer) : pointer(a_pointer) { Acquire(pointer); }
    IntrusivePtr(const IntrusivePtr& a_other) : pointer(a_other.pointer) { Acquire(a_other.pointer); }
    ~IntrusivePtr() { Release(pointer); }

    IntrusivePtr& operator=(const IntrusivePtr& a_other)
    {
        T* incoming = a_other.pointer;
        T* old = pointer;
        if (incoming != old) {
            Acquire(incoming);
            pointer = incoming;
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

private:
    static void Acquire(T* a_pointer)
    {
        if (a_pointer) {
            // Acquire a shared reference atomically.
            _InterlockedIncrement(&a_pointer->referenceCount);
        }
    }

    static void Release(T* a_pointer)
    {
        // Drop the shared reference and delete on the final release.
        if (a_pointer && _InterlockedExchangeAdd(&a_pointer->referenceCount, -1) == 1) {
            delete a_pointer;
        }
    }

public:
    T* pointer;  // 00
};

template <class T>
class ObjectPtr
{
public:
    ObjectPtr() {}
    ObjectPtr(const ObjectPtr& a_other) : pointer(a_other.pointer)
    {
        if (pointer) {
            pointer->IncRefCount();
        }
    }

    template <class Manager>
    ObjectPtr(const BSPointerHandleSmartPointer<Manager>& a_other) : pointer(a_other.get())
    {
        pointer = Retain(pointer);
    }

    ~ObjectPtr()
    {
        if (pointer) {
            pointer->DecRefCount();
        }
    }

    T* get() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

private:
    // Retains the shared reference and returns the same pointer.
    static T* Retain(T* a_pointer)
    {
        if (a_pointer) {
            a_pointer->IncRefCount();
        }
        return a_pointer;
    }

public:
    T* pointer;  // 00
};

using CallbackPtr = IntrusivePtr<IStackCallbackFunctor>;

struct TESTopicInfoEvent
{
    IntrusivePtr<IStackCallbackFunctor> finishedCallback;  // 00
    ObjectPtr<TESObjectREFR> speaker;                       // 08
    std::uint32_t formID;                                   // 10
    std::uint32_t kind;                                     // 14
};
static_assert(sizeof(TESTopicInfoEvent) == 0x18, "TESTopicInfoEvent size");

class TopicResultCallBack : public IStackCallbackFunctor
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void OnComplete() override;
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x3f4800

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

class ScriptEventSourceHolder
{
public:
    std::uint8_t unk000[0xEC8];                           // 000
    BSTEventSource<TESTopicInfoEvent> topicInfoSource;    // EC8
};
static_assert(offsetof(ScriptEventSourceHolder, topicInfoSource) == 0xEC8, "ScriptEventSourceHolder::topicInfoSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// Sends a result-script event through the script event source.
inline void Function3f5960(ScriptEventSourceHolder* a_manager,
                            FormID a_id,
                            const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>& a_object,
                            unsigned a_flags,
                            const CallbackPtr& a_callback)
{
    TESTopicInfoEvent event{a_callback, a_object, a_id, a_flags};
    a_manager->topicInfoSource.SendEvent(&event);
}

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;                          // data at 0x3230778
    void Function75c2c0(const TESTopicInfo* a_info);            // callee at 0x75c2c0
};

// Whether a_speaker is the dialogue manager's last speaker.
inline bool IsLastSpeaker(TESObjectREFR* a_speaker, BSPointerHandle<TESObjectREFR>* a_handle)
{
    const std::uint32_t lastSpeaker = g_menuTopicManager31df408->lastSpeaker.handle;
    return CreateRefHandle(a_speaker, a_handle)->handle == lastSpeaker;
}

void TESTopicInfo::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::LoadGame(a_buf);
    if (static_cast<std::int32_t>(a_buf->changeFlags) < 0) {
        saidOnce = true;
    }
}

void TESTopicInfo::Revert(BGSLoadFormBuffer* a_buf)
{
    TESForm::Revert(a_buf);
    if (static_cast<std::int32_t>(a_buf->oldChangeFlags) < 0) {
        saidOnce = false;
    }
}
// Assign the response's index in the topic.
void TESTopicInfo::Function3f2620(std::uint16_t a_index)
{
    infoIndex = a_index;
}

// Remove the response from the given topic.
void TESTopicInfo::DeleteFromTopic(TESTopic* a_topic)
{
    if (a_topic) {
        RemoveTopicInfo(a_topic, this);
    }
}

// Builds the text of the responses, with the shared marker when they come from the parent info.
void TESTopicInfo::Function3f2630(BSString* a_text, bool a_stopAfterFirst)
{
    a_text->Set(nullptr, 0);
    ResponseListWrapper* responseList = GetResponseList(this, nullptr);
    if (dataInfo) {
        responseList = GetResponseList(dataInfo, nullptr);
        *a_text += g_sharedResponsePrefix;
    }
    for (TESResponse* response = responseList->head; response; response = response->next) {
        *a_text += GetResponseText(response);
        if (response->next) {
            // The separator is three characters and the inlined append uses that length directly; the extern form was
            // tried and does not match because it counts the length at run time.
            // literal: OBSERVED; length folded
            *a_text += " | ";
        }
        if (a_stopAfterFirst) {
            break;
        }
    }
}

// Runs the result script for the line through the script event system.
void TESTopicInfo::Function3f2bb0(TOPIC_INFO_RESULT_SCRIPT a_script, const BSPointerHandle<TESObjectREFR>& a_handle, bool a_force)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> speaker(a_handle);
    if (!speaker) {
        return;
    }

    BSPointerHandle<TESObjectREFR> handle;
    if (a_force || IsLastSpeaker(speaker.get(), &handle)) {
        constexpr std::uint32_t kResponseContext = 90;
        AutoMemContext         context(kResponseContext);
        CallbackPtr callback(new TopicResultCallBack);
        const FormID formID = this->formID;
        Function3f5960(GetScriptEventSourceHolder(), formID, speaker, a_script != TOPIC_INFO_RESULT_SCRIPT_BEGIN, callback);
    } else {
        const CallbackPtr& callback = CallbackPtr();
        const FormID formID = this->formID;
        Function3f5960(GetScriptEventSourceHolder(), formID, speaker, a_script != TOPIC_INFO_RESULT_SCRIPT_BEGIN, callback);
    }

    constexpr std::uint32_t kSaidOnceChange = 0x80000000u;
    if (!data.IsRefusal()) {
        saidOnce = true;
        AddChange(kSaidOnceChange);
    }

    constexpr float kTimeUntilResetScale = 1.0f / 65535.0f;
    const float     timeUntilReset = static_cast<float>(data.timeUntilReset) * kTimeUntilResetScale;
    if (timeUntilReset != 0.0f) {
        PlayerCharacter::singleton->Function75c2c0(this);
    }
}

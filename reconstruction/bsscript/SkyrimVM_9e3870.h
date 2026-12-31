// Source exposure: mixed (the pinned image, community declarations, RTTI, CrashLogger PDB names, the 2013 symbol map and sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: The AutoMemContext constructor and destructor come from gamebryo/nimain/AutoMemContext_9e3870.h. It credits the Fallout 3 sibling for both.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SkyrimVM, impl, handlePolicy, queuedLOSEventChecks, currentLOSEventCheckIndex, GameScript::DetectionLOSToTarget, LOSEventArguments: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayBase::MoveItems, BSTArrayBase::QSize, BSTArrayBase::QEmpty, BSTArray::RemoveFast, BSTArray::DestructItems: SYMBOLS(tesv-2013-map); BSTArray::MoveItems and their parameter lists
// VMHandle, FormID, BSFixedString, BSScript::IFunctionArguments, IVirtualMachine, HandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); LOSDataEvent and event fields
// ProcessQueuedLOSChecks, FreeLOSDataEvent, g_memoryContext_tls_0x768, kScriptMemoryContext, LOSEventArguments::Pack, ScriptEventName, ReportMissingEventName, viewer, target, vm, GetData, data, capacity, size: GUESS(low); LOSCheckPtr and its members, the members of AutoMemContext, BSTArray helper bodies
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c52520.cpp:61 resembles BSTArray::operator[] (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:181 resembles BSTArray::RemoveFast (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:237 resembles BSTArray::DestructItems (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c93000.cpp:190 resembles BSTArray::MoveItems (similar body; whether the original draft used it is not recorded; CC0-1.0)
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// formType, FormType, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// AutoMemContext: SYMBOLS(tesv-2013-map); through gamebryo/nimain/AutoMemContext_9e3870.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../gamebryo/nimain/AutoMemContext_9e3870.h"

using VMHandle= std::uint64_t;
using FormID = std::uint32_t;

struct LOSDataEvent;
// noexcept: non-throwing operation matching the target signature
void FreeLOSDataEvent(LOSDataEvent* a_event, std::size_t a_size) noexcept;

struct LOSDataEvent
{
    enum class LOSEventType : std::uint32_t { Gain, Lost, Both };
    enum class PreviousLOS : std::uint32_t { Unknown, HasLOS, NoLOS };

    long refCount;                  // 00
    VMHandle handle;                // 08
    FormID akViewerFormID;           // 10
    FormID akTargetFormID;           // 14
    LOSEventType losEventType;       // 18
    PreviousLOS lastLOSCheckResult; // 1C
};

class LOSCheckPtr
{
public:
    LOSCheckPtr() : event(nullptr) {}

    explicit LOSCheckPtr(LOSDataEvent* a_event) : event(a_event)
    {
        AddRef(event);
    }

    LOSCheckPtr(const LOSCheckPtr& a_other) : LOSCheckPtr(a_other.event) {}

    ~LOSCheckPtr() { Release(event); }

    LOSCheckPtr& operator=(const LOSCheckPtr& a_other)
    {
        if (a_other.event != event) {
            LOSDataEvent* const previous = event;
            LOSDataEvent* const incoming = a_other.event;
            AddRef(incoming);
            event = incoming;
            Release(previous);
        }
        return *this;
    }

    LOSDataEvent* Get() const { return event; }
    LOSDataEvent* operator->() const { return event; }

private:
    static void AddRef(LOSDataEvent* a_event)
    {
        if (a_event) {
            // Retain the event with an atomic reference increment.
            _InterlockedIncrement(&a_event->refCount);
        }
    }

    static void Release(LOSDataEvent* a_event)
    {
        // Only the thread dropping the last reference frees the event.
        if (a_event && _InterlockedDecrement(&a_event->refCount) == 0) {
            FreeLOSDataEvent(a_event, sizeof(LOSDataEvent));
        }
    }

    LOSDataEvent* event;
};

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The missing-name check is folded away when the name is a literal.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

class LOSEventArguments;
namespace BSScript
{
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool Pack(void* a_scriptArguments) = 0;
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void SetLinkedCallback() = 0; // 01
        virtual void TraceStack() = 0; // 02
        virtual void FormatAndPostMessage() = 0; // 03
        virtual void Update() = 0; // 04
        virtual void UpdateTasklets() = 0; // 05
        virtual void SetOverstressed() = 0; // 06
        virtual void IsCompletelyFrozen() = 0; // 07
        virtual void RegisterObjectType() = 0; // 08
        virtual void GetScriptObjectType1() = 0; // 09
        virtual void GetScriptObjectType2() = 0; // 0A
        virtual void GetScriptObjectTypeNoLoad1() = 0; // 0B
        virtual void GetScriptObjectTypeNoLoad2() = 0; // 0C
        virtual void GetTypeIDForScriptObject() = 0; // 0D
        virtual void GetScriptObjectsWithATypeID() = 0; // 0E
        virtual void GetParentNativeType() = 0; // 0F
        virtual void TypeIsValid() = 0; // 10
        virtual void ReloadType() = 0; // 11
        virtual void TasksToJobs() = 0; // 12
        virtual void CalculateFullReloadList() = 0; // 13
        virtual void CreateObject1() = 0; // 14
        virtual void CreateObject2() = 0; // 15
        virtual void CreateArray1() = 0; // 16
        virtual void CreateArray2() = 0; // 17
        virtual void BindNativeMethod() = 0; // 18
        virtual void SetCallableFromTasklets1() = 0; // 19
        virtual void SetCallableFromTasklets2() = 0; // 1A
        virtual void ForEachBoundObject() = 0; // 1B
        virtual void FindBoundObject() = 0; // 1C
        virtual void MoveBoundObjects() = 0; // 1D
        virtual void ResetAllBoundObjects() = 0; // 1E
        virtual void CastObject() = 0; // 1F
        virtual void SetPropertyValue() = 0; // 20
        virtual void GetPropertyValue() = 0; // 21
        virtual void GetVariableValue1() = 0; // 22
        virtual void GetVariableValue2() = 0; // 23
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, LOSEventArguments* a_args) = 0; // 24
    };
}

namespace GameScript
{
    bool DetectionLOSToTarget(Actor* a_viewer, const TESObjectREFR* a_target, bool& a_finished);
}

class LOSEventArguments :
    public BSScript::IFunctionArguments
{
public:
    LOSEventArguments(Actor* a_viewer, const TESObjectREFR* a_target, BSScript::IVirtualMachine* a_vm) :
        viewer(a_viewer), target(a_target), vm(a_vm) {}
    ~LOSEventArguments() override = default;
    bool Pack(void* a_scriptArguments) override;

private:
    Actor* viewer;                     // 08
    const TESObjectREFR* target;       // 10
    BSScript::IVirtualMachine* vm;     // 18
};

class HandlePolicy
{
public:
    virtual ~HandlePolicy();  // 00
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const;  // 01
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const;            // 02
    virtual VMHandle EmptyHandle() const;                                      // 03
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_object) const; // 04
    virtual bool HasParent(VMHandle a_handle) const;                           // 05
    virtual VMHandle GetParentHandle(VMHandle a_handle) const;                 // 06
    virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const;       // 07
    virtual void* GetObjectForHandle(std::uint32_t a_type, VMHandle a_handle) const; // 08
    virtual void PersistHandle(VMHandle a_handle);                             // 09
    virtual void ReleaseHandle(VMHandle a_handle); // 0A
};

class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return size; }
    bool QEmpty() const { return size == 0; }

    void MoveItems(void* a_data, std::uint32_t a_destination, std::uint32_t a_source,
        std::uint32_t a_count, std::uint32_t a_elementSize);

protected:
    std::uint32_t size; // 00
};

class BSTArrayHeapAllocator
{
public:
    void* GetData() const { return data; }

private:
    void* data;              // 00
    std::uint32_t capacity;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray :
    public Allocator,
    public BSTArrayBase
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->GetData())[a_index]; }

    // Removes items by moving the array's last items into the gap; the order is not kept.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = QSize() - a_index - a_count;
        const std::uint32_t moveCount = tail < a_count ? tail : a_count;
        DestructItems(a_index, a_count);
        MoveItems(a_index, QSize() - moveCount, moveCount);
        size -= a_count;
    }

private:
    void DestructItems(std::uint32_t a_index, std::uint32_t a_count)
    {
        T* items = static_cast<T*>(this->GetData()) + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }

    void MoveItems(std::uint32_t a_destination, std::uint32_t a_source, std::uint32_t a_count)
    {
        BSTArrayBase::MoveItems(this->GetData(), a_destination, a_source, a_count, sizeof(T));
    }
};

class SkyrimVM
{
public:
    void ProcessQueuedLOSChecks();

private:
    std::uint8_t unk000[0x210];         // 000
    BSScript::IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x120];         // 218
    HandlePolicy handlePolicy;         // 338
    std::uint8_t unk340[0x3C8];         // 340
    BSTArray<LOSCheckPtr> queuedLOSEventChecks; // 708
    std::uint32_t currentLOSEventCheckIndex; // 720
};

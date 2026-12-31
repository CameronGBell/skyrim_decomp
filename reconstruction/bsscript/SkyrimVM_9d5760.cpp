// Source exposure: mixed (pinned image listing and labelled declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// 0x9d5760 SkyrimVM::Ctor
// CI hash: 0x9d5760 ??0SkyrimVM@@QEAA@XZ
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_0_o2.cpp:463 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_a_f4.cpp:55 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141380000_1_o2.cpp:529 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_d_f4.cpp:323 resembles BSTSmartPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "SkyrimVM_9d5760.h"

#include <intrin.h>

namespace
{
    class ScriptAllocationScope
    {
    public:
        explicit ScriptAllocationScope(std::uint32_t context) :
            previous(gAllocationContext_tls_0x768)
        {
            gAllocationContext_tls_0x768 = context;
        }
        ~ScriptAllocationScope() { gAllocationContext_tls_0x768 = previous; }

    private:
        std::uint32_t previous;
    };
}

// Takes a share in the object.
template <class T>
BSTSmartPointer<T>::BSTSmartPointer(T* object) : pointer(object)
{
    if (pointer) {
        _InterlockedIncrement(&pointer->references);  // atomic increment of the shared ownership count
    }
}

// Gives the share up and deletes the object with the last one.
template <class T>
BSTSmartPointer<T>::~BSTSmartPointer()
{
    if (pointer && _InterlockedDecrement(&pointer->references) == 0) {  // atomic decrement of the shared ownership count
        delete pointer;
    }
}

// Shares the other pointer's object in place of the current one.
template <class T>
BSTSmartPointer<T>& BSTSmartPointer<T>::operator=(const BSTSmartPointer<T>& other)
{
    auto* replacement = other.pointer;
    auto* previous = pointer;
    if (replacement != previous) {
        if (replacement) {
            _InterlockedIncrement(&replacement->references);  // atomic increment of the shared ownership count
        }
        pointer = replacement;
        if (previous && _InterlockedDecrement(&previous->references) == 0) {  // atomic decrement of the shared ownership count
            delete previous;
        }
    }
    return *this;
}

// Lets go of the object.
template <class T>
void BSTSmartPointer<T>::reset()
{
    if (auto* object = pointer) {
        pointer = nullptr;
        if (_InterlockedDecrement(&object->references) == 0) {  // atomic decrement of the shared ownership count
            delete object;
        }
    }
}

// Allocates a store from the engine heap, which is set up at its first use.
inline void* SkyrimScript::Store::operator new(std::size_t size) throw()
{
    if (gScriptHeapState != 2) {
        InitializeScriptHeap(gScriptHeap, gScriptHeapState);
    }
    return gScriptHeap.Allocate(size, 0, false);
}

// Builds the script system: page policy, loader, logger, policies and event queues, then the virtual machine itself.
SkyrimVM::SkyrimVM() :
    memoryPagePolicy(gMinScriptPageSize, gMaxScriptPageSize, gMaxScriptMemory),
    scriptLoader(logger, gLoadScriptDebugInfo, false),
    logger(gPapyrusChannel, gPapyrusLogFile),
    handlePolicy(&gHandleEnd, &gHandleReferenceEnd),
    objectBindPolicy(&gPendingScriptEnd, &gBoundObjectEnd, &gGenericHashEnd),
    profiler(&gStackProfileEnd, &gObjectProfileEnd, &gScriptProfileEnd),
    queuedWaitCalls(0),
    queuedWaitMenuModeCalls(0),
    queuedWaitGameCalls(0),
    queuedOnUpdateEvents(0),
    queuedOnUpdateGameEvents(0),
    registeredSleepEvents(&gGenericHashEnd),
    registeredStatsEvents(&gGenericHashEnd),
    renderSafeFunctorQueue1(renderSafeFunctorPool1),
    renderSafeFunctorQueue2(renderSafeFunctorPool2),
    postRenderFunctorQueue1(postRenderFunctorPool1),
    postRenderFunctorQueue2(postRenderFunctorPool2),
    renderSafeQueueToReadFrom(&renderSafeFunctorQueue1),
    renderSafeQueueToWriteTo(&renderSafeFunctorQueue2),
    postRenderQueueToReadFrom(&postRenderFunctorQueue1),
    postRenderQueueToWriteTo(&postRenderFunctorQueue2),
    userLogMap(&gUserLogEnd),
    lastVMStackDumpTime(0),
    inventoryEventFilterMap(&gInventoryFilterEnd)
{
    const auto now = gVMClock;
    currentVMOverstressTime = now;
    currentVMTime = now;
    currentVMGameTime = now;
    currentVMMenuModeTime = now;
    currentVMDaysPassed = 0;

    SkyrimScript::Profiler* activeProfiler = gEnableProfiling ? &profiler : nullptr;
    ScriptAllocationScope allocationContext(20);
    if (!CreateVirtualMachine(impl, saveLoadInterface, debugInterface, logger, memoryPagePolicy,
            handlePolicy, objectBindPolicy, *this, *this, activeProfiler, savePatcher)) {
        impl.reset();
        saveLoadInterface = nullptr;
        logger.Log(gVMInitializationFailed, 2);
    } else {
        {
            BSTSmartPointer<SkyrimScript::Store> ownedStore(new SkyrimScript::Store);
            scriptStore = ownedStore;
        }

        scriptLoader.SetStore(scriptStore);
        impl->SetLinkedCallback(scriptLoader);
        InitializeScriptNatives(impl);
        RegisterEventSinks();
        impl->RegisterForStatsEvent(this);
        auto* sources = ScriptEventSourceHolder::GetSingleton();
        sources->initScriptSource.AddEventSink(this);

        char message[1024];
        sprintf_s(message, sizeof(message), gBudgetLogFormat,
            static_cast<double>(gUpdateBudget), static_cast<double>(gExtraTaskletBudget),
            static_cast<double>(gLoadScreenBudget));
        logger.Log(message, 0);
        sprintf_s(message, sizeof(message), gPageLogFormat, gMinScriptPageSize, gMaxScriptPageSize, gMaxScriptMemory);
        logger.Log(message, 0);
        FinishVirtualMachineStartup(impl.get());
    }
}

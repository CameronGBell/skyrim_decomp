// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Journal_SystemTab, Journal_SystemTab::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// Journal_SystemTab::~Journal_SystemTab, Journal_SystemTab::operator delete, Journal_SystemTabView, Journal_SystemTabViewTable, unknownSlots, Release, methods, Journal_SystemTabCore, Journal_SystemTabCore::~Journal_SystemTabCore, unknown08, Journal_SystemTabHandler, Journal_SystemTabHandler::~Journal_SystemTabHandler, Journal_SystemTabBase, Journal_SystemTabBase::~Journal_SystemTabBase, view, Journal_SystemTabSink, Journal_SystemTabSink::~Journal_SystemTabSink, Journal_SystemTabSource, Remove, Journal_SystemTabEvents, unknown00, source, g_Journal_SystemTabEvents3, g_Journal_SystemTabEvents2, Journal_SystemTabGetEvents1, Journal_SystemTabGetEvents0, Journal_SystemTabManager, Detach, g_Journal_SystemTabManager, g_Journal_SystemTabInstance, Journal_SystemTabHeap, Journal_SystemTabHeapTable, Free, g_Journal_SystemTabHeap, Journal_SystemTabViewRef, Journal_SystemTabViewRef::~Journal_SystemTabViewRef, reference: GUESS(low)
#pragma once

class Journal_SystemTab;

struct Journal_SystemTabView;
struct Journal_SystemTabViewTable
{
    void* unknownSlots[69];
    void (*Release)(Journal_SystemTabView*);
};

struct Journal_SystemTabView
{
    const Journal_SystemTabViewTable* methods;
};

struct Journal_SystemTabCore
{
    virtual ~Journal_SystemTabCore();
    unsigned long long unknown08;
};

struct Journal_SystemTabHandler : Journal_SystemTabCore
{
    ~Journal_SystemTabHandler() override;
};

inline Journal_SystemTabHandler::~Journal_SystemTabHandler() = default;

struct Journal_SystemTabViewRef
{
    Journal_SystemTabView* view;

    ~Journal_SystemTabViewRef()
    {
        if (view) {
            view->methods->Release(view);
        }
    }
};

struct Journal_SystemTabBase : Journal_SystemTabHandler
{
    Journal_SystemTabViewRef reference;
    ~Journal_SystemTabBase() override;
};

inline Journal_SystemTabBase::~Journal_SystemTabBase() = default;

template <unsigned Index>
struct Journal_SystemTabSink
{
    virtual ~Journal_SystemTabSink();
};

template <unsigned Index>
inline Journal_SystemTabSink<Index>::~Journal_SystemTabSink() = default;

template <unsigned Index>
struct Journal_SystemTabSource
{
    void Remove(Journal_SystemTabSink<Index>* listener);
};

template <unsigned Index, unsigned Offset>
struct Journal_SystemTabEvents
{
    unsigned char unknown00[Offset];
    Journal_SystemTabSource<Index> source;
};

extern Journal_SystemTabEvents<3, 0x98>* g_Journal_SystemTabEvents3;
extern Journal_SystemTabEvents<2, 0x18>* g_Journal_SystemTabEvents2;
Journal_SystemTabEvents<1, 8>* Journal_SystemTabGetEvents1();
Journal_SystemTabEvents<0, 8>* Journal_SystemTabGetEvents0();

struct Journal_SystemTabManager
{
    void Detach();
};

extern Journal_SystemTabManager* g_Journal_SystemTabManager;
extern Journal_SystemTab* g_Journal_SystemTabInstance;

struct Journal_SystemTabHeap;
struct Journal_SystemTabHeapTable
{
    void* unknownSlots[12];
    void (*Free)(Journal_SystemTabHeap*, void*);
};

struct Journal_SystemTabHeap
{
    const Journal_SystemTabHeapTable* methods;
};

extern Journal_SystemTabHeap* g_Journal_SystemTabHeap;

class Journal_SystemTab : public Journal_SystemTabBase,
                          public Journal_SystemTabSink<0>,
                          public Journal_SystemTabSink<1>,
                          public Journal_SystemTabSink<2>,
                          public Journal_SystemTabSink<3>
{
public:
    ~Journal_SystemTab() override;

    static void operator delete(void* storage)
    {
        g_Journal_SystemTabHeap->methods->Free(g_Journal_SystemTabHeap, storage);
    }
};

static_assert(sizeof(Journal_SystemTab) == 0x38, "Journal system tab size");

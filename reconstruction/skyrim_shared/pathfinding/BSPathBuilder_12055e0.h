// Source exposure: mixed (CrashLogger PDB names; class names the image's RTTI shows; the pinned image listing; member names that CommonLibSSE-NG also declares, taken from merged units of this project that carry them; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_9_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:62 resembles BSScrapArray::BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathBuilder, BSPathBuilder::BuildDetailedPathBetweenVirtualNodes, BSPathBuilder::RunRaycastSearch, BSPathBuilder::InitializeVirtualNodeRange, BSPathBuilder::request, BSPathBuilder::solution, IPathBuilder, BSPathingRequest, BSPathingRequest::searchParameters, BSPathingSolution, BSPathingSolution::bIncompletePath, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, IPathBuilderTracker, IPathBuilderTracker::PostMessage0, IPathBuilderTracker::PostMessage1, BSTSmartPointer, BSTArrayBase, BSTArrayBase::InitialReserve, BSScrapArrayAllocator, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NullPathBuilderTracker, BSTSingletonImplicit, BSTArrayAllocatorFunctor, BSTArrayBase::IAllocatorFunctor: EXE_RTTI
// BSPathBuilder::GetTracker, BSPathBuilder::CollectVirtualNodeRanges, BSPathBuilder::unk18, BSPathBuilder::unk20, BSPathingRequest::GetTracker, BSPathingRequest::unk0C, BSPathingRequest::unk10, BSPathingSearchParameters, BSPathingSearchParameters::unk00, BSPathingSearchParameters::flag0A0, BSPathingSearchParameters::allowDummyNodes, BSPathingSearchParameters::flags0A2, BSPathingSearchParameters::unk0C, BSPathingSolution::unk04, BSPathingSolution::unk08, BSTSingletonImplicit::GetSingleton, IPathBuilderTracker::Slot01, IPathBuilderTracker::VPostMessage, VirtualNodeRange, VirtualNodeRange::first, VirtualNodeRange::last, VirtualNodeRange::useNavmeshes, BSTArrayBase::~BSTArrayBase, BSTArrayAllocatorFunctor::owner, BSScrapArrayAllocator::heap, BSScrapArrayAllocator::entries, BSScrapArrayAllocator::unk14, BSScrapArray, BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray, BSScrapArray::size, BSScrapArray::operator[], g_navmeshRangeText1ac2c30, g_dummyRangeText1ac2c80: GUESS(low)
// BSTSmartPointer::_ptr, BSTSmartPointer::operator->, BSTArrayBase::BSTArrayBase, BSTArrayBase::_size, BSScrapArrayAllocator::capacity, BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

// The reference count shared by the pathing objects below.
class BSIntrusiveRefCounted
{
public:
    // 00
    // volatile: updated only with interlocked operations
    volatile long _refCount;
};

// Receives the messages a path builder posts while it works.
class IPathBuilderTracker
{
public:
    virtual ~IPathBuilderTracker();
    virtual void Slot01();
    virtual void VPostMessage(int level, const char* format, std::va_list args);

    void PostMessage0(const char* format, ...);
    void PostMessage1(const char* format, ...);
};

// A class with one instance, made the first time it is asked for.
template <class T>
class BSTSingletonImplicit
{
public:
    static T* GetSingleton()
    {
        static T instance;
        return &instance;
    }
};

// The tracker used when nobody listens.
class NullPathBuilderTracker : public IPathBuilderTracker, public BSTSingletonImplicit<NullPathBuilderTracker>
{
public:
    ~NullPathBuilderTracker() override;
    void Slot01() override;
    void VPostMessage(int level, const char* format, std::va_list args) override;
};

// Search options of a pathing request (0x10 bytes; only one flag is used here).
struct BSPathingSearchParameters
{
    // 00
    std::uint8_t unk00[0xA];
    // 0A
    std::uint16_t flag0A0 : 1;
    std::uint16_t allowDummyNodes : 1;
    std::uint16_t flags0A2 : 14;
    // 0C
    std::uint8_t unk0C[0x4];
};
static_assert(0x10 == sizeof(BSPathingSearchParameters), "search parameters are 0x10 bytes");

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();

    IPathBuilderTracker* GetTracker();

    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint8_t unk10[0xA0];
    // B0
    BSPathingSearchParameters searchParameters;
};
static_assert(offsetof(BSPathingRequest, searchParameters) == 0xB0, "request search parameters offset");

class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // 04
    std::uint32_t unk04;
    // 08
    std::uint8_t unk08[0xA0];
    // A8
    bool bIncompletePath;
};
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "solution flag offset");

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                                std::uint32_t backCount, std::uint32_t elementSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();

    bool InitialReserve(IAllocatorFunctor& functor, std::uint32_t count, std::uint32_t elementSize);

    // 00
    std::uint32_t _size;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) : owner(allocator) {}
    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                    std::uint32_t backCount, std::uint32_t elementSize) override;
    void Deallocate() override;

    // 08
    Allocator* owner;
};

// Takes array storage from the thread's scrap heap.
class BSScrapArrayAllocator
{
public:
    void Deallocate();

    // 00
    void* heap{ nullptr };
    // 08
    void* entries{ nullptr };
    // 10
    std::uint32_t capacity{ 0 };
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSScrapArrayAllocator), "a scrap allocator is 0x18 bytes");

// An array on the thread's scrap heap, for elements without a destructor.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray()
    {
        _size = 0;
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, 0, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (entries) {
            Deallocate();
            _size = 0;
        }
    }

    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t index) { return static_cast<T*>(entries)[index]; }
};
static_assert(0x20 == sizeof(BSScrapArray<std::uint32_t>), "a scrap array is 0x20 bytes");

// A run of virtual pathing nodes to fill in, from one node index to another.
struct VirtualNodeRange
{
    // 00
    std::uint32_t first;
    // 04
    std::uint32_t last;
    // 08
    bool useNavmeshes;
};
static_assert(0xC == sizeof(VirtualNodeRange), "a node range is 0xC bytes");

// Formats of the two progress messages posted for each range.
extern const char g_navmeshRangeText1ac2c30[];
extern const char g_dummyRangeText1ac2c80[];

class IPathBuilder
{
public:
    virtual ~IPathBuilder();
};

class BSPathBuilder : public IPathBuilder
{
public:
    // The request's tracker, or the shared null tracker when there is no request.
    IPathBuilderTracker* GetTracker()
    {
        if (request) {
            return request->GetTracker();
        }
        return NullPathBuilderTracker::GetSingleton();
    }

    bool CollectVirtualNodeRanges(BSScrapArray<VirtualNodeRange>& ranges);
    bool RunRaycastSearch(std::uint32_t first, std::uint32_t last);
    bool InitializeVirtualNodeRange(std::uint32_t first, std::uint32_t last);
    bool BuildDetailedPathBetweenVirtualNodes();

    // 08
    BSTSmartPointer<BSPathingRequest> request;
    // 10
    BSTSmartPointer<BSPathingSolution> solution;
    // 18
    void* unk18;
    // 20
    bool unk20;
};
static_assert(offsetof(BSPathBuilder, solution) == 0x10, "builder solution offset");

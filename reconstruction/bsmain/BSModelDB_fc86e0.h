// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSModelDB, DBTraits, Create, ArgsType, eLODFadeMult, uiLoadLevel, bPrepareAfterLoad, bFaceGenModel, bUseErrorMarker, bPerformProcess, BSModelProcessor, PostCreate, ErrorObjectName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, uiCount, m_uiRefCount, NiObject, IsNode, IsGeometry, IsNiGeometry, NiAVObject, NiNode, SetAt, Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiStream, GetObjectCount, GetObjectAt, m_kTopObjects, NiTLargeArray, GetSize, GetAt, m_pBase, m_uiSize, BSStream, KillObjectRefMap, FreeAllObjects, Load, pObjectRefMap, spNodeReferences, BSNodeReferences, NiBinaryStream, BSResourceNiBinaryStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTexture, QLoadLevel, SetLoadLevel, BSResource, ErrorCode, EC_NONE, StreamBase, Stream, Location, DecRef, uiFlags, GetOrCreateStream, BSTSmartPointer, pPtr, QLength, QString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MEM_CONTEXT, MC_FILE_MODELDB, AutoMemContext, Enter, Leave, the parameters with the prefixes ap, ar, au, ae, a and ab: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShaderResourceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessModel, g_pShaderResourceManager, g_pModelProcessor, g_uiLoadLevel_tls_0x9e0, g_eMemContext_tls_0x768, eOldMemContext, ObjectRefMap, ObjectRefTable, kRefCountStep, kRefCountMask, kTable, Slot<number>, unk<offset>: GUESS(low); names chosen here
// NiObjectNET, name, controllers, extra, extraDataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lodMode, flags02: CRASHLOGGER_PDB(59818@2026.10.24)
// maxExtraData, children, childrenSize: GUESS(low); layout and names as in the merged gamebryo/nimain/NiAVObject.h
// _absoluteCurrentPos, _readFn, _writeFn, stream, buffer, streamPos, lastError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 holds the same helper as NiPointer::~NiPointer (found by the origin check; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 holds the same helper as NiPointer::operator= (found by the origin check; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:33 holds the same helper as AutoMemContext::~AutoMemContext (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da4a00.cpp:253 holds the same helper as AutoMemContext::AutoMemContext (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ba4d20.cpp:30 holds the same helper as StreamBase::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 holds the same helper as NiRefObject::IncRefCount (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c8d700.cpp:187 holds the same helper as NiAVObject::operator new (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 holds the same helper as NiPointer::Acquire (found by the origin check; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 holds the same helper as NiPointer::Release (found by the origin check; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_c_o2.cpp:256 holds the same helper as NiRefObject::DecRefCount (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryusagetracker.cpp:7 resembles AutoMemContext::~AutoMemContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/modelloader.cpp:3773 resembles BSStream::~BSStream (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:17429 resembles BSStream::BSStream (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiPoint3_331c458.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

// What the memory that a thread asks for is used for.
enum MEM_CONTEXT : std::uint32_t
{
    MC_FILE_MODELDB = 0xD
};

extern __declspec(thread) MEM_CONTEXT g_eMemContext_tls_0x768;

// Marks the memory that the thread asks for with what it is for.
class AutoMemContext
{
public:
    explicit AutoMemContext(MEM_CONTEXT aeMemContext) { Enter(aeMemContext); }
    ~AutoMemContext() { Leave(); }

    void Enter(MEM_CONTEXT aeMemContext)
    {
        eOldMemContext = g_eMemContext_tls_0x768;
        g_eMemContext_tls_0x768 = aeMemContext;
    }
    void Leave() { g_eMemContext_tls_0x768 = eOldMemContext; }

private:
    MEM_CONTEXT eOldMemContext;
};

std::uint32_t QLength(const BSFixedString& arString);  // external: 0xeb1380
inline const char* QString(const BSFixedString& arString) { return arString.value; }

// An object that counts the references to it.
class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();  // 01

    // The count is shared by several threads.
    void IncRefCount() { _InterlockedIncrement(&m_uiRefCount); }
    std::uint32_t DecRefCount()
    {
        std::uint32_t uiCount = _InterlockedDecrement(&m_uiRefCount);  // atomic: other threads release references too
        if (uiCount == 0) {
            DeleteThis();
        }
        return uiCount;
    }

    long m_uiRefCount;    // 08
    std::uint32_t unk0C;  // 0C
};

class NiNode;
class BSGeometry;
class NiGeometry;

class NiObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual NiNode* IsNode();  // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual BSGeometry* IsGeometry();  // 07
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual NiGeometry* IsNiGeometry();  // 0D
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};

class NiTimeController;
class NiExtraData;
class NiCollisionObject;
class TESObjectREFR;

// An object with a name.
class NiObjectNET : public NiObject
{
public:
    BSFixedString name;             // 10
    NiTimeController* controllers;  // 18
    NiExtraData** extra;            // 20
    std::uint16_t extraDataSize;    // 28
    std::uint16_t maxExtraData;     // 2A
    std::uint32_t unk2C;            // 2C
};

// Something with a place in a scene.
class NiAVObject : public NiObjectNET
{
public:
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiNode* parent;                         // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    NiCollisionObject* collisionObject;     // 040
    NiTransform local;                      // 048
    NiTransform world;                      // 07C
    NiTransform previousWorld;              // 0B0
    NiBound worldBound;                     // 0E4
    std::uint32_t flags;                    // 0F4
    TESObjectREFR* userData;                // 0F8
    float fadeAmount;                       // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t lodMode;                   // 108
    std::uint8_t flags02;                   // 109
    std::uint16_t unk10A;                   // 10A
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint32_t auiChildCount);  // external: 0xee1940

    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void SetAt(std::uint32_t auiIndex, NiAVObject* apChild);  // 3C

    std::uint64_t unk110;        // 110
    NiAVObject** children;       // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

namespace BSResource
{
    enum ErrorCode
    {
        EC_NONE = 0
    };

    // An open file. The upper bits of its flags count the references.
    class StreamBase
    {
    public:
        static constexpr std::uint32_t kRefCountStep = 0x1000;
        static constexpr std::uint32_t kRefCountMask = 0xFFFFF000;

        virtual ~StreamBase();  // 00

        std::uint32_t DecRef()
        {
            std::uint32_t uiSeenFlags = uiFlags;
            std::uint32_t uiOldFlags;
            std::uint32_t uiNewFlags;
            do {
                uiOldFlags = uiSeenFlags;
                uiNewFlags = uiOldFlags - kRefCountStep;
                uiSeenFlags = _InterlockedCompareExchange(reinterpret_cast<long*>(&uiFlags), uiNewFlags, uiOldFlags);  // atomic: other threads change the value too
            } while (uiSeenFlags != uiOldFlags);
            return uiNewFlags & kRefCountMask;
        }

        std::uint64_t unk08;    // 08
        std::uint32_t uiFlags;  // 10
    };

    class Stream : public StreamBase
    {
    };

    class Location;
}

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    ~BSTSmartPointer() { Release(pPtr); }

private:
    static void Release(T* apPtr)
    {
        if (apPtr && apPtr->DecRef() == 0) {
            delete apPtr;
        }
    }

    T* pPtr;
};

namespace BSResource
{
    ErrorCode GetOrCreateStream(const char* apName, BSTSmartPointer<Stream>& arpStream, bool abWritable, Location* apLocation);  // external: 0xeceac0
}

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    void* _readFn;                      // 10
    void* _writeFn;                     // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    BSResourceNiBinaryStream(const BSTSmartPointer<BSResource::Stream>& arpStream, bool abPrefetchAll, bool abUseOwnBuffers);  // external: 0xf012f0
    ~BSResourceNiBinaryStream() override;                                                                                     // external: 0xf014c0

    BSTSmartPointer<BSResource::Stream> stream;  // 20
    void* buffer;                                // 28
    std::uint32_t streamPos;                     // 30
    BSResource::ErrorCode lastError;             // 34
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

template <class T>
class NiTLargeArray
{
public:
    virtual ~NiTLargeArray();

    std::uint32_t GetSize() const { return m_uiSize; }
    const T& GetAt(std::uint32_t auiIndex) const { return m_pBase[auiIndex]; }

    T* m_pBase;              // 08
    std::uint32_t unk10;     // 10
    std::uint32_t m_uiSize;  // 14
    std::uint64_t unk18;     // 18
};

// Reads objects from a file.
class NiStream
{
public:
    NiStream();           // external: 0xee3980
    virtual ~NiStream();  // external: 0xee3be0

    std::uint32_t GetObjectCount() const { return m_kTopObjects.GetSize(); }
    NiObject* GetObjectAt(std::uint32_t auiIndex) const { return m_kTopObjects.GetAt(auiIndex).get(); }

    std::uint8_t unk008[0x250];                          // 008
    NiTLargeArray<NiPointer<NiObject>> m_kTopObjects;  // 258
    std::uint8_t unk278[0x3A8];                          // 278
};
static_assert(offsetof(NiStream, m_kTopObjects) == 0x258, "NiStream::m_kTopObjects offset");

// The table of the objects that the names of a file stand for.
class ObjectRefTable
{
public:
    ~ObjectRefTable();  // external: 0xfca440

    std::uint64_t unk00[5];  // 00
};

struct ObjectRefMap
{
    std::uint64_t unk00;    // 00
    ObjectRefTable kTable;  // 08
};
static_assert(sizeof(ObjectRefMap) == 0x30, "ObjectRefMap size");

class BSNodeReferences : public NiObject
{
};

class BSStream : public NiStream
{
public:
    BSStream() { pObjectRefMap = nullptr; }
    ~BSStream() override { KillObjectRefMap(); }

    void KillObjectRefMap()
    {
        delete pObjectRefMap;
        pObjectRefMap = nullptr;
    }

    void FreeAllObjects();                                     // external: 0xfd1500
    bool Load(const char* apName, NiBinaryStream* apStream);  // external: 0xfd1530

    ObjectRefMap* pObjectRefMap;                   // 620
    NiPointer<BSNodeReferences> spNodeReferences;  // 628
};
static_assert(offsetof(BSStream, pObjectRefMap) == 0x620, "BSStream::pObjectRefMap offset");

extern __declspec(thread) std::uint32_t g_uiLoadLevel_tls_0x9e0;

class NiTexture
{
public:
    // How much detail the textures get that the thread loads.
    static std::uint32_t QLoadLevel() { return g_uiLoadLevel_tls_0x9e0; }
    static void SetLoadLevel(std::uint32_t auiLevel) { g_uiLoadLevel_tls_0x9e0 = auiLevel; }
};

// Gives models what the renderer needs.
class BSShaderResourceManager
{
public:
    virtual ~BSShaderResourceManager();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void ProcessModel(NiAVObject* apObject, bool abFaceGenModel);  // 0C
};

extern BSShaderResourceManager* g_pShaderResourceManager;  // external: 0x331d7c0

class BSModelDB
{
public:
    class BSModelProcessor;

    struct DBTraits
    {
        // How a model is loaded.
        struct ArgsType
        {
            std::uint32_t eLODFadeMult;  // 0
            std::uint32_t uiLoadLevel;   // 4
            bool bPrepareAfterLoad;      // 8
            bool bFaceGenModel;          // 9
            bool bUseErrorMarker;        // A
            bool bPerformProcess;        // B
        };

        // Loads a model from its file; a file without objects is replaced by the error object.
        static void Create(BSTSmartPointer<BSResource::Stream>& arpStream, const char* apNameText, const ArgsType& aArgs, NiPointer<NiNode>& arpNode, std::uint32_t& aruiFlags);  // compared: 0xfc86e0
    };

    static BSFixedString ErrorObjectName;  // external: 0x331f590
};

class BSModelDB::BSModelProcessor
{
public:
    virtual ~BSModelProcessor();                                                                                                                       // 00
    virtual void PostCreate(const DBTraits::ArgsType& arArgs, const char* apNameText, NiPointer<NiNode>& arNode, std::uint32_t& aruiFlags);  // 01
};

extern BSModelDB::BSModelProcessor* g_pModelProcessor;  // external: 0x21a3780

// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ObjectBindPolicy, ConvertProperties, pVM, pBindInterface, IVirtualMachine, GetScriptObjectType, IVMObjectBindInterface, MergedBoundScript, GetType, GetProperties, GetPropertyCount, pkChildScript, pkParentScript, BoundScript, SimpleValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConvertPropertyFunctor, hCObjHandle, pObjType, rVM, rTargetMap, uiNonConvertedProperties, Variable, Cleanup, uiValue, ObjectTypeInfo, uiRefCount, BSContainer, ForEachResult and its values, BSScript, GameScript: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableKernel, BSTScatterTableBase, BSTScatterTableEntry, BSTScatterTableTraits, BSTScatterTableScrapAllocator, BSTScrapHashMap, uiSize, uiFree, uiLastFree, pTerminator, pThreadScrapHeap, kAllocator, pTable, pNext, key, value, Swap, SwapValue, Clear, GetOccupied, ForEach, iterator, pCur, pEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager, Instance, GetThreadScrapHeap, ScrapHeap, Deallocate, MEM_CONTEXT, MC_VM_OBJECT, BSTSmartPointer, Acquire, Release, pPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetUpOnce, g_memoryManager, g_memoryManagerState, a_state, DiscardEntry, BSTScatterTableHeader, g_kEmptyChain, ahObject, Slot<number>, unk<offset>: GUESS(low); names chosen here
// QString, arString, apBuffer, apFormat, apMemory, apPtr, DecRef, Stop, Continue, BSTArrayBase, QSize, BSScrapArrayAllocator, BSScrapArray, QBuffer, pElement, uiCount, tmp, TKey, TValue, key_type, mapped_type, entry_type, TTraits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NoOpPreviousValueFunctor, SetAt, arKey, arValue, arFunctor, apEntry, apEnd, pEntry, arOther, begin, end, kIter, kEnd, eResult, auiCount, TypeInfo, RawType, NONE, OBJECT, STRING, INT, FLOAT, BOOL, ARRAY_OBJECT, ARRAY_STRING, ARRAY_INT, ARRAY_FLOAT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ARRAY_BOOL, ARRAY_TYPE_MAX, uData, pComplexTypeInfo, eRawType, aeRawType, apObjType, GetRawType, IFunction, PropertyTypeInfo, GetProperty, abSearchParents, sName, Object, Array, VarType, arType, arsValue, FromInt, aiValue, FromFloat, afValue, uiBits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FromBool, abValue, FromString, FromObject, DiffType, eType, AsObjectHandle, AsInt, AsFloat, AsString, AsBool, AsArray, arValues, eDiffType, arProperties, Severity, ERR_ERROR, ERR_WARNING, PostError, apMessage, arpType, GetTypeIDForScriptObject, CreateObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateArray, ForEachBoundObject, GetObjectHandlePolicy, GetObjectBindPolicy, BindObject, ahCObjHandle, arVM, apBindInterface, arTargetMap, ConvertSimpleValueToVar, arVar, auiCObjTarget, akMergedScript, arkProperties, aruiNonConvertedProperties: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSsprintf, auiSize, g_arrayNotCreatedFormat198b8a0, g_wrongTypeFormat198b900, g_noPropertyFormat198b970, g_objectNotCreatedFormat198ba10, g_wrongObjectFormat198ba80, g_elementOfProperty198b9e8, g_property198ba00, abAligned, arspOther: GUESS(low); names chosen here
// pOld, pNew, uiElement, arA, arB, bFound, pTableEnd, kObjectArrayFlag, IsComplex, IsLiteralArray, uiAddress, GetObjectType, GetElementObjectType, sParentObjName, sPropertyName, kType, uiPermissions: GUESS(low); names chosen here
// spGetFunction, spSetFunction, uiAutoVarIndex, uiUserFlags, sDocString, arName, QParent, spParentTypeInfo, apMem, spTypeInfo, SetString, SetObject, arspObject, SetArray, arspArray, fValue, kElementType, DIFF_ADD, DIFF_EDIT, DIFF_INHERITED: GUESS(low); names chosen here
// DIFF_DELETE, ahHandle, uiData, IForEachScriptObjectFunctor, aeSeverity, aruiTypeID, apFunctor, TypeCanBeBound, arTypeName, FindObjectFunctor, sTypeName, spObject, abArrayElement, auiIndex, TFunctor, result, spType: GUESS(low); names chosen here
// GetPtr, IncRef, IsArray, QName, QType, iSize, pBuffer, pHeap, uiAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetBits: GUESS(low); names chosen here
// IObjectHandlePolicy, VMHandle, VMTypeID: from bsscript/IObjectHandlePolicy.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44, for Variable::~Variable (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:43 holds the same helper as BSScrapArray::QBuffer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 holds the same helper as BSScrapArray::operator[] (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:108 holds the same helper as BSScrapArray::~BSScrapArray (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403b3600.cpp:55 holds the same helper as SwapValue (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404da9a0.cpp:77 holds the same helper as Object::operator delete (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 holds the same helper as Variable::~Variable (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 holds the same helper as BSTSmartPointer::BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 holds the same helper as BSTSmartPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141314cf0.cpp:116 holds the same helper as ObjectTypeInfo::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141314cf0.cpp:149 holds the same helper as IFunction::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:65 holds the same helper as Array::operator delete (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131d7d0.cpp:145 holds the same helper as iterator::operator++ (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141404620.cpp:502 holds the same helper as TypeInfo::TypeInfo (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:116 holds the same helper as BSTSmartPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743340.cpp:85 holds the same helper as ObjectTypeInfo::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779cd0.cpp:107 holds the same helper as Array::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779cd0.cpp:108 holds the same helper as Array::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_c_f5_mbsscraparray-bstarray.cpp:76 holds the same helper as BSScrapArray::Clear (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_f_f4_mbsintrusiverefcounted-bsscraparray-bstarray-nipoint3.cpp:79 holds the same helper as BSTSmartPointer::BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_b_o2_mbstarrayheap-bstarray.cpp:282 holds the same helper as TypeInfo::TypeInfo (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413a0000_3_o2.cpp:751 holds the same helper as TypeInfo::IsArray (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_2_f4.cpp:163 holds the same helper as IFunction::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_a_o2.cpp:87 holds the same helper as BSTScatterTableBase::ForEach (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_od.cpp:218 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bsscript/IObjectHandlePolicy.h"

inline const char* QString(const BSFixedString& arString) { return arString.value; }

int BSsprintf(char* apBuffer, std::size_t auiSize, const char* apFormat, ...);  // external: 0x118990

// The texts of the errors.
extern const char g_arrayNotCreatedFormat198b8a0[];  // external: 0x198b8a0
extern const char g_wrongTypeFormat198b900[];        // external: 0x198b900
extern const char g_noPropertyFormat198b970[];       // external: 0x198b970
extern const char g_objectNotCreatedFormat198ba10[];  // external: 0x198ba10
extern const char g_wrongObjectFormat198ba80[];      // external: 0x198ba80
extern const char g_elementOfProperty198b9e8[];      // external: 0x198b9e8
extern const char g_property198ba00[];               // external: 0x198ba00

// What the memory that a thread asks for is used for.
enum MEM_CONTEXT : std::uint32_t
{
    MC_VM_OBJECT = 0x16
};

class ScrapHeap
{
public:
    void Deallocate(void* apMemory);  // external: 0xcdfc60
};

// No data member is declared: the compared code only takes the object's address.
class MemoryManager
{
public:
    static MemoryManager& Instance();

    void SetUpOnce(std::uint32_t* a_state);                    // external: 0xcde810
    void Deallocate(void* apMemory, bool abAligned);          // external: 0xcde6a0
    ScrapHeap* GetThreadScrapHeap(std::uint32_t unk00 = 0);  // external: 0xcdd7e0
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;        // external: 0x369a810
extern std::uint32_t g_memoryManagerState;  // external: 0x369ac98

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    BSTSmartPointer(T* apPtr) : pPtr(apPtr) { Acquire(apPtr); }
    BSTSmartPointer(const BSTSmartPointer& arspOther) : pPtr(arspOther.pPtr) { Acquire(arspOther.pPtr); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& arspOther) : pPtr(arspOther.GetPtr())
    {
        Acquire(arspOther.GetPtr());
    }
    ~BSTSmartPointer() { Release(pPtr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& arspOther)
    {
        if (arspOther.pPtr != pPtr) {
            T* pOld = pPtr;
            T* pNew = arspOther.pPtr;
            Acquire(pNew);
            pPtr = pNew;
            Release(pOld);
        }
        return *this;
    }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    static void Acquire(T* apPtr)
    {
        if (apPtr) {
            apPtr->IncRef();
        }
    }

    static void Release(T* apPtr)
    {
        if (apPtr && apPtr->DecRef() == 0) {
            delete apPtr;
        }
    }

    T* pPtr;
};

namespace BSContainer
{
    enum ForEachResult
    {
        Stop = 0,
        Continue = 1
    };
}

// The number of elements of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // external: 0xce0970
    ~BSTArrayBase();  // external: 0xce0ca0

    std::uint32_t QSize() const { return iSize; }

    std::uint32_t iSize;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pHeap(nullptr), pBuffer(nullptr), uiAllocSize(0) {}

    void Deallocate();  // external: 0xce11f0

    void* pHeap;                // 00
    void* pBuffer;              // 08
    std::uint32_t uiAllocSize;  // 10
};

// A scratch array that destroys its elements.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() {}
    ~BSScrapArray() { Clear(); }

    T* QBuffer() const { return static_cast<T*>(pBuffer); }
    T& operator[](std::uint32_t auiIndex) { return QBuffer()[auiIndex]; }

    void Clear()
    {
        T* pElement = static_cast<T*>(pBuffer);
        if (pElement) {
            const std::uint32_t uiCount = iSize;
            for (std::uint32_t uiElement = 0; uiElement < uiCount; ++uiElement) {
                pElement->~T();
                ++pElement;
            }
            Deallocate();
            iSize = 0;
        }
    }
};

// Exchanges two values.
template <class T>
inline void SwapValue(T& arA, T& arB)
{
    T tmp = arA;
    arA = arB;
    arB = tmp;
}

// Marks the end of a chain of entries.
extern char g_kEmptyChain[];  // external: 0x20bca20

// A place of a hash table. It is in use when it has a next entry, which for the last one is the end mark.
template <class TKey, class TValue>
struct BSTScatterTableEntry
{
    TKey key;
    TValue value;
    BSTScatterTableEntry* pNext;
};

template <class TKey, class TValue>
struct BSTScatterTableTraits
{
    using key_type = TKey;
    using mapped_type = TValue;
    using entry_type = BSTScatterTableEntry<TKey, TValue>;
};

// Takes the memory of a table from the scratch heap of the thread that made it.
class BSTScatterTableScrapAllocator
{
public:
    BSTScatterTableScrapAllocator() : pThreadScrapHeap(MemoryManager::Instance().GetThreadScrapHeap()) {}

    ScrapHeap* pThreadScrapHeap;  // 00
};

template <class TTraits>
class BSTScatterTableKernel
{
public:
    using key_type = typename TTraits::key_type;
    using mapped_type = typename TTraits::mapped_type;
    using entry_type = typename TTraits::entry_type;

    // What to do with a value that is replaced: nothing.
    struct NoOpPreviousValueFunctor
    {
    };

    // Puts the value under the key, whether the key is new or not.
    bool SetAt(const key_type& arKey, const mapped_type& arValue, const NoOpPreviousValueFunctor& arFunctor = NoOpPreviousValueFunctor());  // external: 0x9bf8f0

    // Runs before an entry goes away; it does nothing.
    // noexcept: the function at 0x9c1390 is empty (merged as unmapped/leaves/Leaf9c1390), so it cannot throw, and the target's exception data has
    // no entry at this call. Declared the same way in the merged bsscript/ScrapVariableTable9bffc0.h.
    static void DiscardEntry(const key_type& arKey, mapped_type& arValue) noexcept;  // external: 0x9c1390

    std::uint32_t unk00;      // 00
    std::uint32_t uiSize;     // 04
    std::uint32_t uiFree;     // 08
    std::uint32_t uiLastFree; // 0C
    entry_type* pTerminator;  // 10

protected:
    BSTScatterTableKernel() : uiSize(0), uiFree(0), uiLastFree(0), pTerminator(reinterpret_cast<entry_type*>(g_kEmptyChain)) {}
};

template <class TTraits>
class BSTScatterTableBase : public BSTScatterTableKernel<TTraits>
{
public:
    using entry_type = typename TTraits::entry_type;

    // The first place in use from the given one on, or the end of the table.
    static entry_type* GetOccupied(entry_type* apEntry, const entry_type* apEnd)
    {
        bool bFound = false;
        entry_type* pEntry = apEntry;
        while (!bFound && pEntry < apEnd) {
            if (pEntry->pNext) {
                bFound = true;
            } else {
                ++pEntry;
            }
        }
        return pEntry;
    }

    // Goes through the places in use.
    struct iterator
    {
        iterator(entry_type* apEntry, entry_type* apEnd) : pCur(apEntry), pEnd(apEnd) {}

        iterator& operator++()
        {
            do {
                ++pCur;
            } while (pCur < pEnd && !pCur->pNext);
            return *this;
        }

        bool operator!=(const iterator& arOther) const { return pCur != arOther.pCur; }

        entry_type* pCur;
        entry_type* pEnd;
    };

    iterator begin() const
    {
        entry_type* pEntry = nullptr;
        entry_type* pTableEnd = nullptr;
        if (pTable) {
            pTableEnd = pTable + this->uiSize;
            pEntry = GetOccupied(pTable, pTableEnd);
        }
        return iterator(pEntry, pTableEnd);
    }

    iterator end() const
    {
        entry_type* pTableEnd = pTable ? pTable + this->uiSize : nullptr;
        return iterator(pTableEnd, pTableEnd);
    }

    template <class TFunctor>
    void ForEach(TFunctor& arFunctor) const
    {
        iterator kIter = begin();
        iterator kEnd = end();
        BSContainer::ForEachResult eResult = BSContainer::Continue;
        for (; kIter != kEnd && eResult == BSContainer::Continue; ++kIter) {
            eResult = arFunctor(kIter.pCur->key, kIter.pCur->value);
        }
    }

    void Swap(BSTScatterTableBase& arOther)
    {
        SwapValue(arOther.uiSize, this->uiSize);
        SwapValue(arOther.uiFree, this->uiFree);
        SwapValue(arOther.uiLastFree, this->uiLastFree);
        SwapValue(arOther.pTerminator, this->pTerminator);
        SwapValue(arOther.pTable, pTable);
    }

    // Empties the table and gives its memory back.
    void Clear()
    {
        if (pTable) {
            entry_type* pEntry = pTable;
            for (std::uint32_t uiCount = this->uiSize; uiCount;) {
                --uiCount;
                if (pEntry->pNext) {
                    BSTScatterTableKernel<TTraits>::DiscardEntry(pEntry->key, pEntry->value);
                    pEntry->pNext = nullptr;
                    pEntry->value.~mapped_type();
                    pEntry->key.~key_type();
                }
                ++pEntry;
            }
            kAllocator.pThreadScrapHeap->Deallocate(pTable);
            this->uiSize = 0;
            pTable = nullptr;
        } else {
            this->uiSize = 0;
        }
        this->uiFree = this->uiSize;
        this->uiLastFree = this->uiSize;
    }

    BSTScatterTableScrapAllocator kAllocator;  // 18
    entry_type* pTable;                        // 20

protected:
    using key_type = typename TTraits::key_type;
    using mapped_type = typename TTraits::mapped_type;

    BSTScatterTableBase() : pTable(nullptr) {}
    ~BSTScatterTableBase();  // external: 0x9bff00 for the simple values, 0x9bffc0 for the variables
};

// The word in front of a table.
struct BSTScatterTableHeader
{
    std::uint64_t unk00;  // 00
};

// A hash table that lives as long as a scratch buffer.
template <class TKey, class TValue>
class BSTScrapHashMap : public BSTScatterTableHeader, public BSTScatterTableBase<BSTScatterTableTraits<TKey, TValue>>
{
public:
    BSTScrapHashMap() {}
    explicit BSTScrapHashMap(std::uint32_t auiCount);  // external: 0x9bfc70 for the variables
};

namespace BSScript
{
    class ObjectTypeInfo;

    // The type of a script value: a simple type, or the address of an object type.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            NONE = 0,
            OBJECT = 1,
            STRING = 2,
            INT = 3,
            FLOAT = 4,
            BOOL = 5,
            ARRAY_OBJECT = 11,
            ARRAY_STRING = 12,
            ARRAY_INT = 13,
            ARRAY_FLOAT = 14,
            ARRAY_BOOL = 15,
            ARRAY_TYPE_MAX = 16
        };

        // Set in the address when the type is an array of the objects.
        static constexpr std::uint64_t kObjectArrayFlag = 1;

        TypeInfo()
        {
            // Clears all eight bytes first, because the type covers only the low four.
            uData.pComplexTypeInfo = nullptr;
            uData.eRawType = NONE;
        }

        TypeInfo(RawType aeRawType)
        {
            uData.pComplexTypeInfo = nullptr;
            uData.eRawType = aeRawType;
        }

        // The type of the instances of a script; without one, of any object.
        TypeInfo(ObjectTypeInfo* apObjType)
        {
            uData.pComplexTypeInfo = nullptr;
            if (apObjType) {
                uData.pComplexTypeInfo = apObjType;
            } else {
                uData.eRawType = OBJECT;
            }
        }

        bool IsComplex() const { return uData.eRawType >= ARRAY_TYPE_MAX; }
        bool IsLiteralArray() const
        {
            switch (uData.eRawType) {
            case ARRAY_OBJECT:
            case ARRAY_STRING:
            case ARRAY_INT:
            case ARRAY_FLOAT:
            case ARRAY_BOOL:
                return true;
            default:
                return false;
            }
        }
        bool IsArray() const { return IsLiteralArray() || (IsComplex() && (uData.uiAddress & kObjectArrayFlag) != 0); }

        RawType GetRawType() const
        {
            if (!IsComplex()) {
                return uData.eRawType;
            }
            return IsArray() ? ARRAY_OBJECT : OBJECT;
        }

        // The script that the value is an instance of.
        ObjectTypeInfo* GetObjectType() const { return IsComplex() && !IsArray() ? uData.pComplexTypeInfo : nullptr; }

        // The script that the elements of the array are instances of.
        // NOTE: original quirk: for an array of a simple type this gives the number of the type, without its low bit, as an address; it is used only for a saved object.
        ObjectTypeInfo* GetElementObjectType() const { return IsArray() ? reinterpret_cast<ObjectTypeInfo*>(uData.uiAddress & ~kObjectArrayFlag) : nullptr; }

        union
        {
            RawType eRawType;
            ObjectTypeInfo* pComplexTypeInfo;
            std::uint64_t uiAddress;
        } uData;  // 00
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    class IFunction
    {
    public:
        virtual ~IFunction();  // 00

        // The count is shared by several threads.
        void IncRef() { _InterlockedIncrement(&uiRefCount); }  // atomic: several threads hold references
        long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

        long uiRefCount;  // 08
    };

    // What a script says of one of its properties.
    class PropertyTypeInfo
    {
    public:
        TypeInfo GetType() const { return kType; }

        BSFixedString sParentObjName;            // 00
        BSFixedString sPropertyName;             // 08
        TypeInfo kType;                          // 10
        std::uint32_t uiPermissions;             // 18
        BSTSmartPointer<IFunction> spGetFunction;  // 20
        BSTSmartPointer<IFunction> spSetFunction;  // 28
        std::uint32_t uiAutoVarIndex;            // 30
        std::uint32_t uiUserFlags;               // 34
        BSFixedString sDocString;                // 38
    };
    static_assert(sizeof(PropertyTypeInfo) == 0x40, "PropertyTypeInfo size");

    // The description of a script.
    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();  // external: 0x1491e00

        PropertyTypeInfo GetProperty(const BSFixedString& arName, bool abSearchParents) const;  // external: 0x1492270

        const BSFixedString& QName() const { return sName; }
        const BSTSmartPointer<ObjectTypeInfo>& QParent() const { return spParentTypeInfo; }

        // The count is shared by several threads.
        void IncRef() { _InterlockedIncrement(&uiRefCount); }  // atomic: several threads hold references
        long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

        long uiRefCount;                                  // 00
        BSFixedString sName;                              // 08
        BSTSmartPointer<ObjectTypeInfo> spParentTypeInfo;  // 10
        std::uint64_t unk18[4];                           // 18
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    // An instance of a script.
    class Object
    {
    public:
        ~Object();               // external: 0x148e1a0
        void IncRef();           // external: 0x148eeb0
        std::uint32_t DecRef();  // external: 0x148ef60

        static void operator delete(void* apMem) { MemoryManager::Instance().Deallocate(apMem, false); }

        const BSTSmartPointer<ObjectTypeInfo>& QType() const { return spTypeInfo; }

        std::uint64_t unk00;                         // 00
        BSTSmartPointer<ObjectTypeInfo> spTypeInfo;  // 08
    };

    class Array;

    // A script value with its type.
    class Variable
    {
    public:
        Variable() : VarType(), uiValue(0) {}
        explicit Variable(const TypeInfo& arType) : VarType(arType), uiValue(0) {}
        ~Variable() { Cleanup(); }

        Variable& operator=(const Variable& arOther);          // external: 0x1491b00
        void SetString(const BSFixedString& arsValue);             // external: 0x14906d0
        void SetObject(const BSTSmartPointer<Object>& arspObject);  // external: 0x1490830
        void SetArray(const BSTSmartPointer<Array>& arspArray);    // external: 0x1490a30

        static Variable FromInt(std::int32_t aiValue)
        {
            Variable result(TypeInfo{TypeInfo::INT});
            result.uiValue = static_cast<std::uint32_t>(aiValue);
            return result;
        }
        // The bits of a number, as a script value keeps them.
        static std::uint32_t GetBits(float afValue)
        {
            std::uint32_t uiBits;
            memcpy(&uiBits, &afValue, sizeof(uiBits));
            return uiBits;
        }
        static Variable FromFloat(float afValue)
        {
            Variable result(TypeInfo{TypeInfo::FLOAT});
            result.uiValue = GetBits(afValue);
            return result;
        }
        static Variable FromBool(bool abValue)
        {
            Variable result(TypeInfo{TypeInfo::BOOL});
            result.uiValue = abValue ? 1 : 0;
            return result;
        }
        static Variable FromString(const BSFixedString& arsValue)
        {
            Variable result(TypeInfo{TypeInfo::STRING});
            result.SetString(arsValue);
            return result;
        }
        static Variable FromObject(const BSTSmartPointer<Object>& arspObject)
        {
            BSTSmartPointer<ObjectTypeInfo> spType;
            if (arspObject.GetPtr()) {
                spType = arspObject->QType();
            }
            Variable result(TypeInfo{spType.GetPtr()});
            result.SetObject(arspObject);
            return result;
        }

    private:
        void Cleanup();  // external: 0x1491a00

        TypeInfo VarType;       // 00
        std::uint64_t uiValue;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // An array of a script. Its elements follow it in memory.
    class Array
    {
    public:
        ~Array();  // external: 0x149bce0

        static void operator delete(void* apMem) { MemoryManager::Instance().Deallocate(apMem, false); }

        // The count is shared by several threads.
        void IncRef() { _InterlockedIncrement(&uiRefCount); }  // atomic: several threads hold references
        long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

        Variable& operator[](std::uint32_t auiIndex) { return reinterpret_cast<Variable*>(this + 1)[auiIndex]; }

        long uiRefCount;       // 00
        TypeInfo kElementType;  // 08
        std::uint32_t uiSize;  // 10
        std::uint64_t unk18;   // 18
    };
    static_assert(sizeof(Array) == 0x20, "Array size");

    class BoundScript
    {
    public:
        // How the value stands to the one of the base object.
        enum DiffType
        {
            DIFF_ADD = 0,
            DIFF_EDIT = 1,
            DIFF_INHERITED = 2,
            DIFF_DELETE = 3
        };

        // The value of a property as the game's data has it.
        class SimpleValue
        {
        public:
            ~SimpleValue();  // external: 0x1497120

            std::uint16_t GetType() const { return eType; }
            void AsObjectHandle(VMHandle& ahHandle) const;            // external: 0x1497640
            void AsInt(std::int32_t& aiValue) const;                  // external: 0x1497660
            void AsFloat(float& afValue) const;                       // external: 0x1497680
            void AsString(BSFixedString& arsValue) const;             // external: 0x14976a0
            void AsBool(bool& abValue) const;                         // external: 0x14976e0
            void AsArray(BSScrapArray<SimpleValue>& arValues) const;  // external: 0x1497700

            std::uint32_t eType : 16;  // 00
            DiffType eDiffType : 16;   // 02
            std::uint64_t uiData[2];       // 08
        };
    };

    // A script of an object, with what the object and the object that it is made from say of its properties.
    class MergedBoundScript
    {
    public:
        const BSFixedString& GetType() const;                                                               // external: 0x1498b60
        void GetProperties(BSTScrapHashMap<BSFixedString, BoundScript::SimpleValue>& arProperties) const;  // external: 0x1498c70
        std::uint32_t GetPropertyCount() const;                                                             // external: 0x1498c90

        BoundScript* pkChildScript;   // 00
        BoundScript* pkParentScript;  // 08
    };

    // Looks at the instances that an object has.
    class IForEachScriptObjectFunctor
    {
    public:
        virtual ~IForEachScriptObjectFunctor();                                                      // 00, external: 0x1496d90
        virtual BSContainer::ForEachResult operator()(const BSTSmartPointer<Object>& arspObject) = 0;  // 01
    };

    class ObjectBindPolicy;

    class IVirtualMachine
    {
    public:
        enum Severity
        {
            ERR_WARNING = 1,
            ERR_ERROR = 2
        };

        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual void Slot02();
        virtual void PostError(const char* apMessage, Severity aeSeverity) = 0;  // 03
        virtual void Slot04();
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual bool GetScriptObjectType(const BSFixedString& arName, BSTSmartPointer<ObjectTypeInfo>& arpType) = 0;  // 09
        virtual void Slot0A();
        virtual void Slot0B();
        virtual void Slot0C();
        virtual bool GetTypeIDForScriptObject(const BSFixedString& arName, VMTypeID& aruiTypeID) const = 0;  // 0D
        virtual void Slot0E();
        virtual void Slot0F();
        virtual void Slot10();
        virtual void Slot11();
        virtual void Slot12();
        virtual void Slot13();
        virtual void Slot14();
        virtual bool CreateObject(const BSFixedString& arName, BSTSmartPointer<Object>& arspObject) = 0;  // 15
        virtual bool CreateArray(const TypeInfo& arType, std::uint32_t auiSize, BSTSmartPointer<Array>& arspArray) = 0;  // 16
        virtual void Slot17();
        virtual void Slot18();
        virtual void Slot19();
        virtual void Slot1A();
        virtual void ForEachBoundObject(VMHandle ahHandle, IForEachScriptObjectFunctor* apFunctor) const = 0;  // 1B
        virtual void Slot1C();
        virtual void Slot1D();
        virtual void Slot1E();
        virtual void Slot1F();
        virtual void Slot20();
        virtual void Slot21();
        virtual void Slot22();
        virtual void Slot23();
        virtual void Slot24();
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void Slot2B();
        virtual void Slot2C();
        virtual IObjectHandlePolicy* GetObjectHandlePolicy() = 0;  // 2D
        virtual void Slot2E();
        virtual ObjectBindPolicy* GetObjectBindPolicy() = 0;  // 2F
    };

    // What the game knows of the objects that scripts are bound to.
    class IVMObjectBindInterface
    {
    public:
        virtual ~IVMObjectBindInterface();
        virtual void Slot01();
        virtual bool TypeCanBeBound(const BSFixedString& arTypeName, VMHandle ahHandle) = 0;  // 02
    };

    // Ties scripts to the objects of the game.
    class ObjectBindPolicy
    {
    public:
        virtual ~ObjectBindPolicy();

        void BindObject(BSTSmartPointer<Object>& arspObject, VMHandle ahHandle);  // external: 0x1489b40

        IVirtualMachine* pVM;                    // 08
        IVMObjectBindInterface* pBindInterface;  // 10
    };
}

namespace GameScript
{
    // Finds the instance of one script among those that an object has.
    class FindObjectFunctor : public BSScript::IForEachScriptObjectFunctor
    {
    public:
        explicit FindObjectFunctor(const BSFixedString& arTypeName) : sTypeName(arTypeName) {}

        BSContainer::ForEachResult operator()(const BSTSmartPointer<BSScript::Object>& arspObject) override;  // external: 0x9c0a40

        BSFixedString sTypeName;                 // 08
        BSTSmartPointer<BSScript::Object> spObject;  // 10
    };

    // Turns the saved value of one property into a script value.
    struct ConvertPropertyFunctor
    {
        ConvertPropertyFunctor(std::uint64_t ahCObjHandle, const BSTSmartPointer<BSScript::ObjectTypeInfo>& apObjType, BSScript::IVirtualMachine& arVM,
                               BSScript::IVMObjectBindInterface* apBindInterface, BSTScrapHashMap<BSFixedString, BSScript::Variable>& arTargetMap)
            : hCObjHandle(ahCObjHandle), pObjType(apObjType), rVM(arVM), pBindInterface(apBindInterface), rTargetMap(arTargetMap), uiNonConvertedProperties(0)
        {
        }

        BSContainer::ForEachResult operator()(const BSFixedString& arName, const BSScript::BoundScript::SimpleValue& arValue);  // compared: 0x9c02d0

        // Makes a script value of a saved one; false when the script instance of a saved object can be neither found nor made.
        bool ConvertSimpleValueToVar(const BSScript::BoundScript::SimpleValue& arValue, BSScript::ObjectTypeInfo* apObjType, const BSFixedString& arName, bool abArrayElement,
                                     BSScript::Variable& arVar);  // compared: 0x9c0dc0

        std::uint64_t hCObjHandle;                                       // 00
        BSTSmartPointer<BSScript::ObjectTypeInfo> pObjType;              // 08
        BSScript::IVirtualMachine& rVM;                                  // 10
        BSScript::IVMObjectBindInterface* pBindInterface;                // 18
        BSTScrapHashMap<BSFixedString, BSScript::Variable>& rTargetMap;  // 20
        std::uint32_t uiNonConvertedProperties;                          // 28
    };

    class ObjectBindPolicy : public BSScript::ObjectBindPolicy
    {
    public:
        // Turns the saved property values of a script into script values.
        void ConvertProperties(std::uint64_t auiCObjTarget, const BSScript::MergedBoundScript& akMergedScript, BSTScrapHashMap<BSFixedString, BSScript::Variable>& arkProperties,
                               std::uint32_t& aruiNonConvertedProperties) const;  // compared: 0x9bd620
    };
}

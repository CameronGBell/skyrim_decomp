// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSScript, Stack, DumpDebugInfo, DumpBaseDebugInfo, akCallQuery, arkErrorLogger, ErrorLogger, Severity, ERR_INFO: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TypeInfo, RawType and its values, GetRawType, IsArray, uData, eRawType, pComplexTypeInfo, Object, GetHandle, IncRef, DecRef, pHandlePolicy, Variable, VarType, uiValue, QType, AsObjectReference, CastToString, Cleanup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectTypeInfo, QName, sName, QString, Internal, IFuncCallQuery, CallType and its values, GetFunctionCallInfo, BSTSmartPointer, Acquire, Release, pPtr, GetPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase, BSScrapArrayAllocator, BSScrapArray, Deallocate, Clear, pHeap, pBuffer, uiAllocSize, iSize, QSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSsprintf, g_selfFormat1b24de0, g_unknownSelf1b24de8, g_nameSeparator17f5da0, g_unknownObject1b24b18, g_requestedCall1b24e00, g_paramFormat1b24e18, uiAddress, kObjectFlag, unk<offset>: GUESS(low); names chosen here
// PostError, apMessage, pElement, uiRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IObjectHandlePolicy, VMHandle: from bsscript/IObjectHandlePolicy.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSFixedStringCS: from bscore/BSFixedStringCS_14dd760.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:108 holds the same helper as BSScrapArray::~BSScrapArray (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404da9a0.cpp:77 holds the same helper as Object::operator delete (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 holds the same helper as Variable::~Variable (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 holds the same helper as BSTSmartPointer::BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 holds the same helper as BSTSmartPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141314cf0.cpp:116 holds the same helper as ObjectTypeInfo::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141404620.cpp:502 holds the same helper as TypeInfo::TypeInfo (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743340.cpp:85 holds the same helper as ObjectTypeInfo::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_b_o2.cpp:299 holds the same helper as BSScrapArray::operator[] (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_c_f5_mbsscraparray-bstarray.cpp:76 holds the same helper as BSScrapArray::Clear (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_d_f4.cpp:162 holds the same helper as IFuncCallQuery::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_d_f4.cpp:163 holds the same helper as IFuncCallQuery::DecRef (found by the origin check; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44, for Variable::~Variable (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_od.cpp:218 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/MemoryManager.h"
#include "bsscript/IObjectHandlePolicy.h"

int BSsprintf(char* apBuffer, std::size_t auiSize, const char* apFormat, ...);  // external: 0x118990

// The texts of the log.
extern const char g_selfFormat1b24de0[];      // external: 0x1b24de0
extern const char g_unknownSelf1b24de8[];     // external: 0x1b24de8
extern const char g_nameSeparator17f5da0[];   // external: 0x17f5da0
extern const char g_unknownObject1b24b18[];   // external: 0x1b24b18
extern const char g_requestedCall1b24e00[];   // external: 0x1b24e00
extern const char g_paramFormat1b24e18[];     // external: 0x1b24e18

inline const char* QString(const BSFixedString& arString) { return arString.value; }

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    BSTSmartPointer(const BSTSmartPointer& arOther) : pPtr(arOther.pPtr) { Acquire(arOther.pPtr); }
    ~BSTSmartPointer() { Release(pPtr); }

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

    T& operator[](std::uint32_t auiIndex) { return static_cast<T*>(pBuffer)[auiIndex]; }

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
            ARRAY_TYPE_START = 10,
            ARRAY_OBJECT = 11,
            ARRAY_BOOL = 15,
            ARRAY_TYPE_MAX = 16
        };

        static constexpr std::uint64_t kObjectFlag = 1;

        TypeInfo()
        {
            // Clears all eight bytes first, because the type covers only the low four.
            uData.pComplexTypeInfo = nullptr;
            uData.eRawType = NONE;
        }

        // Whether the type is an array; the low bit of the address marks an array of objects.
        bool IsArray() const { return (uData.eRawType >= ARRAY_OBJECT && uData.eRawType <= ARRAY_BOOL) || (uData.uiAddress & kObjectFlag) != 0; }

        RawType GetRawType() const
        {
            if (uData.eRawType < ARRAY_TYPE_MAX) {
                return uData.eRawType;
            }
            return IsArray() ? ARRAY_OBJECT : OBJECT;
        }

        union
        {
            RawType eRawType;
            ObjectTypeInfo* pComplexTypeInfo;
            std::uint64_t uiAddress;
        } uData;  // 00
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    // An instance of a script.
    class Object
    {
    public:
        ~Object();                    // external: 0x148e1a0
        VMHandle GetHandle() const;   // external: 0x148e250
        void IncRef();                // external: 0x148eeb0
        std::uint32_t DecRef();       // external: 0x148ef60

        static void operator delete(void* apMem) { MemoryManager::Instance().Deallocate(apMem, false); }

        static IObjectHandlePolicy* pHandlePolicy;  // external: 0x33d3750
    };

    // A script value with its type.
    class Variable
    {
    public:
        Variable() : VarType(), uiValue(0) {}
        ~Variable() { Cleanup(); }

        const TypeInfo& QType() const { return VarType; }
        const BSTSmartPointer<Object>& AsObjectReference() const;                                                                   // external: 0x1490780
        void CastToString(char* asBuffer, std::uint32_t auiBufferSize, bool abQuoteStringType, bool abObjectHandleOnly) const;  // external: 0x14915c0

    private:
        void Cleanup();  // external: 0x1491a00

        TypeInfo VarType;       // 00
        std::uint64_t uiValue;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // The description of a script.
    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();  // external: 0x1491e00

        // The count is shared by several threads.
        void IncRef() { _InterlockedIncrement(&uiRefCount); }
        long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

        const BSFixedString& QName() const { return sName; }

        long uiRefCount;         // 00
        BSFixedString sName;     // 08
        std::uint64_t unk10[5];  // 10
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    namespace Internal
    {
        // A function call that a script asked for.
        class IFuncCallQuery
        {
        public:
            enum CallType : std::uint32_t
            {
                METHOD = 0,
                STATIC = 1,
                PROP_GET = 2,
                PROP_SET = 3
            };

            virtual ~IFuncCallQuery();                                                                                                                                                                 // 0
            virtual bool GetFunctionCallInfo(CallType& aeCallType, BSTSmartPointer<ObjectTypeInfo>& arkObjType, BSFixedStringCS& arsFuncName, Variable& arkSelf, BSScrapArray<Variable>& arkArgs) const = 0;  // 1

            // The count is shared by several threads.
            void IncRef() { _InterlockedIncrement(&uiRefCount); }
            long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

            long uiRefCount;  // 08
        };
    }

    class ErrorLogger
    {
    public:
        enum Severity
        {
            ERR_INFO = 0
        };

        void PostError(const char* apMessage, Severity aeSeverity);  // external: 0x1499d90
    };

    // The calls that a script thread is in.
    class Stack
    {
    public:
        // Writes the stack and the call it asks for to the log.
        void DumpDebugInfo(const BSTSmartPointer<Internal::IFuncCallQuery>& akCallQuery, ErrorLogger& arkErrorLogger) const;  // compared: 0x14a0170

    private:
        void DumpBaseDebugInfo(ErrorLogger& arkErrorLogger) const;  // external: 0x14a0ac0
    };
}

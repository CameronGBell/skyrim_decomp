// Source exposure: mixed (community declarations; sibling sources through the merged bsscript/Unk14a0170.h and the included headers; the pinned image listing).
// Code origin: declarations after the merged bsscript/Unk14a0170.h and the community headers, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Stack, StackFrame, IFunction, GetName, GetSourceFilename, TranslateIPToLineNumber, previousFrame, owningFunction, owningObjectType, instructionPointer, self, frames, top, pages, policy, profilePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TypeInfo, RawType and its values, GetRawType, IsArray, uData, eRawType, pComplexTypeInfo, Object, GetHandle, IncRef, DecRef, pHandlePolicy, Variable, QType, ObjectTypeInfo, sName, uiValue, VarType, Cleanup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/Unk14a0170.h
// Variable::GetObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/ObjectTypeInfo_1492e00.h
// BSsprintf: GUESS(low); as in that header
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the move constructor that bscore/BSFixedString.h does not declare
// GetStackTrace, AddMoved, ReserveMore, a_count, kLineSize, kNumberSize, kScriptContext, uiAddress, kObjectFlag, a_lines, a_item, a_object, a_string, a_rhs, apMem, a_indexPtr, a_lineNumberOut, a_frame, unk00, unk04, unk10, unk24, unk5C: GUESS(low)
// g_emptyTrace33d38e0, g_selfFormat1b24afc, g_unknownSelf1b24b08, g_unknownObject1b24b18, g_nameSeparator17f5da0, g_beforeSource1b24b2c, g_beforeLine1b24b38, g_lineFormat1b58908, g_unknownLine1b58894, g_unknownFunction1b24b40: GUESS(low)
// value, BSScrapArray, ScrapFunctor, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, BSIntrusiveRefCounted, AutoMemContext, MemoryManager, IObjectHandlePolicy, VMHandle: from the included headers, labelled there
// Adapted bodies: TypeInfo (constructor, IsArray, GetRawType), the Variable default constructor and destructor and Object::operator delete as in the merged bsscript/Unk14a0170.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0); the Variable copy constructor, which sets no type and then assigns, after the merged bsscript/ObjectTypeInfo_1492e00.h; the two share steps for Object after Acquire and Release there; BSScrapArray::Clear, BSScrapArray::Add, BSScrapArray::SetAllocSize, BSScrapArray::operator[] and BSScrapArray::~BSScrapArray, through bscore/BSScrapArray_bea4f0.h (its own source lines name bscore/BSTSmallArray_19aa30.h, bscore/BSTArray2d3e00.h and IAnimationGraphManagerHolder_553620.h); BSTSmartPointer and BSTSmartPointerIntrusiveRefCount through bscore/BSTSmartPointer_194880.h (from bsscript/SkyrimVM_9d7450.h); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the lines that name a script object follow BSScript::Stack::DumpDebugInfo of the merged bsscript/Unk14a0170.cpp (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbsscraparray-bstarray.cpp:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:601
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141404620.cpp:502 resembles TypeInfo::TypeInfo (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279b790.cpp:49 resembles TypeInfo::IsArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_a_f4_mbstarrayheap-bstarray.cpp:287 resembles TypeInfo::GetRawType (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404da9a0.cpp:77 resembles Object::operator delete (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:23549 resembles Object::operator delete (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:162 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14274b100.cpp:60 resembles Variable::Variable (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount::Acquire and Release resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9 and :14, and Variable::~Variable its src/RE/V/Variable.cpp:44 (MIT; found by the origin check; not opened)
// Variable::~Variable also resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0; found by the origin check; not opened; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSScrapArray_bea4f0.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "bsscript/IObjectHandlePolicy.h"

int BSsprintf(char* apBuffer, std::size_t auiSize, const char* apFormat, ...);  // external: 0x118990

extern const BSFixedString g_emptyTrace33d38e0;  // data at 0x33d38e0
extern const char g_selfFormat1b24afc[];         // data at 0x1b24afc
extern const char g_unknownSelf1b24b08[];        // data at 0x1b24b08
extern const char g_unknownObject1b24b18[];      // data at 0x1b24b18
extern const char g_nameSeparator17f5da0[];      // data at 0x17f5da0
extern const char g_beforeSource1b24b2c[];       // data at 0x1b24b2c
extern const char g_beforeLine1b24b38[];         // data at 0x1b24b38
extern const char g_lineFormat1b58908[];         // data at 0x1b58908
extern const char g_unknownLine1b58894[];        // data at 0x1b58894
extern const char g_unknownFunction1b24b40[];    // data at 0x1b24b40

// A pooled string handle. The merged bscore/BSFixedString.h has no move constructor, which the lines are appended with.
class BSFixedString
{
public:
    BSFixedString() : value(nullptr) {}
    BSFixedString(const char* a_string);           // callee at 0xeb0f90
    BSFixedString(const BSFixedString& a_rhs);     // callee at 0xeb1040
    BSFixedString(BSFixedString&& a_rhs);          // callee at 0xeb1090
    ~BSFixedString();                              // callee at 0xeb1100

    const char* value;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

namespace BSScript
{
    // The type of a script value: a simple type, or the address of an object type.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            NONE = 0,
            OBJECT = 1,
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
            RawType       eRawType;
            void*         pComplexTypeInfo;
            std::uint64_t uiAddress;
        } uData;  // 00
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    // An instance of a script.
    class Object
    {
    public:
        ~Object();                   // external: 0x148e1a0
        VMHandle GetHandle() const;  // external: 0x148e250
        void IncRef();               // external: 0x148eeb0
        std::uint32_t DecRef();      // external: 0x148ef60

        static void operator delete(void* apMem) { MemoryManager::Instance().Deallocate(apMem, false); }

        static IObjectHandlePolicy* pHandlePolicy;  // external: 0x33d3750
    };

}

// A script object counts its holders through calls of its own; the last holder deletes it.
template <>
struct BSTSmartPointerIntrusiveRefCount<BSScript::Object>
{
    // Adds a share, if there is an object, and hands the object on.
    static BSScript::Object* Acquire(BSScript::Object* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
        return a_object;
    }

    // Drops a share.
    static void Release(BSScript::Object* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};

namespace BSScript
{
    // A script value with its type.
    class Variable
    {
    public:
        Variable() : VarType(), uiValue(0) {}
        Variable(const Variable& a_rhs) : VarType(), uiValue(0) { *this = a_rhs; }
        ~Variable() { Cleanup(); }
        Variable& operator=(const Variable& a_rhs);  // external: 0x1491b00

        const TypeInfo& QType() const { return VarType; }
        const BSTSmartPointer<Object>& GetObject() const;  // external: 0x1490780

    private:
        void Cleanup();  // external: 0x1491a00

        TypeInfo      VarType;  // 00
        std::uint64_t uiValue;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // The description of a script.
    class ObjectTypeInfo : public BSIntrusiveRefCounted
    {
    public:
        ~ObjectTypeInfo();  // external: 0x1491e00

        BSFixedString sName;  // 08
        std::uint64_t unk10[5];    // 10
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    // A function of a script. Partial view: the slots that are not called keep their numbers as names.
    class IFunction : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IFunction();                                                                                  // 00
        virtual const BSFixedString& GetName() const;                                                          // 01
        virtual void Slot02();                                                                                 // 02
        virtual void Slot03();                                                                                 // 03
        virtual void Slot04();                                                                                 // 04
        virtual void Slot05();                                                                                 // 05
        virtual void Slot06();                                                                                 // 06
        virtual void Slot07();                                                                                 // 07
        virtual void Slot08();                                                                                 // 08
        virtual void Slot09();                                                                                 // 09
        virtual void Slot0A();                                                                                 // 0A
        virtual void Slot0B();                                                                                 // 0B
        virtual void Slot0C();                                                                                 // 0C
        virtual void Slot0D();                                                                                 // 0D
        virtual void Slot0E();                                                                                 // 0E
        virtual void Slot0F();                                                                                 // 0F
        virtual const BSFixedString& GetSourceFilename() const;                                                // 10
        virtual bool TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const;  // 11
    };

    class Stack;

    // One call that a script thread is in.
    class StackFrame
    {
    public:
        Stack*                          unk00;               // 00
        StackFrame*                     previousFrame;       // 08
        BSTSmartPointer<IFunction>      owningFunction;      // 10
        BSTSmartPointer<ObjectTypeInfo> owningObjectType;    // 18
        std::uint32_t                   instructionPointer;  // 20
        std::uint32_t                   unk24;               // 24
        Variable                        self;                // 28
    };
    static_assert(offsetof(StackFrame, self) == 0x28, "StackFrame::self offset");

    // The calls that a script thread is in. Partial view: the members up to the topmost call.
    class Stack : public BSIntrusiveRefCounted
    {
    public:
        // Writes one line for each call, the newest first.
        void GetStackTrace(BSScrapArray<BSFixedString>& a_lines) const;  // compared: 0x149e920

        std::uint32_t                      unk04;          // 04
        void*                              policy;         // 08
        void*                              profilePolicy;  // 10
        std::uint64_t                      pages[8];       // 18, the memory pages of the calls; not read here
        std::uint32_t                      frames;         // 58
        std::uint32_t                      unk5C;          // 5C
        StackFrame*                        top;            // 60
    };
    static_assert(offsetof(Stack, frames) == 0x58, "Stack::frames offset");
}

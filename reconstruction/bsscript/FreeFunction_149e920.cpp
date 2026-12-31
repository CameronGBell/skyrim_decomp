// Source exposure: mixed (community declarations; sibling sources through the merged bsscript/Unk14a0170.h and the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the way a script object is named follows the merged bsscript/Unk14a0170.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x149e920 BSScript::Stack::GetStackTrace
// CI hash: 0x149e920 ?GetStackTrace@Stack@BSScript@@QEBAXAEAV?$BSScrapArray@VBSFixedString@@@@@Z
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
#include "FreeFunction_149e920.h"

#include <new>

namespace
{
constexpr std::uint32_t kLineSize = 1024;
// Room for a line number.
constexpr std::uint32_t kNumberSize = 16;
// The allocation context that the lines are made in.
constexpr std::uint32_t kScriptContext = 0x14;

// Appends a string by moving it; the merged array only appends copies.
// NOTE: original: the place is used even when the array could not grow.
inline void AddMoved(BSScrapArray<BSFixedString>& a_lines, BSFixedString&& a_item)
{
    const std::uint32_t index = a_lines.AddUninitialized(ScrapFunctor(a_lines), a_lines.capacity, sizeof(BSFixedString));
    new (&a_lines[index]) BSFixedString(static_cast<BSFixedString&&>(a_item));
}

// Gets room for more lines on top of those held.
inline void ReserveMore(BSScrapArray<BSFixedString>& a_lines, std::uint32_t a_count)
{
    if (a_lines.QSize() + a_count > a_lines.QAllocSize()) {
        a_lines.SetAllocSize(a_lines.QSize() + a_count);
    }
}
}

// Replaces the lines with one for each call of the stack: the object, the script, the function, its source file and
// the line. A stack without calls gives one fixed line.
void BSScript::Stack::GetStackTrace(BSScrapArray<BSFixedString>& a_lines) const
{
    const AutoMemContext memoryContext(kScriptContext);
    a_lines.Clear();
    if (frames == 0) {
        a_lines.Add(g_emptyTrace33d38e0);
        return;
    }

    ReserveMore(a_lines, frames);
    const StackFrame* frame = top;
    while (frame) {
        char     buffer[kLineSize];
        const Variable self(frame->self);
        if (self.QType().GetRawType() == TypeInfo::OBJECT) {
            const BSTSmartPointer<Object> object(self.GetObject());
            BSFixedString                 handle;
            Object::pHandlePolicy->ConvertHandleToString(object->GetHandle(), handle);
            BSsprintf(buffer, kLineSize, g_selfFormat1b24afc, handle.value);
        } else {
            strcpy_s(buffer, kLineSize, g_unknownSelf1b24b08);
        }

        BSTSmartPointer<ObjectTypeInfo> type;
        type = frame->owningObjectType;
        if (type) {
            strcat_s(buffer, kLineSize, type->sName.value);
            strcat_s(buffer, kLineSize, g_nameSeparator17f5da0);
        } else {
            strcat_s(buffer, kLineSize, g_unknownObject1b24b18);
        }

        BSTSmartPointer<IFunction> function;
        function = frame->owningFunction;
        if (function) {
            strcat_s(buffer, kLineSize, function->GetName().value);
            strcat_s(buffer, kLineSize, g_beforeSource1b24b2c);
            strcat_s(buffer, kLineSize, function->GetSourceFilename().value);
            strcat_s(buffer, kLineSize, g_beforeLine1b24b38);
            std::uint32_t line = 0;
            if (function->TranslateIPToLineNumber(frame->instructionPointer, line)) {
                char number[kNumberSize];
                BSsprintf(number, kNumberSize, g_lineFormat1b58908, line);
                strcat_s(buffer, kLineSize, number);
            } else {
                strcat_s(buffer, kLineSize, g_unknownLine1b58894);
            }
        } else {
            strcat_s(buffer, kLineSize, g_unknownFunction1b24b40);
        }

        AddMoved(a_lines, BSFixedString(buffer));
        frame = frame->previousFrame;
    }
}

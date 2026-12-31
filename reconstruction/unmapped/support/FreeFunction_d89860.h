// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Scaleform DocView/GASFnCall/ASStringNode signatures follow thirdparty/scaleform/CallText_dd5790.h and DocView_e4f8e0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_d89860, ASStringNode_d89860, ASString_d89860, GASValue_d89860, ObjectInterface_d89860, GASFnCall_d89860, StyledText_d89860, EditorState_d89860, EditorKit_d89860, DocView_d89860, TextBinding_d89860, MovieRoot_d89860, CharacterBase_d89860, EditTextChar_d89860, g_globalHeap_d89860, DecodeUTF8_d89860, Functiond89860: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Alloc, Free, data, unk08, refCount, Release, ReleaseNode, node, GetLength, ToString, ToStringImpl, GetObjectType, unk00, thisPtr, unk18, env, nArgs, Arg, defaultParaFormat, defaultTextFormat, anchorPos, cursorPos, state, SetCursorPos, styledText, editorKit, ReplaceText, SetParagraphFormat, SetTextFormat, boundPtr, flags, GetMovieRoot, unkA0, docView, unk120, binding, a_size, a_info, a_ptr, a_env, a_precision, a_debug, a_index, a_pos, a_flag, a_text, a_start, a_end, a_len, a_fmt, a_dst, a_src, a_maxBytes, a_fn, self, str, textFmt, paraFmt, len, selA, selB, startPos, endPos, stackBuf, heapBuf, newPos, root: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial Scaleform memory heap exposing Alloc (slot 10, +0x50) and Free (slot 12, +0x60).
class MemoryHeap_d89860
{
public:
    virtual void  Slot00();                                           // 00
    virtual void  Slot01();                                           // 01
    virtual void  Slot02();                                           // 02
    virtual void  Slot03();                                           // 03
    virtual void  Slot04();                                           // 04
    virtual void  Slot05();                                           // 05
    virtual void  Slot06();                                           // 06
    virtual void  Slot07();                                           // 07
    virtual void  Slot08();                                           // 08
    virtual void  Slot09();                                           // 09
    virtual void* Alloc(std::size_t a_size, const void* a_info = 0);  // 0A (+0x50)
    virtual void  Slot0B();                                           // 0B
    virtual void  Free(void* a_ptr);                                  // 0C (+0x60)
};

extern MemoryHeap_d89860* g_globalHeap_d89860;  // data at 0x3275ae0

// Reference-counted ActionScript string node.
struct ASStringNode_d89860
{
    inline void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    void ReleaseNode();  // callee at 0xd0a7e0

    const char*   data;      // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(ASStringNode_d89860, refCount) == 0x10, "ASStringNode_d89860::refCount offset");

// ActionScript string handle releasing its node on destruction.
class ASString_d89860
{
public:
    ~ASString_d89860() { node->Release(); }

    std::uint32_t GetLength() const;  // callee at 0xd0a470

    ASStringNode_d89860* node;  // 00
};
static_assert(sizeof(ASString_d89860) == 0x08, "ASString_d89860 size");

// Partial ActionScript value declaring ToStringImpl at 0xd0ead0.
class GASValue_d89860
{
public:
    inline ASString_d89860 ToString(void* a_env) const { return ToStringImpl(a_env, -1, false); }

    ASString_d89860 ToStringImpl(void* a_env, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0
};

// ActionScript object interface base class placed at +0x98 inside EditTextChar_d89860.
class ObjectInterface_d89860
{
public:
    virtual void         Slot00();              // 00
    virtual void         Slot01();              // 01
    virtual std::int32_t GetObjectType() const; // 02 (+0x10)
};

// ActionScript native function call context.
struct GASFnCall_d89860
{
    const GASValue_d89860* Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint8_t            unk00[0x10];  // 00
    ObjectInterface_d89860* thisPtr;      // 10
    std::uint8_t            unk18[0x18];  // 18
    void*                   env;          // 30
    std::int32_t            nArgs;        // 38
};
static_assert(offsetof(GASFnCall_d89860, thisPtr) == 0x10, "GASFnCall_d89860::thisPtr offset");
static_assert(offsetof(GASFnCall_d89860, env) == 0x30, "GASFnCall_d89860::env offset");
static_assert(offsetof(GASFnCall_d89860, nArgs) == 0x38, "GASFnCall_d89860::nArgs offset");

// Partial styled text document holding default paragraph and text formats.
struct StyledText_d89860
{
    std::uint8_t unk00[0x30];        // 00
    const void*  defaultParaFormat;  // 30
    const void*  defaultTextFormat;  // 38
};
static_assert(offsetof(StyledText_d89860, defaultParaFormat) == 0x30, "StyledText_d89860::defaultParaFormat offset");
static_assert(offsetof(StyledText_d89860, defaultTextFormat) == 0x38, "StyledText_d89860::defaultTextFormat offset");

// Partial editor cursor/selection state holding anchor and cursor character indices.
struct EditorState_d89860
{
    std::uint8_t unk00[0x38];  // 00
    std::size_t  anchorPos;    // 38
    std::size_t  cursorPos;    // 40
};
static_assert(offsetof(EditorState_d89860, anchorPos) == 0x38, "EditorState_d89860::anchorPos offset");
static_assert(offsetof(EditorState_d89860, cursorPos) == 0x40, "EditorState_d89860::cursorPos offset");

// Partial text editor kit exposing selection state and cursor setter at 0xe536d0.
struct EditorKit_d89860
{
    void SetCursorPos(std::size_t a_pos, bool a_flag);  // callee at 0xe536d0

    std::uint8_t        unk00[0x10];  // 00
    EditorState_d89860* state;        // 10
};
static_assert(offsetof(EditorKit_d89860, state) == 0x10, "EditorKit_d89860::state offset");

// Partial Scaleform text document view declaring ReplaceText (0xe4f8e0), SetParagraphFormat (0xe4fe00), and SetTextFormat (0xe50030).
struct DocView_d89860
{
    std::size_t ReplaceText(const wchar_t* a_text, std::size_t a_start, std::size_t a_end, std::size_t a_len);  // callee at 0xe4f8e0
    void        SetParagraphFormat(const void* a_fmt, std::size_t a_start, std::size_t a_end);                  // callee at 0xe4fe00
    void        SetTextFormat(const void* a_fmt, std::size_t a_start, std::size_t a_end);                       // callee at 0xe50030

    std::uint8_t       unk00[0x10];   // 000
    StyledText_d89860* styledText;    // 010
    std::uint8_t       unk18[0x168];  // 018
    EditorKit_d89860*  editorKit;     // 180
};
static_assert(offsetof(DocView_d89860, styledText) == 0x10, "DocView_d89860::styledText offset");
static_assert(offsetof(DocView_d89860, editorKit) == 0x180, "DocView_d89860::editorKit offset");

// Partial text variable binding entry.
struct TextBinding_d89860
{
    void* boundPtr;  // 00
};

// Partial movie root exposing dirty flags at +0x25E0.
struct MovieRoot_d89860
{
    std::uint8_t  unk00[0x25E0];  // 0000
    std::uint32_t flags;          // 25E0
};
static_assert(offsetof(MovieRoot_d89860, flags) == 0x25E0, "MovieRoot_d89860::flags offset");

// Primary character base subobject (0x98 bytes) declaring GetMovieRoot at slot 21 (+0xA8).
class CharacterBase_d89860
{
public:
    virtual void            Slot00();              // 00
    virtual void            Slot01();              // 01
    virtual void            Slot02();              // 02
    virtual void            Slot03();              // 03
    virtual void            Slot04();              // 04
    virtual void            Slot05();              // 05
    virtual void            Slot06();              // 06
    virtual void            Slot07();              // 07
    virtual void            Slot08();              // 08
    virtual void            Slot09();              // 09
    virtual void            Slot0A();              // 0A
    virtual void            Slot0B();              // 0B
    virtual void            Slot0C();              // 0C
    virtual void            Slot0D();              // 0D
    virtual void            Slot0E();              // 0E
    virtual void            Slot0F();              // 0F
    virtual void            Slot10();              // 10
    virtual void            Slot11();              // 11
    virtual void            Slot12();              // 12
    virtual void            Slot13();              // 13
    virtual void            Slot14();              // 14
    virtual MovieRoot_d89860* GetMovieRoot();      // 15 (+0xA8)

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(CharacterBase_d89860) == 0x98, "CharacterBase_d89860 size");

// Partial editable text field character combining CharacterBase_d89860 (+0x00) and ObjectInterface_d89860 (+0x98).
class EditTextChar_d89860 : public CharacterBase_d89860, public ObjectInterface_d89860
{
public:
    std::uint8_t        unkA0[0x78];   // 0A0
    DocView_d89860*     docView;       // 118
    std::uint8_t        unk120[0x50];  // 120
    TextBinding_d89860* binding;       // 170
};
static_assert(offsetof(EditTextChar_d89860, docView) == 0x118, "EditTextChar_d89860::docView offset");
static_assert(offsetof(EditTextChar_d89860, binding) == 0x170, "EditTextChar_d89860::binding offset");

void DecodeUTF8_d89860(wchar_t* a_dst, const char* a_src, std::size_t a_maxBytes);  // callee at 0xd04c20

// Replaces the current text selection in a text field with the string argument and updates cursor and formatting.
void Functiond89860(const GASFnCall_d89860& a_fn);  // compared: 0xd89860

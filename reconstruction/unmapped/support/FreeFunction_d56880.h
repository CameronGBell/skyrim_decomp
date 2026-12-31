// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond56880, Heap_d56880, g_globalHeap_d56880, Cxform_d56880, g_identityCxform_d56880, Matrix2D_d56880, g_identityMatrix_d56880, ResourceId_d56880, StringNode_d56880, String_d56880, FilterArray_d56880, CharPosInfo_d56880, RefCore_d56880, Character_d56880, CharPtr_d56880, Sprite_d56880, Environment_d56880, Value_d56880, FnCall_d56880: GUESS(low)
// Free, AddRef, Release, ReleaseNode, DropRefs, ToNumber, ToString, SetAsCharacter, Arg, GetSprite, AddDisplayObject, OnCreate, IsASCharacter, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, m_data, m_size, m_cap, m_m, m_id, m_node, m_refCount, m_unk0C, m_filters, m_cxform, m_matrix, m_ratio, m_depth, m_characterId, m_packedFlags, m_ptr, m_type, m_result, m_env, m_nArgs, m_unk00, m_unk08, m_unk10, m_unk18, m_unk20, m_unk28, m_flags96, a_ptr, a_fn, a_env, a_version, a_flag, a_ch, a_index, a_pos, a_name, a_initObj, a_p4, a_p5, a_p6, a_p7, a_p8, a_id, a_depth, a_cx, a_mat, a_ratio, a_flags, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_d56880
{
    virtual void Slot00();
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
    virtual void Free(void* a_ptr);  // 0x60
};

extern Heap_d56880* g_globalHeap_d56880;  // data at 0x3275ae0

struct Cxform_d56880
{
    float m_m[2][4];  // 00
};
static_assert(sizeof(Cxform_d56880) == 0x20, "Cxform_d56880 size");

extern const Cxform_d56880 g_identityCxform_d56880;  // data at 0x20cd868

struct Matrix2D_d56880
{
    Matrix2D_d56880(const Matrix2D_d56880& a_rhs)
    {
        m_m[0][0] = a_rhs.m_m[0][0];
        m_m[0][1] = a_rhs.m_m[0][1];
        m_m[0][2] = a_rhs.m_m[0][2];
        m_m[1][0] = a_rhs.m_m[1][0];
        m_m[1][1] = a_rhs.m_m[1][1];
        m_m[1][2] = a_rhs.m_m[1][2];
    }

    float m_m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_d56880) == 0x18, "Matrix2D_d56880 size");

extern const Matrix2D_d56880 g_identityMatrix_d56880;  // data at 0x20cce50

struct ResourceId_d56880
{
    explicit ResourceId_d56880(std::uint32_t a_id) :
        m_id(a_id)
    {
    }

    ResourceId_d56880(const ResourceId_d56880& a_rhs) :
        m_id(a_rhs.m_id)
    {
    }

    std::uint32_t m_id;  // 00
};

struct StringNode_d56880
{
    void Release();  // callee at 0xd0a7e0

    void ReleaseNode()
    {
        if (--m_refCount == 0) {
            Release();
        }
    }

    std::uint64_t m_unk00;     // 00
    std::uint64_t m_unk08;     // 08
    std::uint32_t m_refCount;  // 10
};
static_assert(offsetof(StringNode_d56880, m_refCount) == 0x10, "StringNode_d56880::m_refCount offset");

struct String_d56880
{
    ~String_d56880()
    {
        m_node->ReleaseNode();
    }

    StringNode_d56880* m_node;  // 00
};

struct FilterArray_d56880
{
    FilterArray_d56880() :
        m_data(nullptr),
        m_size(0),
        m_cap(0)
    {
    }

    ~FilterArray_d56880()
    {
        g_globalHeap_d56880->Free(m_data);
    }

    void*       m_data;  // 00
    std::size_t m_size;  // 08
    std::size_t m_cap;   // 10
};
static_assert(sizeof(FilterArray_d56880) == 0x18, "FilterArray_d56880 size");

struct CharPosInfo_d56880
{
    CharPosInfo_d56880(
        ResourceId_d56880 a_id,
        std::int32_t a_depth,
        const Cxform_d56880& a_cx,
        const Matrix2D_d56880& a_mat) :
        m_filters(),
        m_cxform(a_cx),
        m_matrix(a_mat),
        m_ratio(0.0f),
        m_depth(a_depth),
        m_packedFlags(0x0C000000)
    {
        m_characterId = a_id.m_id;
    }

    FilterArray_d56880 m_filters;      // 00
    Cxform_d56880      m_cxform;       // 18
    Matrix2D_d56880    m_matrix;       // 38
    float              m_ratio;        // 50
    std::int32_t       m_depth;        // 54
    std::uint32_t      m_characterId;  // 58
    std::uint32_t      m_packedFlags;  // 5C
};
static_assert(sizeof(CharPosInfo_d56880) == 0x60, "CharPosInfo_d56880 size");

struct RefCore_d56880
{
    virtual ~RefCore_d56880();

    void AddRef() { ++m_refCount; }
    void Release();  // callee at 0xcf3270

    // volatile: Scaleform GRefCountImplCore refcount shared with interlocked GRefCountImpl.
    volatile std::uint32_t m_refCount;  // 08
    std::uint32_t          m_unk0C;     // 0C
};
static_assert(sizeof(RefCore_d56880) == 0x10, "RefCore_d56880 size");

struct Character_d56880 : RefCore_d56880
{
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void OnCreate(bool a_flag);  // 0x40

    bool IsASCharacter() const
    {
        return static_cast<bool>((m_flags96 >> 7) & 1u);
    }

    std::uint8_t  m_unk10[0x86];  // 10
    std::uint16_t m_flags96;      // 96
};
static_assert(offsetof(Character_d56880, m_flags96) == 0x96, "Character_d56880::m_flags96 offset");

struct CharPtr_d56880
{
    CharPtr_d56880() :
        m_ptr(nullptr)
    {
    }

    CharPtr_d56880& operator=(Character_d56880* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        if (m_ptr) {
            m_ptr->Release();
        }
        m_ptr = a_ptr;
        return *this;
    }

    ~CharPtr_d56880()
    {
        if (m_ptr) {
            m_ptr->Release();
        }
    }

    Character_d56880* m_ptr;  // 00
};

struct Sprite_d56880
{
    Character_d56880* AddDisplayObject(
        const CharPosInfo_d56880& a_pos,
        const String_d56880& a_name,
        void* a_initObj,
        void* a_p4,
        std::uint32_t a_p5,
        std::uint32_t a_p6,
        void* a_p7,
        void* a_p8);  // callee at 0xd5b9b0
};

struct Environment_d56880;

struct Value_d56880
{
    void          DropRefs();                                                                      // callee at 0xd0cd70
    double        ToNumber(Environment_d56880* a_env) const;                                       // callee at 0xd0e090
    String_d56880 ToString(Environment_d56880* a_env, std::int32_t a_version = -1, bool a_flag = false) const;  // callee at 0xd0ead0
    void          SetAsCharacter(Character_d56880* a_ch);                                          // callee at 0xd0d5c0

    std::uint8_t m_type;  // 00
};

struct FnCall_d56880
{
    Sprite_d56880* GetSprite();                 // callee at 0xd606c0
    Value_d56880*  Arg(std::uint32_t a_index);  // callee at 0xd0c7f0

    std::uint64_t       m_unk00;   // 00
    Value_d56880*       m_result;  // 08
    std::uint64_t       m_unk10;   // 10
    std::uint64_t       m_unk18;   // 18
    std::uint64_t       m_unk20;   // 20
    std::uint64_t       m_unk28;   // 28
    Environment_d56880* m_env;     // 30
    std::int32_t        m_nArgs;   // 38
};
static_assert(offsetof(FnCall_d56880, m_result) == 0x08, "FnCall_d56880::m_result offset");
static_assert(offsetof(FnCall_d56880, m_env) == 0x30, "FnCall_d56880::m_env offset");
static_assert(offsetof(FnCall_d56880, m_nArgs) == 0x38, "FnCall_d56880::m_nArgs offset");

void Functiond56880(FnCall_d56880* a_fn);  // compared: 0xd56880

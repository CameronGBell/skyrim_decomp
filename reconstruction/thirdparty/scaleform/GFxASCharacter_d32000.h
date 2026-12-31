// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter_d32000, StringNode_d32000, ConstString_d32000, GCBase_d32000, ASObjectIface_d32000, ASObject_d32000, ASObjectPtr_d32000, CharBase_d32000, TestBit_d32000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Tests whether a single bit is set in a 32-bit flag word.
inline bool TestBit_d32000(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Reference-counted script string node with flags at offset 0x14.
struct StringNode_d32000
{
    // Releases the node when its count reaches zero (0xd0a7e0).
    void ReleaseNode();

    // Decrements the reference count and releases on zero.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint32_t refCount;      // 10
    std::uint32_t flagsAndHash;  // 14
};
static_assert(offsetof(StringNode_d32000, flagsAndHash) == 0x14, "flagsAndHash offset");

// Script string handle supporting standard-member prefix checks.
struct ConstString_d32000
{
    // Returns the string length (0xd0a470).
    std::uint32_t GetLength() const;

    // Returns the character at the given index (0xd0a410).
    std::int32_t GetCharAt(std::uint32_t a_index) const;

    // Produces a counted node for the substring after the first character (0xd0ac40).
    void GetTail(StringNode_d32000** a_out) const;

    // Checks whether this string matches a standard member name pattern.
    bool IsStandardMember() const
    {
        if (TestBit_d32000(node->flagsAndHash, 29)) {
            return true;
        }
        if (!GetLength()) {
            return false;
        }
        if (GetCharAt(0) != '_') {
            return false;
        }
        StringNode_d32000* tail;
        GetTail(&tail);
        if (TestBit_d32000(tail->flagsAndHash, 28)) {
            tail->Release();
            return true;
        }
        tail->Release();
        return false;
    }

    StringNode_d32000* node;  // 00
};

// Garbage-collected script object base with masked reference count at offset 0x10.
class GCBase_d32000
{
public:
    virtual void Slot00();

    // Releases the collected object out of line (0xcf6c80).
    void ReleaseInternal();

    // Increments the reference count while preserving high flag bits.
    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFFu; }

    // Decrements the reference count and triggers release when non-zero.
    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GCBase_d32000) == 0x20, "GCBase_d32000 size");

// Secondary ActionScript object interface with DeleteMember at slot 6 (0x30).
class ASObjectIface_d32000
{
public:
    virtual ~ASObjectIface_d32000();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool GASObjectInterface_Func6(void* a_env, const ConstString_d32000& a_name);  // 30

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Script object combining garbage-collected base and ActionScript interface.
class ASObject_d32000 : public GCBase_d32000, public ASObjectIface_d32000
{
};

// Smart pointer retaining a script object across a virtual call.
struct ASObjectPtr_d32000
{
    // Retains the script object if non-null.
    explicit ASObjectPtr_d32000(ASObject_d32000* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef();
        }
    }

    // Releases the script object if non-null.
    ~ASObjectPtr_d32000()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    ASObject_d32000* ptr;  // 00
};

// Primary character base (size 0x98) exposing script-object and bitmask slots.
class CharBase_d32000
{
public:
    virtual ~CharBase_d32000();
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
    virtual void Slot0C();
    virtual void Slot0D();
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
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual ASObject_d32000* GetASObject();                // 208
    virtual void             Slot42();
    virtual void             Slot43();
    virtual void             Slot44();
    virtual void             Slot45();
    virtual std::uint32_t    GetStandardMemberBitmask();   // 230

    std::uint64_t unk08;        // 08
    std::uint8_t  unk10[0x88];  // 10
};
static_assert(sizeof(CharBase_d32000) == 0x98, "CharBase_d32000 size");

// ActionScript character handling member deletion for standard and script properties.
class GFxASCharacter_d32000 : public CharBase_d32000, public ASObjectIface_d32000
{
public:
    // Resolves a standard member constant by name, or -1 if absent (0xd35390).
    std::int32_t GetStandardMemberConstant(const ConstString_d32000& a_name) const;

    // Deletes a member from this character or its bound script object (0xd32000).
    bool GASObjectInterface_Func6(void* a_env, const ConstString_d32000& a_name) override;

    std::uint8_t  unkB0[0x38];  // B0
    std::uint32_t flagsE8;      // E8
};
static_assert(offsetof(GFxASCharacter_d32000, flagsE8) == 0xE8, "flagsE8 offset");

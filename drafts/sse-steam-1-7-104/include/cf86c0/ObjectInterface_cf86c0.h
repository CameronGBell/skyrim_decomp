// Source exposure: mixed (binary-analysis of the pinned image; community headers; the merged headers named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GString, GString::DataDesc, GASStringNode, GASEnvironment, GASValue, GASValue::ToStringImpl, GFxMovieRoot, GFxMovieRoot::GFxValueToASValue: as in the merged thirdparty/scaleform/GASFnCall_d0c840.h, FreeFunction_db3780.h and GFxMovieRoot_cf4ee0.h, labelled there; partial views
// GFxValue, GFxValue::ObjectInterface, GFxValue::ValueType, GFxValue::ValueUnion, GFxValue::ToString, GetType, IsManagedValue, GetBool, GetNumber, GetString, GetStringW: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASString, GASString::ToCStr, GASStringNode::Release, GFxSprite, GFxSprite::GetASEnvironment, Slot01 to Slot1B, GFxMovieRoot::levelZeroMovie, NumberToString, g_undefined1a236e8, g_null19b67d0, g_true1836cb8, g_false1836cb0, g_badType1a236f8, kManagedBitIndex, unk*: GUESS(low)
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

// The memory heap interface; only the member that gives a block back is named.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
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
    virtual void Free(void* a_block);  // 0C
};
extern GMemoryHeap* g_globalHeap3275ae0;  // data at 0x3275ae0

// A text whose characters are shared by its copies.
class GString
{
public:
    struct DataDesc
    {
        void Release()
        {
            // The characters can be shared by strings on several threads.
            if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
                g_globalHeap3275ae0->Free(this);
            }
        }

        std::size_t size;      // 00, the top bit is a flag
        long        refCount;  // 08
        char        data[4];   // 0C
    };

    static constexpr std::uintptr_t kFlagBits = 0x3;

    GString();                                 // callee at 0xcfc9d0
    explicit GString(const char* a_text);      // callee at 0xcfc860
    explicit GString(const wchar_t* a_text);   // callee at 0xcfc990
    ~GString() { GetData()->Release(); }

    GString& operator=(const GString& a_rhs);  // callee at 0xcfd1f0
    GString& operator=(const char* a_rhs);     // callee at 0xcfd440

    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~kFlagBits); }

    std::uintptr_t bits;  // 00, a pointer to the shared data and two flags
};
static_assert(sizeof(GString) == 0x8, "GString size");

// One interned string of the scripts.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Gives one reference back; the last one ends the string.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char*    text;      // 00
    GASStringNode* next;      // 08
    std::uint32_t  refCount;  // 10
};

// Holds one reference to an interned string.
class GASString
{
public:
    ~GASString()
    {
        node->Release();
    }

    const char* ToCStr() const { return node->text; }

    GASStringNode* node;  // 00
};

class GASValue;
class GFxValue;

// The top of a movie.
class GFxMovieRoot;

// The state of the script code that runs.
class GASEnvironment
{
public:
    GFxMovieRoot* GetMovieRoot() const;  // callee at 0xd27d70
};

// A script value.
class GASValue
{
public:
    GASValue() : type(0) {}
    ~GASValue();  // callee at 0xd0be30

    GASString ToStringImpl(GASEnvironment* a_env, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0

    std::uint8_t  type;       // 00
    std::uint64_t unk08[3];   // 08
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The movie at the bottom of the stage.
class GFxSprite
{
public:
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
    virtual GASEnvironment* GetASEnvironment();  // 1C
};

class GFxMovieRoot
{
public:
    void GFxValueToASValue(const GFxValue& a_value, GASValue* a_result);  // callee at 0xcf4ee0

    std::uint8_t unk00[0x58];
    GFxSprite*   levelZeroMovie;  // 58
};
static_assert(offsetof(GFxMovieRoot, levelZeroMovie) == 0x58, "GFxMovieRoot::levelZeroMovie");

// Writes a number as text into a buffer and returns where the text starts.
const char* NumberToString(double a_value, char* a_buffer, std::size_t a_size, std::int32_t a_radix);  // callee at 0xd0b270

// A value that a movie and the game hand to each other.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        GFxMovieRoot* movieRoot;  // 00
    };

    // The low bits of the type word.
    enum ValueType
    {
        kUndefined = 0x00,
        kNull = 0x01,
        kBoolean = 0x02,
        kNumber = 0x03,
        kString = 0x04,
        kStringW = 0x05,
        kObject = 0x06,
        kArray = 0x07,
        kDisplayObject = 0x08,

        kConvertBit = 1 << 7,
        kValueMask = 0x0F,
        kTypeMask = kConvertBit | kValueMask,
    };

    static constexpr std::uint32_t kManagedBitIndex = 6;  // set while the value holds a reference to an object

    GString ToString() const;  // drafted, not matched: 0xcf86c0

    ValueType GetType() const { return static_cast<ValueType>(type & kTypeMask); }

    // Whether the value holds a reference to an object.
    bool IsManagedValue() const { return (type >> kManagedBitIndex) & 1; }

    bool   GetBool() const { return value.boolean; }
    double GetNumber() const { return value.number; }

    // A managed value points at the place that keeps the text.
    const char*    GetString() const { return IsManagedValue() ? *value.managedString : value.string; }
    const wchar_t* GetStringW() const { return value.wideString; }

    union ValueUnion
    {
        double         number;
        bool           boolean;
        const char*    string;
        const char**   managedString;
        const wchar_t* wideString;
    };

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    ValueUnion       value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

extern const char g_undefined1a236e8[];  // rva: 0x1a236e8
extern const char g_null19b67d0[];       // rva: 0x19b67d0
extern const char g_true1836cb8[];       // rva: 0x1836cb8
extern const char g_false1836cb0[];      // rva: 0x1836cb0
extern const char g_badType1a236f8[];    // rva: 0x1a236f8

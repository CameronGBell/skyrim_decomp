// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6476e0, GFxVal_6476e0, BSString_6476e0, TextTarget_6476e0, IdText_6476e0, FormatResult_647570: GUESS(low) STANDIN
// g_member1_18eee40, g_member2_18f48b8, g_member3_18eeea8, g_emptyStr_1b58020: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class GFxVal_6476e0
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_data, const char* a_name, GFxVal_6476e0* a_val, bool a_isDObj) const;  // callee at 0xcf5a40
        void ObjectRelease(GFxVal_6476e0* a_val, void* a_data);                                       // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6u;
    static constexpr std::uint32_t kNumber = 3u;
    static constexpr std::uint32_t kDisplayObject = 8u;
    static constexpr std::uint32_t kTypeMask = 0x8Fu;

    GFxVal_6476e0() : objectInterface(nullptr), type(0u) {}

    ~GFxVal_6476e0()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1u) != 0u; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }
    bool IsNumber() const { return (type & kTypeMask) == kNumber; }

    bool GetMember(const char* a_name, GFxVal_6476e0* a_result) const
    {
        return objectInterface->GetMember(value, a_name, a_result, IsDisplayObject());
    }

    const char* GetString() const { return IsManaged() ? *managedString : string; }
    double      GetNumber() const { return number; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    union
    {
        void*              value;          // 10
        double             number;         // 10
        const char*        string;         // 10
        const char* const* managedString;  // 10
    };
};
static_assert(sizeof(GFxVal_6476e0) == 0x18, "GFxVal_6476e0 size");

extern const char g_emptyStr_1b58020[];  // data at 0x1b58020

struct BSString_6476e0
{
    BSString_6476e0(const BSString_6476e0& a_other) : data(nullptr), size(0u), capacity(0u)
    {
        Set(a_other.data ? a_other.data : g_emptyStr_1b58020, 0u);
    }
    ~BSString_6476e0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length = 0u);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString_6476e0) == 0x10, "BSString_6476e0 size");

struct TextTarget_6476e0
{
    explicit TextTarget_6476e0(const char* a_text);  // callee at 0x125ac30
    ~TextTarget_6476e0();                            // callee at 0x125ad10

    void Set_125ad40(const char* a_text);  // callee at 0x125ad40

    std::int32_t    unk00;  // 00
    std::int32_t    unk04;  // 04
    BSString_6476e0 unk08;  // 08
    BSString_6476e0 unk18;  // 18
};
static_assert(offsetof(TextTarget_6476e0, unk18) == 0x18, "TextTarget_6476e0::unk18 offset");
static_assert(sizeof(TextTarget_6476e0) == 0x28, "TextTarget_6476e0 size");

struct IdText_6476e0
{
    explicit IdText_6476e0(std::uint32_t a_id);   // callee at 0xce7930
    IdText_6476e0(const IdText_6476e0& a_other);  // callee at 0xce7ac0
    ~IdText_6476e0();                             // callee at 0xce7b10

    void SetId_ce7b50(std::uint32_t a_id);  // callee at 0xce7b50

    std::uint32_t   id;     // 00
    std::uint32_t   unk04;  // 04
    BSString_6476e0 text;   // 08
};
static_assert(sizeof(IdText_6476e0) == 0x18, "IdText_6476e0 size");

extern const char g_member1_18eee40[];  // data at 0x18eee40
extern const char g_member2_18f48b8[];  // data at 0x18f48b8
extern const char g_member3_18eeea8[];  // data at 0x18eeea8

void FormatResult_647570(TextTarget_6476e0 a_first, IdText_6476e0 a_second, const char* a_label, void* a_out);  // callee at 0x647570

void Function6476e0(const GFxVal_6476e0* a_obj, const char* a_label, void* a_out);  // compared: 0x6476e0

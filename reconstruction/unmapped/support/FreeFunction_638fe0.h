// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_638fe0, LoadGameBuffer_638fe0, LoadFormData_638fe0, LoadFormBuffer_638fe0, ExtraDataList_638fe0, ActorProcess_638fe0, Form_638fe0, Ref_638fe0, Actor_638fe0, g_msgNoRef_638fe0, g_msgNoProc_638fe0, g_msgNotActor_638fe0, g_msgNoRef2_638fe0, Function5c2b90_638fe0, PrepareLoadBuffer_638fe0, LogWarning_638fe0, Function638fe0: GUESS(low) STANDIN
// value, unk08, unk10, unk18, unk20, unk22, unk00, Function16ff90, Function16fd60, Load728ae0, AsReference, GetName, GetFormID, formID, formType, extraList, Get3D2, Load2e19a0, Load2fc5e0, processF8, GetProcess675310: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_638fe0
{
    std::uint64_t value;  // 00
};
static_assert(sizeof(Entry_638fe0) == 0x08, "Entry_638fe0 size");

class LoadGameBuffer_638fe0
{
public:
    LoadGameBuffer_638fe0();           // external: 0x637820
    virtual ~LoadGameBuffer_638fe0();  // external: 0x637850

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(LoadGameBuffer_638fe0) == 0x28, "LoadGameBuffer_638fe0 size");

class LoadFormData_638fe0
{
public:
    LoadFormData_638fe0();  // external: 0x637370

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint16_t unk20;  // 20
    std::uint8_t  unk22;  // 22
};
static_assert(sizeof(LoadFormData_638fe0) == 0x28, "LoadFormData_638fe0 size");

class LoadFormBuffer_638fe0 : public LoadGameBuffer_638fe0, public LoadFormData_638fe0
{
public:
    // Defaulted constructor initializes both base classes and installs this vtable.
    LoadFormBuffer_638fe0() = default;
};
static_assert(sizeof(LoadFormBuffer_638fe0) == 0x50, "LoadFormBuffer_638fe0 size");

struct ExtraDataList_638fe0
{
    void Function16ff90(Entry_638fe0* a_entry);  // external: 0x16ff90
    void Function16fd60(Entry_638fe0* a_entry);  // external: 0x16fd60

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ExtraDataList_638fe0) == 0x08, "ExtraDataList_638fe0 size");

struct ActorProcess_638fe0
{
    void Load728ae0(LoadFormBuffer_638fe0* a_buf);  // external: 0x728ae0
};

struct Ref_638fe0;

struct Form_638fe0
{
    virtual void Slot00() = 0;  // 000
    virtual void Slot01() = 0;  // 008
    virtual void Slot02() = 0;  // 010
    virtual void Slot03() = 0;  // 018
    virtual void Slot04() = 0;  // 020
    virtual void Slot05() = 0;  // 028
    virtual void Slot06() = 0;  // 030
    virtual void Slot07() = 0;  // 038
    virtual void Slot08() = 0;  // 040
    virtual void Slot09() = 0;  // 048
    virtual void Slot10() = 0;  // 050
    virtual void Slot11() = 0;  // 058
    virtual void Slot12() = 0;  // 060
    virtual void Slot13() = 0;  // 068
    virtual void Slot14() = 0;  // 070
    virtual void Slot15() = 0;  // 078
    virtual void Slot16() = 0;  // 080
    virtual void Slot17() = 0;  // 088
    virtual void Slot18() = 0;  // 090
    virtual void Slot19() = 0;  // 098
    virtual void Slot20() = 0;  // 0A0
    virtual void Slot21() = 0;  // 0A8
    virtual void Slot22() = 0;  // 0B0
    virtual void Slot23() = 0;  // 0B8
    virtual void Slot24() = 0;  // 0C0
    virtual void Slot25() = 0;  // 0C8
    virtual void Slot26() = 0;  // 0D0
    virtual void Slot27() = 0;  // 0D8
    virtual void Slot28() = 0;  // 0E0
    virtual void Slot29() = 0;  // 0E8
    virtual void Slot30() = 0;  // 0F0
    virtual void Slot31() = 0;  // 0F8
    virtual void Slot32() = 0;  // 100
    virtual void Slot33() = 0;  // 108
    virtual void Slot34() = 0;  // 110
    virtual void Slot35() = 0;  // 118
    virtual void Slot36() = 0;  // 120
    virtual void Slot37() = 0;  // 128
    virtual void Slot38() = 0;  // 130
    virtual void Slot39() = 0;  // 138
    virtual void Slot40() = 0;  // 140
    virtual void Slot41() = 0;  // 148
    virtual void Slot42() = 0;  // 150
    virtual void Slot43() = 0;  // 158
    virtual Ref_638fe0* AsReference() = 0;  // 160
    virtual void Slot45() = 0;  // 168
    virtual void Slot46() = 0;  // 170
    virtual void Slot47() = 0;  // 178
    virtual void Slot48() = 0;  // 180
    virtual void Slot49() = 0;  // 188
    virtual const char* GetName() = 0;  // 190

    // Returns the form identifier.
    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
};
static_assert(offsetof(Form_638fe0, formID) == 0x14, "Form_638fe0::formID offset");
static_assert(offsetof(Form_638fe0, formType) == 0x1A, "Form_638fe0::formType offset");

struct Ref_638fe0 : public Form_638fe0
{
    void* Get3D2() const;                             // external: 0x2ebce0
    void  Load2e19a0(LoadFormBuffer_638fe0* a_buf);   // external: 0x2e19a0
    void  Load2fc5e0(LoadFormBuffer_638fe0* a_buf);   // external: 0x2fc5e0

    std::uint8_t         unk20[0x50];  // 20
    ExtraDataList_638fe0 extraList;    // 70
};
static_assert(offsetof(Ref_638fe0, extraList) == 0x70, "Ref_638fe0::extraList offset");

struct Actor_638fe0 : public Ref_638fe0
{
    void* GetProcess675310();  // external: 0x675310

    std::uint8_t         unk78[0x80];  // 78
    ActorProcess_638fe0* processF8;    // F8
};
static_assert(offsetof(Actor_638fe0, processF8) == 0xF8, "Actor_638fe0::processF8 offset");

extern const char g_msgNoRef_638fe0[];     // external: 0x190c1b0
extern const char g_msgNoProc_638fe0[];    // external: 0x190c1f0
extern const char g_msgNotActor_638fe0[];  // external: 0x190c240
extern const char g_msgNoRef2_638fe0[];    // external: 0x190c288

void Function5c2b90_638fe0(Entry_638fe0* a_entry, Actor_638fe0* a_actor);                        // external: 0x5c2b90
void PrepareLoadBuffer_638fe0(Entry_638fe0* a_entry, LoadFormBuffer_638fe0* a_buf, Form_638fe0* a_form);  // external: 0x638680
void LogWarning_638fe0(const char* a_fmt, ...);                                                  // external: 0x614100

void Function638fe0(const std::uint32_t* a_kind, Form_638fe0* a_form, Entry_638fe0 a_entry);  // compared: 0x638fe0

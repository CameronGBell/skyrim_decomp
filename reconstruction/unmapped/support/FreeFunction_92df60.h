// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function92df60, ObjInterface_92df60, GFxValue_92df60, GFxMovieView_92df60, BipedForm_92df60, Form_92df60, EntryData_92df60, FavEntry_92df60, FavMenu_92df60, AIProcess_92df60, Player_92df60, EquipMgr_92df60, g_invokeName_92df60, g_soundName_92df60, g_equipMgr_92df60, g_player_92df60, PlaySound_9920a0, SendInventoryUpdate_98dea0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_92df60;

struct ObjInterface_92df60
{
    void ObjectRelease_cf6890(GFxValue_92df60* a_val, void* a_data);  // callee at 0xcf6890
};

struct GFxValue_92df60
{
    inline GFxValue_92df60() :
        objectInterface00(nullptr),
        type08(0u)
    {
    }

    inline bool IsManagedValue() const
    {
        return (type08 & 0x40u) != 0u;
    }

    inline ~GFxValue_92df60()
    {
        if (IsManagedValue()) {
            objectInterface00->ObjectRelease_cf6890(this, value10.ptr);
        }
    }

    ObjInterface_92df60* objectInterface00;  // 00
    std::uint32_t        type08;             // 08
    std::uint32_t        unk0C;              // 0C
    union
    {
        double number;
        void*  ptr;
    } value10;                               // 10
};
static_assert(sizeof(GFxValue_92df60) == 0x18, "GFxValue_92df60 size");
static_assert(offsetof(GFxValue_92df60, type08) == 0x08, "GFxValue_92df60::type08 offset");
static_assert(offsetof(GFxValue_92df60, value10) == 0x10, "GFxValue_92df60::value10 offset");

struct GFxMovieView_92df60
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual bool Invoke(const char* a_methodName, GFxValue_92df60* a_result, const GFxValue_92df60* a_args, std::uint32_t a_numArgs);  // slot 0x17 (+0xB8)
};

struct BipedForm_92df60
{
    bool FillsSlot_1d2170(std::uint32_t a_slotMask);  // callee at 0x1d2170
};

struct Form_92df60
{
    BipedForm_92df60* GetBiped_1d21c0();  // callee at 0x1d21c0

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(Form_92df60, formType1A) == 0x1A, "Form_92df60::formType1A offset");

struct EntryData_92df60;

struct FavEntry_92df60
{
    Form_92df60*      form00;       // 00
    EntryData_92df60* entryData08;  // 08
};
static_assert(sizeof(FavEntry_92df60) == 0x10, "FavEntry_92df60 size");
static_assert(offsetof(FavEntry_92df60, entryData08) == 0x08, "FavEntry_92df60::entryData08 offset");

struct FavMenu_92df60
{
    std::uint8_t         unk00[0x10];  // 00
    GFxMovieView_92df60* movieView10;  // 10
    std::uint8_t         unk18[0x40];  // 18
    FavEntry_92df60*     entries58;    // 58
    std::uint64_t        unk60;        // 60
    std::uint32_t        count68;      // 68
    std::uint8_t         unk6C[0x05];  // 6C
    bool                 flag71;       // 71
};
static_assert(offsetof(FavMenu_92df60, movieView10) == 0x10, "FavMenu_92df60::movieView10 offset");
static_assert(offsetof(FavMenu_92df60, entries58) == 0x58, "FavMenu_92df60::entries58 offset");
static_assert(offsetof(FavMenu_92df60, count68) == 0x68, "FavMenu_92df60::count68 offset");
static_assert(offsetof(FavMenu_92df60, flag71) == 0x71, "FavMenu_92df60::flag71 offset");

struct Player_92df60;

struct AIProcess_92df60
{
    void Update3DModel_6f6720(Player_92df60* a_actor);  // callee at 0x6f6720
};

struct Player_92df60
{
    std::uint32_t GetMask_2e5ba0();        // callee at 0x2e5ba0
    std::int32_t  GetShoutState_6d9250();  // callee at 0x6d9250
    void          UpdateArmor_7416b0();    // callee at 0x7416b0

    std::uint8_t      unk00[0xF8];  // 00
    AIProcess_92df60* processF8;    // F8
};
static_assert(offsetof(Player_92df60, processF8) == 0xF8, "Player_92df60::processF8 offset");

struct EquipMgr_92df60
{
    void EquipObject_6dd100(Player_92df60* a_actor, EntryData_92df60* a_entry, void* a_slot, bool a_flag);  // callee at 0x6dd100
    void EquipSpell_6dd410(Player_92df60* a_actor, Form_92df60* a_spell, void* a_slot);                      // callee at 0x6dd410
    void EquipShout_6dd510(Player_92df60* a_actor, Form_92df60* a_shout);                                    // callee at 0x6dd510
};

extern const char      g_invokeName_92df60[];
extern const char      g_soundName_92df60[];
extern EquipMgr_92df60* g_equipMgr_92df60;
extern Player_92df60*   g_player_92df60;

void PlaySound_9920a0(const char* a_soundName);                            // callee at 0x9920a0
void SendInventoryUpdate_98dea0(Player_92df60* a_actor, Form_92df60* a_form);  // callee at 0x98dea0

void Function92df60(FavMenu_92df60* a_menu, void* a_slot);  // compared: 0x92df60

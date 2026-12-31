// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through BSPointerHandleManagerInterface.h and BSFixedStringCS_14dd760.h, community declarations, CrashLogger PDB names and sibling decompilations).
// Code origin: original reconstruction from the pinned image listing.
// Function73d930, AnimGraphHolder_73d930, Movement_73d930, ActorProcess_73d930, PlayerCtrl_73d930, BaseObj_73d930, Actor_73d930, MountInteraction_73d930: GUESS(low) STANDIN
// g_bWantMountedWeaponAnims_73d930, g_iWantMountedWeaponAnims_73d930, g_player_73d930, g_playerCtrl_73d930, GetMount_78c890, UpdateMount_701cf0, Check_300cf0, GetExtra_300440, Attach_681de0, OnPlayerMount_75ddc0, GetMovement_6a51b0, GetRotX_692ea0, SetRotX_692eb0: GUESS(low) STANDIN
// SetGraphBool_553560, SetGraphInt_553580, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, IsFlag_6ab8e0, IsCharacter_673b40, unk08, unk30, animGraph38, cell40, unk48, processF8, unk00, riderHandle14, RiderPtr_73d930, a_self, a_name, a_val, a_actor, a_mount, a_process, a_rider, a_flag1, a_flag2, a_cell, a_mode, a_unk, a_extra, a_ctrl, a_rot, rider, mount, cell: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

extern const char g_bWantMountedWeaponAnims_73d930[];
extern const char g_iWantMountedWeaponAnims_73d930[];

struct AnimGraphHolder_73d930
{
    virtual ~AnimGraphHolder_73d930();

    bool SetGraphBool_553560(const BSFixedStringCS& a_name, bool a_val);
    bool SetGraphInt_553580(const BSFixedStringCS& a_name, std::int32_t a_val);
};

struct Movement_73d930
{
    virtual ~Movement_73d930();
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
    virtual void VFunc0C();  // 60
};

struct ActorProcess_73d930;
struct PlayerCtrl_73d930;

struct BaseObj_73d930
{
    virtual ~BaseObj_73d930();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(BaseObj_73d930) == 0x20, "BaseObj_73d930 size");

struct Actor_73d930 : public BaseObj_73d930, public BSHandleRefObject
{
    bool IsFlag_6ab8e0();
    bool IsCharacter_673b40();

    std::uint8_t           unk30[0x8];
    AnimGraphHolder_73d930 animGraph38;
    void*                  cell40;
    std::uint8_t           unk48[0xB0];
    ActorProcess_73d930*   processF8;
};
static_assert(offsetof(Actor_73d930, animGraph38) == 0x38, "Actor_73d930::animGraph38 offset");
static_assert(offsetof(Actor_73d930, cell40) == 0x40, "Actor_73d930::cell40 offset");
static_assert(offsetof(Actor_73d930, processF8) == 0xF8, "Actor_73d930::processF8 offset");

struct MountInteraction_73d930
{
    std::uint8_t                  unk00[0x14];
    BSPointerHandle<Actor_73d930> riderHandle14;
};
static_assert(offsetof(MountInteraction_73d930, riderHandle14) == 0x14, "MountInteraction_73d930::riderHandle14 offset");

using RiderPtr_73d930 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_73d930>>;

extern Actor_73d930* g_player_73d930;
extern PlayerCtrl_73d930* g_playerCtrl_73d930;

bool GetMount_78c890(MountInteraction_73d930* a_self, NiPointer<Actor_73d930>& a_mount);
void UpdateMount_701cf0(ActorProcess_73d930* a_process, Actor_73d930* a_actor);
bool Check_300cf0(Actor_73d930* a_mount, Actor_73d930* a_rider, bool a_flag1, bool a_flag2);
void* GetExtra_300440(Actor_73d930* a_mount);
void Attach_681de0(
    Actor_73d930* a_rider,
    Actor_73d930* a_mount,
    void*         a_cell,
    std::uint32_t a_mode,
    std::uint32_t a_unk,
    void*         a_extra,
    bool          a_flag1);
void OnPlayerMount_75ddc0(PlayerCtrl_73d930* a_ctrl, NiPointer<Actor_73d930>& a_mount);
Movement_73d930** GetMovement_6a51b0(Actor_73d930* a_rider);
float GetRotX_692ea0(Actor_73d930* a_rider);
void SetRotX_692eb0(Actor_73d930* a_mount, float a_rot);

void Function73d930(MountInteraction_73d930* a_self);

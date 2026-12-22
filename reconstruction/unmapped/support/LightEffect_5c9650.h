// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// LightEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// LightEffect::sub_14054B8A0, ActorVtbl_5c9650, Actor_5c9650, MagicTarget_5c9650, BaseForm_5c9650, LightForm_5c9650, g_maxLights_20ab150, g_activeLights_3211450, GetLight_2e76f0, GetBaseObject_5bb090, Function5c9cb0, GenDynamic_274390, AssignRef_5c9ab0, SetLight_2e7700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_5c9650;

struct ActorVtbl_5c9650
{
    std::uint8_t unk000[0x380];                       // 000
    void* (*getNode)(Actor_5c9650* a_self);           // 380
};
static_assert(offsetof(ActorVtbl_5c9650, getNode) == 0x380, "getNode offset");

struct Actor_5c9650
{
    ActorVtbl_5c9650* vtbl;  // 00
};

struct MagicTarget_5c9650
{
    Actor_5c9650* GetOwnerActor();  // 0x5d26e0
};

struct LightForm_5c9650
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(LightForm_5c9650, formType1A) == 0x1A, "formType1A offset");

struct BaseForm_5c9650
{
    std::uint8_t unk00[0x70];    // 00
    LightForm_5c9650* light70;   // 70
};
static_assert(offsetof(BaseForm_5c9650, light70) == 0x70, "light70 offset");

extern std::int32_t g_maxLights_20ab150;
extern std::int32_t g_activeLights_3211450;

void* GetLight_2e76f0(Actor_5c9650* a_actor);
BaseForm_5c9650* GetBaseObject_5bb090(void* a_effect);
void* Function5c9cb0(void* a_effect, void* a_node);
void* GenDynamic_274390(
    LightForm_5c9650* a_light,
    Actor_5c9650* a_actor,
    void* a_node,
    bool a_arg4,
    bool a_arg5,
    bool a_arg6);
void AssignRef_5c9ab0(void** a_slot, void* a_value);
void SetLight_2e7700(Actor_5c9650* a_actor, void* a_light);

class LightEffect
{
public:
    void sub_14054B8A0();  // compared: 0x5c9650

    std::uint8_t unk00[0x50];     // 00
    MagicTarget_5c9650* target50; // 50
    std::uint8_t unk58[0x38];     // 58
    void* lightRef90;             // 90
};
static_assert(offsetof(LightEffect, target50) == 0x50, "target50 offset");
static_assert(offsetof(LightEffect, lightRef90) == 0x90, "lightRef90 offset");

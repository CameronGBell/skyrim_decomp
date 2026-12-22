// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OnCombatStateChangedArguments: CRASHLOGGER_PDB(59818@2026.10.24)
// OnCombatStateChangedArguments::vfunc_1: STANDIN GUESS(low)
// CombatArgMemTagScope, CombatArgActor, CombatArgType, CombatArgVar, CombatArgSlot, CombatArgList, g_combatArgTlsMemTag, ReleaseCombatArgVar: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_combatArgTlsMemTag;

struct CombatArgMemTagScope
{
    std::uint32_t saved;

    explicit CombatArgMemTagScope(std::uint32_t a_tag) : saved(g_combatArgTlsMemTag)
    {
        g_combatArgTlsMemTag = a_tag;
    }

    ~CombatArgMemTagScope()
    {
        g_combatArgTlsMemTag = saved;
    }
};

struct CombatArgActor;
struct CombatArgVar;
void ReleaseCombatArgVar(CombatArgVar* a_var);

union CombatArgType
{
    std::uint64_t raw;
    std::uint32_t kind;
};
static_assert(sizeof(CombatArgType) == 0x08, "CombatArgType size");

struct CombatArgVar
{
    CombatArgVar(CombatArgActor* a_actor, void* a_context);

    explicit CombatArgVar(std::uint32_t a_state)
    {
        CombatArgType tag;
        tag.raw = 0u;
        tag.kind = 3u;
        type = tag;
        intValue = a_state;
    }

    ~CombatArgVar()
    {
        ReleaseCombatArgVar(this);
    }

    CombatArgType type;
    std::uint64_t intValue;
};
static_assert(offsetof(CombatArgVar, type) == 0x00, "CombatArgVar::type offset");
static_assert(offsetof(CombatArgVar, intValue) == 0x08, "CombatArgVar::intValue offset");
static_assert(sizeof(CombatArgVar) == 0x10, "CombatArgVar size");

class CombatArgSlot
{
public:
    void Assign(const CombatArgVar* a_value);

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(CombatArgSlot) == 0x10, "CombatArgSlot size");

class CombatArgList
{
public:
    void Prepare(std::uint32_t a_count);

    std::uint8_t unk00[0x08];
    CombatArgSlot* slots;
};
static_assert(offsetof(CombatArgList, slots) == 0x08, "CombatArgList::slots offset");

class OnCombatStateChangedArguments
{
public:
    bool vfunc_1(CombatArgList* a_args);  // compared: 0x9eea80

    std::uint8_t unk00[0x08];
    CombatArgActor* actor;
    std::uint32_t combatState;
    void* context;
};
static_assert(offsetof(OnCombatStateChangedArguments, actor) == 0x08, "OnCombatStateChangedArguments::actor offset");
static_assert(offsetof(OnCombatStateChangedArguments, combatState) == 0x10, "OnCombatStateChangedArguments::combatState offset");
static_assert(offsetof(OnCombatStateChangedArguments, context) == 0x18, "OnCombatStateChangedArguments::context offset");

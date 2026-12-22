// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SingleActorArgument: CRASHLOGGER_PDB(59818@2026.10.24)
// SingleActorArgument::vfunc_1: STANDIN GUESS(low)
// ActorArgMemTagScope, ActorArgForm, ActorArgVar, ActorArgSlot, ActorArgList, g_actorArgTlsMemTag, ReleaseActorArgVar, GetEmptyActorArgVar: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_actorArgTlsMemTag;

struct ActorArgMemTagScope
{
    std::uint32_t saved;

    explicit ActorArgMemTagScope(std::uint32_t a_tag) : saved(g_actorArgTlsMemTag)
    {
        g_actorArgTlsMemTag = a_tag;
    }

    ~ActorArgMemTagScope()
    {
        g_actorArgTlsMemTag = saved;
    }
};

struct ActorArgForm
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;

    ActorArgForm* AsActor()
    {
        return formType == 0x3Eu ? this : nullptr;
    }
};
static_assert(offsetof(ActorArgForm, formType) == 0x1A, "ActorArgForm::formType offset");

struct ActorArgVar;
void ReleaseActorArgVar(ActorArgVar* a_var);

struct ActorArgVar
{
    ActorArgVar(ActorArgForm* a_actor, void* a_context);

    ~ActorArgVar()
    {
        ReleaseActorArgVar(this);
    }

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(ActorArgVar) == 0x10, "ActorArgVar size");

const ActorArgVar* GetEmptyActorArgVar();

class ActorArgSlot
{
public:
    void Assign(const ActorArgVar* a_value);
};

class ActorArgList
{
public:
    void Prepare(std::uint32_t a_count);

    std::uint8_t unk00[0x08];
    ActorArgSlot* destSlot;
};
static_assert(offsetof(ActorArgList, destSlot) == 0x08, "ActorArgList::destSlot offset");

class SingleActorArgument
{
public:
    bool vfunc_1(ActorArgList* a_args);  // compared: 0x9eefb0

    std::uint8_t unk00[0x08];
    ActorArgForm* actorForm;
    void* context;
};
static_assert(offsetof(SingleActorArgument, actorForm) == 0x08, "SingleActorArgument::actorForm offset");
static_assert(offsetof(SingleActorArgument, context) == 0x10, "SingleActorArgument::context offset");

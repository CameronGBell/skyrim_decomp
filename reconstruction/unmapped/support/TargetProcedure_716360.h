// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger names through the included project header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, Actor, TESObjectREFR, Form6ecc80, ReferencePointer6ecc80: from skyrim/ai/AIProcess_6ecc80.h, labelled there
// TargetProcedure, Participant, HighState, Player, Update, TryInteraction, EndPackage, CreateHandle, Blocked, IsActive, Start, SetActive, Finish, g_procedurePlayer, g_targetDistance: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "../../skyrim/ai/AIProcess_6ecc80.h"

class TargetProcedure : public AIProcess
{
public:
    struct Participant : Actor
    {
        std::uint64_t unk100;
        unsigned handle;  // 108

        void EndPackage(bool force);
        unsigned* CreateHandle(unsigned* result);
    };

    struct HighState
    {
        std::uint8_t unk00[0x454];
        bool pending;
    };

    struct Player
    {
        bool Blocked() const;
    };

    void Update(Participant* actor);
    bool TryInteraction(Participant* actor, TESObjectREFR* other);
    bool IsActive() const;
    void Start(Actor* actor, unsigned action, unsigned type, TESObjectREFR* other,
               void* context, bool a, bool b, bool c, bool d);
    void SetActive(bool enabled);
    void Finish(Actor* actor, bool force);
};

extern TargetProcedure::Player* g_procedurePlayer;
extern float g_targetDistance;

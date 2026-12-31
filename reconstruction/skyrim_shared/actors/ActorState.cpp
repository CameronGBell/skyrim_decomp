// Source exposure: mixed (pinned image listing, community declarations and the executable's run-time type information).
// Code origin: original reconstruction; existing Transition preserved.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x75e4a0 Transition
// 0x6e1ab0 P2073::ActorState::Function6e1ab0
// 0x11d6760 P2073::ActorState::Function11d6760
// CI hash: 0x11d6760 ?Function11d6760@ActorState@P2073@@QEAAMXZ
// 0x11d67b0 P2073::ActorState::Function11d67b0
// CI hash: 0x11d67b0 ?Function11d67b0@ActorState@P2073@@QEAAMXZ
// 0x11d6c80 P2073::ActorState::Function11d6c80
// CI hash: 0x11d6c80 ?Function11d6c80@ActorState@P2073@@QEAAMM@Z
// 0x1226ed0 P2073::ActorState::Function1226ed0
// Unk120f780::Function120f780, FloatScale120f780: GUESS(low); the accepted declarations in
// unmapped/leaves/Unk120f780_120f780.h, called with the out block the state query fills
#include "ActorState.h"
#include "../../unmapped/leaves/Unk120f780_120f780.h"
#include "../../unmapped/leaves/Unk120eb60_120eb60.h"
#include "../../unmapped/leaves/Unk12442c0_12442c0.h"
#include <cmath>
namespace P2073 {
// Zeroes the ten-float out block the query starts from.
ActorState::Unknown08Arg::Unknown08Arg()
{
    float* p = values;
    std::uint64_t count = 5;
    do {
        *p++ = 0.0f;
        *p++ = 0.0f;
    } while (--count);
}

// Sets the state field from a four-bit state value and clears the receiver's value for the idle states.
bool ActorState::Transition(std::uint32_t state) {
    stateWord = (stateWord & ~0x3c000u) | ((state & 15u) << 14);
    if (state == 0 || state == 3 || state == 7) {
        PlayerReceiver::FromActorState(this)->SetValue(0.0f);
    }
    return true;
}

// Resets the state word and its flag bits to the unit's default.
void ActorState::Function6e1ab0() {
    stateWord = 0u;
    stateWord2.talkingToPlayer = 0;
    stateWord2.forceRun = 0;
    stateWord2.forceSneak = 0;
    stateWord2.headTracking = 1;
    stateWord2.reanimating = 0;
    stateWord2.weaponState = 0;
    stateWord2.wantBlocking = 0;
    stateWord2.flightBlocked = 0;
    stateWord2.recoil = 0;
    stateWord2.allowFlying = 1;
    stateWord2.staggered = 0;
    stateWord2.unk14 = 0;
}

// Fills the query block and returns its float result, or zero when the query declines.
float ActorState::Function11d6760() {
    Unknown08Arg arg;
    arg.unk28 = 0;
    if (Unknown08(&arg)) {
        return arg.values[4];
    }
    return 0.0f;
}

// Clears unk28 of a zeroed query block and runs the query with it. Returns values[5], or zero when the query returns false.
float ActorState::Function11d67b0() {
    Unknown08Arg arg;
    arg.unk28 = 0;
    if (Unknown08(&arg)) {
        return arg.values[5];
    }
    return 0.0f;
}

// Fills the query block and forwards the value to the accepted combine routine, or returns zero.
float ActorState::Function11d6c80(float a_val) {
    ActorState::Unknown08Arg arg;
    arg.unk28 = 0;
    if (Unknown08(&arg)) {
        return Unk120f780::Function120f780(a_val, reinterpret_cast<const FloatScale120f780*>(&arg));
    }
    return 0.0f;
}
void ActorState::Function1226ed0(ActorStateFactorSource* a_source, ActorStateFlagSource* a_flag, ActorStateContext* a_context, float* a_out5, float* a_out6, float* a_out7)
{
    Unknown08Arg arg;
    arg.unk28 = 0.0f;
    Unknown08(&arg);
    const float scale = Unknown05();
    if (scale > arg.values[5]) {
        *a_out5 = a_source->Function10() * scale;
        *a_out6 = a_source->Function18() * scale;
    } else {
        *a_out5 = Function11d6c80(a_source->Function10());
        *a_out6 = Function11d6c80(a_source->Function18());
    }
    const bool positive = reinterpret_cast<Unk120eb60*>(&arg)->Function120eb60();
    const bool flag = a_flag != nullptr && a_flag->Function08()->Function12442c0();
    float limit;
    if (5.0f > a_context->unk0C || (flag && positive)) {
        limit = arg.values[9];
    } else {
        limit = arg.unk28;
    }
    const float magnitude = fabsf(Unknown06());
    if (magnitude > limit) {
        *a_out7 = a_source->Function20() * magnitude;
    } else {
        *a_out7 = a_source->Function20() * limit;
    }
}

}

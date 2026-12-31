// Source exposure: mixed (community headers; the pinned image listing; the Fallout 4 sibling).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5da730 ReanimateEffect::Start
// Adapted bodies: ReanimateEffect::Start
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_b_f4.cpp:683
// kGetUpPriority, kReanimatedFlag, kHeldStillMotion: GUESS(low)
#include "ReanimateEffect_5da730.h"

constexpr std::uint32_t kGetUpPriority = 2;
constexpr std::uint32_t kReanimatedFlag = 0x100;  // a bit of the actor's flags; its meaning is not known
constexpr std::uint32_t kHeldStillMotion = 4;     // guess: the motion type that holds a body still

// Gets the commanded corpse back on its feet: health, caster data, then the get-up action for a ragdoll or a
// havok reset without one. An effect without a caster is dispelled.
void ReanimateEffect::Start()
{
    ActorRefPtr casterActor{ ActorHandle(caster) };
    if (casterActor) {
        ActorRefPtr commanded{ ActorHandle(commandedActor) };
        if (commanded && commanded->GetLifeState() == ACTOR_LIFE_STATE::kDead) {
            commanded->RestoreActorValue(ActorValue::kHealth,
                -commanded->GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, ActorValue::kHealth));
            commanded->boolFlags |= kReanimatedFlag;
            if (commanded->currentProcess) {
                commanded->currentProcess->SetReanimateData(casterActor.get(), spell);
            }

            RagdollSystemUtils::HasRagdollFunctor hasRagdoll{ false };
            commanded->ForEachAnimationGraph(hasRagdoll);
            if (hasRagdoll.bHasRagdoll) {
                commanded->SetGraphVariableInt(FixedStrings::GetSingleton()->iGetUpType, 0);
                TESActionData getUpAction(kGetUpPriority, commanded.get(),
                    static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(DEFAULT_OBJECT::kActionGetUp)),
                    nullptr);
                getUpAction.Process();
            } else {
                TaskQueueInterface* const taskQueue = g_taskQueue3242650;
                taskQueue->QueueHavokMotionChange(commanded->Get3D(), kHeldStillMotion, false);
                g_taskQueue3242650->QueueHavokInit(commanded.get());
                commanded->PostReanimate();
            }
            CommandEffect::Start();
        }
    } else {
        Dispel(true);
    }
}

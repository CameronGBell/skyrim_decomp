// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; a sibling source; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled here and in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142b70000_a_f4.cpp:290 (iMoodFaceValue; the name only)
// Labels: v2
// Actor::UpdateExpression: GUESS(low); chooses the expression of the face from combat, dialogue and mood
// kStrengthScale, faceAnimation, emotion, emotionValue, mood, strength: GUESS(low)
// 0x6b4780 Actor::UpdateExpression
// CI hash: 0x6b4780 ?UpdateExpression@Actor@@QEAAXXZ
// Target: sse-steam-1-7-104, 676 bytes
// Adapted bodies: none
#include "Actor_6b4780.h"

namespace
{
    // Emotion values and the mood setting are percentages.
    constexpr float kStrengthScale = 0.01f;
}

// Shows the actor's state on its face: fear or anger in a fight, else the emotion of its line, else its usual mood.
void Actor::UpdateExpression()
{
    BSFaceGenAnimationData* faceAnimation = GetFaceGenAnimationData();
    if (!faceAnimation) {
        return;
    }
    if (g_faceManager219e5e0->emotions) {
        if (Function691aa0()) {
            faceAnimation->SetExpressionOverride(Expression::DialogueFear, 1.0f);
        } else if (IsInCombat()) {
            faceAnimation->SetExpressionOverride(IsTalking() ? Expression::DialogueAnger : Expression::CombatAnger, 1.0f);
        } else {
            EmotionType emotion = currentProcess->Function6f51c0();
            std::uint32_t emotionValue = GetEmotionValue();
            if (emotion == EmotionType::kNeutral) {
                emotion = GetSceneEmotion(emotionValue);
            }
            if (IsTalking()) {
                faceAnimation->SetExpressionOverride(GetDialogueExpression43d3b0(emotion), emotionValue * kStrengthScale);
            } else {
                Mood_6b4780 mood = Mood_6b4780::kNeutral;
                float strength;
                if (emotion != EmotionType::kNeutral) {
                    switch (emotion) {
                    case EmotionType::kAnger:
                        mood = Mood_6b4780::kAnger;
                        break;
                    case EmotionType::kDisgust:
                        mood = Mood_6b4780::kDisgust;
                        break;
                    case EmotionType::kFear:
                        mood = Mood_6b4780::kFear;
                        break;
                    case EmotionType::kSad:
                        mood = Mood_6b4780::kSad;
                        break;
                    case EmotionType::kHappy:
                        mood = Mood_6b4780::kHappy;
                        break;
                    case EmotionType::kSurprise:
                        mood = Mood_6b4780::kSurprise;
                        break;
                    case EmotionType::kPuzzled:
                        mood = Mood_6b4780::kPuzzled;
                        break;
                    }
                    strength = static_cast<float>(emotionValue);
                } else {
                    strength = static_cast<float>(iMoodFaceValue.data.i);
                    mood = static_cast<Mood_6b4780>(static_cast<std::int32_t>(GetActorValue(ActorValue::kMood)));
                }
                faceAnimation->SetMood(mood, strength * kStrengthScale);
            }
        }
    } else {
        faceAnimation->Reset(0.0f, true, false, false, false);
    }
}

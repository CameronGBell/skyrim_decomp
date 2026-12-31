// Source exposure: mixed (community declarations; merged units of this project; the pinned image listing; the Fallout 4 and Fallout 3 and New Vegas siblings, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x776290 PlayerCharacter::Function776290
// Adapted bodies: none
#include "PlayerCharacter_776290.h"

#include <cmath>

constexpr float kEpsilon = 0.0001f;
constexpr float kPi = 3.1415927f;
constexpr float kHalfPi = 1.5707964f;
constexpr float kTwoPi = 6.2831855f;

// Brings an angle into a full turn starting at zero.
inline float NormalizeAngle776290(float a_angle)
{
    while (a_angle < 0.0f) {
        a_angle += kTwoPi;
    }
    while (a_angle > kTwoPi) {
        a_angle -= kTwoPi;
    }
    return a_angle;
}

// Slows the turn of the view near the actor under the crosshair when a gamepad steers, and turns it along with that
// actor's movement.
void PlayerCharacter::Function776290(float a_delta, void*, float* a_turn)
{
    ObjectRefHandle handle(g_crosshairPickData31e0b70->GetTargetActor());
    const ObjectRefPtr reference(handle);
    if (reference) {
        Actor* const actor =
            reference->formType == TESForm::kActorCharacter ? static_cast<Actor*>(reference.get()) : nullptr;
        if ((!actor || !actor->IsDead(false)) && g_inputDeviceManager3204b30->IsGamepadEnabled()) {
            PlayerControls* const controls = g_playerControls31a5698;
            if ((controls->moveInputVec != g_zeroPoint331c658 || controls->lookInputVec != g_zeroPoint331c658) &&
                handle.handle != unk8D8.handle && (weaponState >= static_cast<std::uint32_t>(WEAPON_STATE::kDrawn) || !actor)) {
                const float fullSpeed = g_setting20b78b0.data.f;
                const float moveTurn = Function6af0d0() * controls->moveInputVec.x / fullSpeed;

                float adjust = 0.0f;
                float followScale = g_setting20b78c8.data.f;
                float lookScaleX = g_setting20b78e0.data.f;
                float lookScaleY = g_setting20b78f8.data.f;
                float followTurn = 0.0f;
                if (actor) {
                    AIProcess* const process = actor->currentProcess;
                    if (process) {
                        const float speed = process->GetCurrentMovementSpeed();
                        if (std::fabs(speed) > kEpsilon) {
                            float angle = NormalizeAngle776290(actor->GetHeading(false) + process->GetMoveDirectionRelativeToFacing() -
                                                               GetHeading(false));
                            angle -= kPi;
                            if (angle > kHalfPi) {
                                angle = kHalfPi - (angle - kHalfPi);
                            }
                            if (angle < -kHalfPi) {
                                angle = -kPi - angle;
                            }
                            followTurn = speed / g_setting20b78b0.data.f * angle * (-2.0f / kPi);
                        }
                    }
                } else {
                    followScale = g_setting20b7910.data.f;
                    lookScaleX = g_setting20b7928.data.f;
                    lookScaleY = g_setting20b7940.data.f;
                }

                if (std::fabs(moveTurn) > kEpsilon || std::fabs(followTurn) > kEpsilon) {
                    const float proximity = 1.0f - position.GetDistance(reference->position) / g_setting20b7898.data.f;
                    if (proximity > 0.0f) {
                        adjust = (followTurn - moveTurn) * followScale * a_delta * proximity;
                    }
                }

                PlayerControls* const look = g_playerControls31a5698;
                const float turningSpeed = GetTurningSpeed();
                NiPoint2 turn(turningSpeed, turningSpeed);
                turn *= look->lookInputVec;
                turn *= 1.0f / kPi;
                if (std::fabs(turn.x) > kEpsilon) {
                    adjust -= turn.x * lookScaleX * a_delta;
                }
                if (std::fabs(turn.y) > kEpsilon) {
                    g_playerControls31a5698->unk44 = -(turn.y * lookScaleY * a_delta);
                }
                *a_turn = adjust + *a_turn;
            }
        }
    }
}

// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; symbol names of the 2013 map; FNV and Fallout 4 sibling resemblances/layout noted in the header; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x104ac30 bhkWorld::Unk_32
// Adapted bodies: none known here; those of the header are listed there.
// CI hash: 0x104ac30 ?Unk_32@bhkWorld@@UEAA_NI@Z
#include "bhkWorld_104ac30.h"

#include <cmath>

// The allocation context of a world step.
constexpr std::uint32_t kStepMemoryContext = 0x30;
// The step flag that leaves out the entity listeners.
constexpr std::uint32_t kSkipEntityListeners = 1;
// The preset of the constraint projector for new constraints.
constexpr std::int32_t kProjectorPreset = 3;

// Whether the first three lanes are the same but for a small tolerance.
inline bool IsNear3(const hkVector4& a_first, const hkVector4& a_second)
{
    const __m128 difference = _mm_and_ps(_mm_sub_ps(_mm_load_ps(a_first.quad), _mm_load_ps(a_second.quad)), g_absolute17f3db0);  // clears the signs of all lanes
    return (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(0.001f))) & 7) == 7;  // the same margin in every lane, one bit per lane
}

// How much of the reference step one physics step covers; zero while time stands still.
inline float GetStepRatio(float a_timeMultiplier)
{
    if (a_timeMultiplier == 0.0f) {
        return 0.0f;
    }
    return g_physicsDeltaTime20d1750 / (g_referenceTime20d1780 * a_timeMultiplier);
}

// Fits the solver's iterations and its stiffness to the length of a physics step.
inline void UpdateSolver(hkpWorld* a_world)
{
    hkpSolverInfo& solver = a_world->solverInfo;

    const float stepRatio = GetStepRatio(g_timeMultiplier20ccac8);
    int iterations = static_cast<int>(std::ceil(g_timeMultiplier20ccac8 * 3.9f));
    if (iterations < 4) {
        iterations = 4;
    }
    float numSteps = iterations * stepRatio;
    if (numSteps < 2.0f) {
        numSteps = 2.0f;
    }
    solver.numSteps = static_cast<int>(numSteps);
    solver.invNumSteps = 1.0f / solver.numSteps;

    g_lastTauBlend3336e20 = g_tauBlend20d1770;
    solver.tau = (1.0f - g_tauBlend20d1770 + stepRatio * g_tauBlend20d1770) * 0.6f;
    solver.dampDivTau = solver.damping / solver.tau;
    solver.tauDivDamp = solver.tau / solver.damping;
}

// Whether the body is part of a character's skeleton.
inline bool IsBipedLayer(COL_LAYER a_layer)
{
    switch (a_layer) {
    case kBiped:
    case kDeadBip:
    case kBipedNoCC:
        return true;
    default:
        return false;
    }
}

// Advances the physics by one frame in steps of a fixed length and tells the listeners about it. Returns whether the world was stepped.
bool bhkWorld::Unk_32(std::uint32_t a_flags)
{
    AutoMemContext context(kStepMemoryContext);
    g_worldStepping333652b = true;
    bool stepped = false;
    g_stepTime3336520 = 0.0f;
    g_stepCounter3336524 = 0;

    if (unkC6F4 > 0) {
        Function104eb80(0, false);
        Function104f0a0();
        Function104ee70();
    }

    if (unkC701 && g_frameDeltaTime20d1748 > 0.0f && g_physicsDeltaTime20d1750 > 0.0f) {
        WorldLock worldGuard(*this, WorldLockMode::kWrite);

        hkpWorld* const         world = GetWorld1();
        const WorldSimulationType simulationType = world->simulationType;
        if (simulationType == kSimulationMultithreaded) {
            JobThreads_104ac30::GetSingleton()->Function10a1c10(Function10824e0());
        }

        const float frameDeltaTime = g_frameDeltaTime20d1748;
        for (NiPointer<bhkAction>* it = actions.begin(); it != actions.end();) {
            bhkAction* const action = *it;
            if (!action->GetWorld1()) {
                it = actions.erase(it);
            } else {
                action->Unk_32(frameDeltaTime);
                ++it;
            }
        }

        UpdateSolver(GetWorld1());
        world->CarryOutPending();

        const float startTime = world->sub_140A7CAF0();
        const float endTime = g_frameDeltaTime20d1748 + startTime;
        world->Functionb5b220(g_frameDeltaTime20d1748);
        world->Functionb5b1e0();
        if (!world->Functionb5b230()) {
            const float invDuration = 1.0f / (endTime - startTime);
            do {
                float fraction = (world->sub_140A7CB00() + g_physicsDeltaTime20d1750 - startTime) * invDuration;
                if (fraction < 0.0f) {
                    fraction = 0.0f;
                }
                if (fraction > 1.0f) {
                    fraction = 1.0f;
                }
                {
                    BSReadLockGuard listenerGuard(stepListenerLock);
                    for (std::uint32_t i = 0; i < stepListeners.size; ++i) {
                        stepListeners[i]->Unk_01(fraction, g_physicsDeltaTime20d1750);
                    }
                }

                if (simulationType != kSimulationMultithreaded) {
                    world->violatedConstraintArray->numReported = 0;
                    world->Functionb5b0b0(g_physicsDeltaTime20d1750);
                    const std::uint32_t numViolated = world->violatedConstraintArray->getSize();
                    for (std::uint32_t i = 0; i < numViolated; ++i) {
                        const hkpViolatedConstraintArray* const violated = world->violatedConstraintArray;
                        hkpWorldCallbackUtil::fireConstraintViolated(world, violated->constraints[i]);
                    }
                } else {
                    hkJobQueue* const      jobQueue = JobThreads_104ac30::GetSingleton()->jobQueue;
                    hkJobThreadPool* const threadPool = JobThreads_104ac30::GetSingleton()->threadPool;
                    world->Functionb5b250(jobQueue, threadPool, g_physicsDeltaTime20d1750);
                }

                if (newConstraints._size) {
                    Owner10a20d0 settings;
                    settings.Initialise(kProjectorPreset);
                    Project_10a2190(settings, &newConstraints, nullptr, 0.0f);
                    removeReferences(newConstraints._data, newConstraints._size, sizeof(hkReferencedObject*));
                    newConstraints._size = 0;
                }
            } while (!world->Functionb5b230());
        } else {
            BSReadLockGuard listenerGuard(stepListenerLock);
            for (std::uint32_t i = 0; i < stepListeners.size; ++i) {
                stepListeners[i]->Unk_01(1.0f, 0.0f);
            }
        }

        // Keyframed bodies outside of skeletons keep no velocity between two frames.
        for (int i = 0; i < world->activeSimulationIslands._size; ++i) {
            const hkArray<hkpRigidBody*>& entities = world->activeSimulationIslands._data[i]->entities;
            for (int j = 0; j < entities._size; ++j) {
                hkpRigidBody* const body = entities._data[j];
                if (body && body->motion.type == kMotionKeyframed) {
                    const bhkRigidBody* const wrapper = body->userData;
                    if (wrapper && IsBipedLayer(wrapper->GetCollisionFilter().GetLayer())) {
                        continue;
                    }
                    if (!IsNear3(body->motion.linearVelocity, g_zeroVector)) {
                        body->setLinearVelocity(g_zeroVector);
                    }
                    if (!IsNear3(body->motion.angularVelocity, g_zeroVector)) {
                        body->setAngularVelocity(g_zeroVector);
                    }
                }
            }
        }

        {
            BSReadLockGuard listenerGuard(stepListenerLock);
            for (std::uint32_t i = 0; i < stepListeners.size; ++i) {
                stepListeners[i]->Unk_02();
            }
        }

        if (!(a_flags & kSkipEntityListeners)) {
            StepEntityListeners(g_frameDeltaTime20d1748);
        }
        stepped = true;
    }

    ClearStepListeners();
    if (unkC6F0 > 0) {
        Function104e3f0();
    }
    g_worldStepping333652b = false;
    return stepped;
}

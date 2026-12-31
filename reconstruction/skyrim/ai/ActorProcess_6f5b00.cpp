// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the private Fallout 4 sibling through a merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f5b00 ActorProcess::SetMovementSpeed
// CI hash: 0x6f5b00 ?SetMovementSpeed@ActorProcess@@QEAAXPEAVActor@@I_N@Z
// Adapted bodies: none
// kNoSpeed, package, mover, moveMode, request, parameters, strideScale, created: GUESS(low)
#include "ActorProcess_6f5b00.h"

// An actor on a mount moves at the mount's speed, so the mount gets the move mode. A speed that the current
// package names goes before the one that was asked for, if the caller allows it.
void ActorProcess::SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIdx, bool a_usePreferredSpeed)
{
    constexpr std::uint32_t kNoSpeed = 0xFFFFFFFF;

    if (high && !high->unk45C) {
        ActorPackage* const package = GetCurrentPackage();
        NiPointer<Actor>    mover;
        a_actor->GetMount(mover);

        if (a_speedIdx == kNoSpeed) {
            a_speedIdx = ActorState::kDefaultMoveMode;
        }
        if (a_usePreferredSpeed && package && package->HasPreferredSpeed()) {
            a_speedIdx = mover->GetMoveModeForMaxSpeed(package->preferredSpeed);
        }
        const std::uint16_t moveMode = (mover->Function6e14f0() & ActorState::kKeptMoveModeBits) | a_speedIdx;
        mover->DoSetMoveMode(moveMode);

        BSTSmartPointer<BSPathingRequest> request;
        mover->GetPathingRequest6a5bc0(request);
        if (request) {
            const BSTSmartPointer<IMovementParameters> parameters(request->defaultParameters);
            if (parameters && parameters->GetType() == MovementParameters::GetStaticType()) {
                const float strideScale = mover->GetStrideScale6860d0(false, false);
                static_cast<MovementParameters*>(parameters.get())->Set(
                    strideScale, mover->Function6861a0(), mover->Function6861e0(), strideScale, mover->Function686220());
            } else {
                const float strideScale = mover->GetStrideScale6860d0(false, false);
                const BSTSmartPointer<MovementParameters> created(new MovementParameters(
                    strideScale, mover->Function6861a0(), mover->Function6861e0(), strideScale, mover->Function686220()));
                request->defaultParameters = BSTSmartPointer<IMovementParameters>(created.get());
            }
        }
    }
}

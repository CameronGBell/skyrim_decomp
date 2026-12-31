// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: CharacterCollisionHandler::HandleCharacterCollision and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7931d0 CharacterCollisionHandler::HandleCharacterCollision
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_4_f4.cpp:279
// Adapted bodies: CharacterCollisionHandler::HandleCharacterCollision, TESForm::IsActor and MovementControllerNPC::GetInterface<T>, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// pFirstForm, pSecondForm, pFirstActor, pSecondActor, spMovementController, pMessageInterface, spCollisionMessage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "CharacterCollisionHandler_7931d0.h"

namespace
{
    // The key under which a physics object carries the form it belongs to.
    constexpr std::uint32_t kUserDataKey = 1000;
}

// Tells the second actor that the first one ran into it.
void CharacterCollisionHandler::HandleCharacterCollision(bhkCharacterController& arFirstController, bhkCharacterController& arSecondController)
{
    if (!bSendMessages) {
        return;
    }

    TESForm* pFirstForm = GetFormOfObject(kUserDataKey, arFirstController.GetCollisionObject());
    TESForm* pSecondForm = GetFormOfObject(kUserDataKey, arSecondController.GetCollisionObject());
    Actor* pFirstActor = pFirstForm ? pFirstForm->IsActor() : nullptr;
    Actor* pSecondActor = pSecondForm ? pSecondForm->IsActor() : nullptr;
    if (!pFirstActor || !pSecondActor) {
        return;
    }

    if (pSecondActor->GetDesiredProcessLevel() != PROCESS_TYPE_HIGH) {
        return;
    }
    if (!pSecondActor->ShouldAIProcessActor()) {
        return;
    }

    BSTSmartPointer<MovementControllerNPC> spMovementController = pSecondActor->QMovementControllerNPC();
    if (spMovementController.GetPtr()) {
        IMovementMessageInterface* pMessageInterface = spMovementController->GetInterface<IMovementMessageInterface>();
        if (pMessageInterface) {
            BSTSmartPointer<MovementMessageActorCollision> spCollisionMessage(new MovementMessageActorCollision(pFirstActor->GetActorHandle()));
            pMessageInterface->PostMessageA(spCollisionMessage);
        }
    }
}

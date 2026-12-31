// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: PlayerCamera::StopBleedoutMode.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f9eb0 PlayerCamera::StopBleedoutMode
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:553
// Adapted bodies: PlayerCamera::StopBleedoutMode, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// spLastSaved, pTransition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "PlayerCamera_8f9eb0.h"

// From the bleedout view it moves on to the saved state; in any other view it only forgets a saved bleedout state.
void PlayerCamera::StopBleedoutMode(bool abWasKnockDown)
{
    if (spCurrentState.get() == pCameraStates[kTransition].get()) {
        return;
    }
    if (spCurrentState.get() == pCameraStates[kBleedout].get()) {
        BSTSmartPointer<TESCameraState> spLastSaved(PopParentCameraState());
        PlayerCameraTransitionState* pTransition = static_cast<PlayerCameraTransitionState*>(pCameraStates[kTransition].get());
        if (!abWasKnockDown) {
            pTransition->SetTargets(spCurrentState, spLastSaved, g_transitionTime20ba4b0, PlayerCameraTransitionState::InterpolationType::kDefault);
        } else {
            pTransition->SetTargets(spCurrentState, spLastSaved, 0, PlayerCameraTransitionState::InterpolationType::kDefault);
        }
        SetState(pTransition);
    } else {
        const std::uint32_t uiIndex = tempReturnStates.Find(pCameraStates[kBleedout]);
        if (uiIndex != tempReturnStates.kNotFound) {
            tempReturnStates.Remove(uiIndex, 1);
        }
    }
}

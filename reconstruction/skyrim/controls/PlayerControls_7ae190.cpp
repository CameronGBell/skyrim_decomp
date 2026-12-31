// Source exposure: binary-analysis (the pinned image listing).
// Code origin: project draft at d878ef581c, revised from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7ae190 PlayerControls::ResetCurve
// Adapted bodies: none
#include "PlayerControls_7ae190.h"

// Reset the selected curve to a straight line.
void PlayerControls::ResetCurve(std::uint32_t a_second)
{
    ControlCurve::Reset(a_second == 0 ? curves[0].segmentCount : curves[1].segmentCount,
        a_second == 0 ? curves[0].points : curves[1].points);
}

// Source exposure: mixed (the listing of the pinned image; the sibling-derived MoviePlayer unit at 0x11b4330).
// Code origin: body adapted from MoviePlayer::CalculateXOffset (MoviePlayer_11b4330, itself from the sibling below); constants and the test checked against the listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSMovie/MoviePlayer.cpp:164
// 0x11b4390 MoviePlayer::CalculateYOffset
// CI hash: 0x11b4390 ?CalculateYOffset@MoviePlayer@@QEAAMMI_N@Z
// Adapted bodies: MoviePlayer::CalculateYOffset from MoviePlayer::CalculateXOffset (fo4-private@1b765c70, author-permission).
#include "MoviePlayer_11b4390.h"

// Only a letter-boxed movie is moved down to the centre of the screen.
float MoviePlayer::CalculateYOffset(float afScale, unsigned int afHeight, bool abLetterBoxed)
{
    if (!abLetterBoxed) {
        return 0.0f;
    }

    return ((float)GetScreenHeight() - ((float)afHeight * afScale)) * 0.5f;
}

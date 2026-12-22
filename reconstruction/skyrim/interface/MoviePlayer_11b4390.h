// Source exposure: mixed (the listing of the pinned image; the sibling-derived MoviePlayer unit at 0x11b4330).
// Code origin: body adapted from MoviePlayer::CalculateXOffset (MoviePlayer_11b4330, itself from the sibling below); the virtual slot and test checked against the listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSMovie/MoviePlayer.cpp:164
// MoviePlayer, MoviePlayer::CalculateYOffset, MoviePlayer::GetScreenHeight: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); the height names mirror the width pair
// MoviePlayer::unk01, MoviePlayer::unk02, MoviePlayer::unk03, MoviePlayer::unk04, MoviePlayer::unk05, MoviePlayer::unk06, MoviePlayer::unk07, MoviePlayer::unk08, MoviePlayer::unk09: GUESS(low); slot placeholders before GetScreenHeight
#pragma once

class MoviePlayer
{
public:
    virtual ~MoviePlayer();                  // 00
    virtual void unk01();                    // 01
    virtual void unk02();                    // 02
    virtual void unk03();                    // 03
    virtual void unk04();                    // 04
    virtual void unk05();                    // 05
    virtual void unk06();                    // 06
    virtual void unk07();                    // 07
    virtual void unk08();                    // 08
    virtual void unk09();                    // 09
    virtual unsigned int GetScreenHeight();  // 0A

    float CalculateYOffset(float afScale, unsigned int afHeight, bool abLetterBoxed);  // compared: 0x11b4390
};

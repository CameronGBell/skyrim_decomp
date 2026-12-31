// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project’s FreeFunction_e408e0 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ParagraphSearch_e41280: GUESS(low) STANDIN; the same paragraph array and iterator as in Doc_e408e0
// FindParagraph, a_pos, a_outOffset, idx, it: GUESS(low)
#pragma once

#include "FreeFunction_e408e0.h"

struct ParagraphSearch_e41280 : Doc_e408e0
{
    Iterator_e408e0 FindParagraph(std::size_t a_pos, std::size_t* a_outOffset) const;
};

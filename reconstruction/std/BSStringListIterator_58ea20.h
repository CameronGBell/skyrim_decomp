// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringListIterator, BSStringListIterator::type: GUESS(low); a name for the list iterator the vector copies from
// BSString: from BSString_582720.h, labelled there
// std::list: the toolchain's own header
#pragma once

#include <list>

#include "BSString_582720.h"

// The iterator std::vector copies from when it is filled from a list.
struct BSStringListIterator
{
    using type = std::list<BSString>::const_iterator;
};

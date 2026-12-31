// Source exposure: binary-analysis (pinned image and project declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// HandleScan, FirstIndex, index: STANDIN GUESS(low); the adjacent key retrieval has the same entry stride.
#pragma once

#include "../../bshavok/HandleIntMap_c6be50.h"

class HandleScan : public HandleIntMapStorage_c6be50
{
public:
    std::int64_t FirstIndex() const;
};

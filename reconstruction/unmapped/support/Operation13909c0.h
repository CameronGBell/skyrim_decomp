// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing on the class in Operation1390830.h.
// SPDX-License-Identifier: CC0-1.0
// Operation13909c0: GUESS(low) STANDIN
#pragma once

#include "Operation1390830.h"

// Adds no data to its base. The constructor code at 0x1394380 stores this class's table before it builds a second base at
// 0x40, and destroys the object with 0x13909c0 if that fails.
template <class Target>
class Operation13909c0 : public Operation1390830<Target>
{
public:
    ~Operation13909c0() override {}  // compared: 0x13909c0 and 0x1481710
};
static_assert(sizeof(Operation13909c0<Target1390830>) == 0x40, "the size the deleting destructor at 0x1392690 frees");

// Instantiated in the matching .cpp. Table: 0x1b00700
extern template class Operation13909c0<Target1390830>;

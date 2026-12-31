// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharRigidBodyController, bhkCharRigidBodyController::sub_14061E990: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkCharRigidBodyController::sub_14061E990: CRASHLOGGER_PDB(59818@2026.10.24)
// Vector4, x, y, z, w, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, kHavokScale: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct Vector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vector4) == 0x10, "Vector4 size");

class bhkCharRigidBodyController
{
public:
    virtual ~bhkCharRigidBodyController();  // 00
    virtual void Slot01();                  // 08
    virtual void Slot02();                  // 10
    virtual void Slot03();                  // 18
    virtual void Slot04();                  // 20
    virtual void Slot05();                  // 28
    virtual void Slot06();                  // 30
    virtual void Slot07(const Vector4& a_vec);  // 38

    void sub_14061E990(const NiPoint3& a_point);  // compared: 0x6c2bb0
};

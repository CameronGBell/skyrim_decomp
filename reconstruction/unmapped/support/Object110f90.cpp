// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x110f90 Object110f90::Lacks38
// CI hash: 0x110f90 ?Lacks38@Object110f90@@QEBA_NXZ
// 0x11a230 Object11a230::Set38
// CI hash: 0x11a230 ?Set38@Object11a230@@QEAAXPEAX@Z
// 0x11a260 Object11a230::Lacks38
// CI hash: 0x11a260 ?Lacks38@Object11a230@@QEBA_NXZ
// 0x120740 Object120740::Set03
// CI hash: 0x120740 ?Set03@Object120740@@QEAAX_N@Z
// 0x120750 Object120740::Set02
// CI hash: 0x120750 ?Set02@Object120740@@QEAAX_N@Z
// 0x120760 Object120740::Set01
// CI hash: 0x120760 ?Set01@Object120740@@QEAAX_N@Z
// 0x127d90 Object127d90::Is2In18
// CI hash: 0x127d90 ?Is2In18@Object127d90@@QEBA_NXZ
// 0x127da0 Object127d90::Is1In18
// CI hash: 0x127da0 ?Is1In18@Object127d90@@QEBA_NXZ
// 0x12abf0 Object12abf0::Has38
// CI hash: 0x12abf0 ?Has38@Object12abf0@@QEBA_NXZ
// 0x12ae30 Object12ae30::Has38
// CI hash: 0x12ae30 ?Has38@Object12ae30@@QEBA_NXZ
// 0x12d760 Object12d760::Has38
// CI hash: 0x12d760 ?Has38@Object12d760@@QEBA_NXZ
// 0x12d7a0 Object12d7a0::Has38
// CI hash: 0x12d7a0 ?Has38@Object12d7a0@@QEBA_NXZ
// 0x134b90 Object134b90::Is1In78
// CI hash: 0x134b90 ?Is1In78@Object134b90@@QEBA_NXZ
// 0x13a260 Object13a260::Lacks10
// CI hash: 0x13a260 ?Lacks10@Object13a260@@QEBA_NXZ
// 0x13fa80 Object13fa80::Set30
// CI hash: 0x13fa80 ?Set30@Object13fa80@@QEAAXI@Z
// 0x1444c0 Object1444c0::RaiseE5
// CI hash: 0x1444c0 ?RaiseE5@Object1444c0@@QEAAXXZ
// Adapted bodies: none.
#include "Object110f90.h"

// Whether unk38 is missing.
bool Object110f90::Lacks38() const
{
    return unk38 == nullptr;
}

// Sets unk38.
void Object11a230::Set38(void* a_value)
{
    unk38 = a_value;
}

// Whether unk38 is missing.
bool Object11a230::Lacks38() const
{
    return unk38 == nullptr;
}

// Sets unk03.
void Object120740::Set03(bool a_value)
{
    unk03 = a_value;
}

// Sets unk02.
void Object120740::Set02(bool a_value)
{
    unk02 = a_value;
}

// Sets unk01.
void Object120740::Set01(bool a_value)
{
    unk01 = a_value;
}

// Whether unk18 is 2.
bool Object127d90::Is2In18() const
{
    return unk18 == 2;
}

// Whether unk18 is 1.
bool Object127d90::Is1In18() const
{
    return unk18 == 1;
}

// Whether unk38 is present.
bool Object12abf0::Has38() const
{
    return unk38 != nullptr;
}

// Whether unk38 is present.
bool Object12ae30::Has38() const
{
    return unk38 != nullptr;
}

// Whether unk38 is present.
bool Object12d760::Has38() const
{
    return unk38 != nullptr;
}

// Whether unk38 is present.
bool Object12d7a0::Has38() const
{
    return unk38 != nullptr;
}

// Whether unk78 is 1.
bool Object134b90::Is1In78() const
{
    return unk78 == 1;
}

// Whether unk10 is missing.
bool Object13a260::Lacks10() const
{
    return unk10 == nullptr;
}

// Sets unk30.
void Object13fa80::Set30(std::uint32_t a_value)
{
    unk30 = a_value;
}

// Turns unkE5 on.
void Object1444c0::RaiseE5()
{
    unkE5 = true;
}

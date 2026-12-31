// Source exposure: mixed (the pinned image listing and its run-time type information; through ProjectDBData_bc49c0.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, except the inline BShkbHkxDB::DBData::DBData of the header, repeated from the merged unit bssystem/DBData_bc4510.cpp.
// Labels: ProjectDBData_bc49c0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc49c0 BShkbHkxDB::ProjectDBData::ProjectDBData
// CI hash: 0xbc49c0 ??0ProjectDBData@BShkbHkxDB@@QEAA@XZ
// Adapted bodies: BShkbHkxDB::DBData::DBData, the body of 0xbc4510 from the merged bssystem/DBData_bc4510.cpp (that file carries the MIT line for its CommonLibSSE-NG declarations; the body is the project's reconstruction); no other
#include "ProjectDBData_bc49c0.h"

// Starts the record of a project. The lists, the array and the empty tables start through their own constructors; the
// plain pointers and one number are set to zero here.
BShkbHkxDB::ProjectDBData::ProjectDBData() :
    unk70(kSentinel_20c5a54),
    unkA0(kSentinel_20c5a54),
    unk100(kSentinel_207e580),
    unk148(nullptr),
    unk150(nullptr),
    unk158(nullptr),
    unk160(nullptr),
    unk168(0),
    unk170(nullptr),
    unk178(nullptr)
{
}

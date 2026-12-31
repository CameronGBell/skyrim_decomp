// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations (CommonLibSSE-NG); the sources of skyrim_shared/forms/FormChunkReader29ec80.h and skyrim_shared/forms/BGSExplosion.h, labelled there).
// Code origin: the bodies follow the accepted reader in reconstruction/skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp, with the members from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 in reconstruction/skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp
// 0x260630 Function260630
// 0x2618f0 BGSExplosionData_2618f0::Read2618f0
// 0x261700 BGSExplosionData_261700::Read261700
// CI hash: 0x260630 ?Function260630@@YAXAEAUBGSExplosionData@@PEAVTESFile@@@Z
// CI hash: 0x2618f0 ?Read2618f0@BGSExplosionData_2618f0@@QEAAXPEAVTESFile@@@Z
// CI hash: 0x261700 ?Read261700@BGSExplosionData_261700@@QEAAXPEAVTESFile@@@Z
#include "FreeFunction_260630.h"

// 0x260630
// Reads this form of the record, leaving what the chunk is too short for.
void Function260630(BGSExplosionData& a_data, TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadReference(a_data.light);
    stream.ReadReference(a_data.sound1);
    stream.ReadReference(a_data.sound2);
    stream.ReadReference(a_data.impactDataSet);
    stream.ReadReference(a_data.impactPlacedObject);
    stream.ReadReference(a_data.spawnProjectile);
    stream.ReadWord(a_data.force);
    stream.ReadWord(a_data.damage);
    stream.ReadWord(a_data.radius);
    stream.ReadWord(a_data.imageSpaceRadius);
    stream.ReadWord(a_data.verticalOffsetMult);
    stream.ReadWord(a_data.flags);
    stream.ReadWord(a_data.soundLevel);
}

// 0x2618f0
// Reads this form of the record, leaving what the chunk is too short for.
void BGSExplosionData_2618f0::Read2618f0(TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadReference(light);
    stream.ReadReference(sound1);
    stream.ReadReference(sound2);
    stream.ReadReference(impactDataSet);
    stream.ReadReference(impactPlacedObject);
    stream.ReadWord(force);
    stream.ReadWord(damage);
    stream.ReadWord(radius);
    stream.ReadWord(imageSpaceRadius);
    stream.ReadWord(verticalOffsetMult);
    stream.ReadWord(flags);
    stream.ReadWord(eSoundLevel);
}

// 0x261700
// Reads this form of the record, leaving what the chunk is too short for.
void BGSExplosionData_261700::Read261700(TESFile* a_file)
{
    FormChunkReader29ec80 stream(a_file);
    stream.ReadWord(unk00);
    stream.ReadWord(unk04);
    stream.ReadWord(unk08);
    stream.ReadReference(unk10);
    stream.ReadReference(unk18);
    stream.ReadWord(unk20);
    stream.ReadWord(unk24);
    stream.ReadReference(unk28);
    stream.ReadReference(unk30);
    stream.ReadWord(unk38);
    stream.ReadReference(unk40);
}

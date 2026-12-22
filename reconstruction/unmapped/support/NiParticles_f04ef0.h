// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiParticles, NiParticles::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticlesInput, NiParticlesStream, NiParticlesController, NiParticlesControllerOps, NiParticlesLegacy, NiParticlesReadWord, NiParticlesSetController, NiParticlesLoadGeometry, NiParticlesCopyObject, NiParticlesSetName, NiParticlesLoadLink, version, input, position, read, ops, references, target, destroy, setTarget, name, controller, flags, attributeWords, unknown00, unknown0C, unknown18, unknown10, unknown48, unknownF8, NiParticlesLoadLegacy, NiParticlesLegacy::NiParticlesLegacy, NiParticlesLegacy::~NiParticlesLegacy: GUESS(low)
#pragma once

class NiParticles;

struct NiParticlesInput
{
    void* unknown00;
    unsigned position;
    unsigned (*read)(NiParticlesInput*, void*, unsigned, unsigned*, unsigned);
};

struct NiParticlesStream
{
    void* unknown00;
    unsigned version;
    unsigned char unknown0C[0x28C];
    NiParticlesInput* input;
};

struct NiParticlesController;

struct NiParticlesControllerOps
{
    void* unknown00;
    void (*destroy)(NiParticlesController*);
    void* unknown10[35];
    void (*setTarget)(NiParticlesController*, NiParticles*);
};

struct NiParticlesController
{
    NiParticlesControllerOps* ops;
    long references;
    NiParticles* target;
};

struct NiParticlesLegacy
{
    NiParticlesLegacy();
    ~NiParticlesLegacy();
    void NiParticlesLoadLegacy(NiParticlesStream& stream);

    unsigned char unknown00[0x10];
    const char* name;
    unsigned char unknown18[0x28];
    NiParticlesController* controller;
    unsigned char unknown48[0xAC];
    unsigned flags;
    unsigned char unknownF8[0x40];
};

class NiParticles
{
public:
    void LoadBinary(NiParticlesStream& stream);

    unsigned char unknown00[0x40];
    NiParticlesController* controller;
    unsigned char unknown48[0xAC];
    unsigned flags;
    unsigned char unknownF8[0x68];
    unsigned short attributeWords[4];
};

void NiParticlesLoadGeometry(NiParticles*, NiParticlesStream&);
void NiParticlesCopyObject(NiParticles*, const NiParticlesLegacy&);
void NiParticlesSetName(NiParticles*, const char* const&);
void NiParticlesLoadLink(NiParticlesStream*);

static_assert(sizeof(NiParticlesLegacy) == 0x138, "Legacy geometry size");
static_assert(sizeof(NiParticles) == 0x168, "Particle geometry size");

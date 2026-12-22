// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ChainExplosion, ChainExplosion::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ChainExplosion::ChainExplosion, ChainExplosion::~ChainExplosion, ChainExplosionBase::ChainExplosionBase, ChainExplosionBase::~ChainExplosionBase, ChainExplosionStorage::ChainExplosionStorage, ChainExplosionStorage::~ChainExplosionStorage, ChainExplosionCounter::ChainExplosionCounter, ChainExplosionList::~ChainExplosionList, ChainExplosionSink::~ChainExplosionSink, ChainExplosionPrimary::~ChainExplosionPrimary, ChainExplosionHandle::~ChainExplosionHandle, ChainExplosionListener::~ChainExplosionListener, ChainExplosionGraph::~ChainExplosionGraph, ChainExplosionPrimary, ChainExplosionHandle, ChainExplosionListener, ChainExplosionGraph, ChainExplosionBase, ChainExplosionSink, ChainExplosionContext, ChainExplosionStorage, ChainExplosionCounter, ChainExplosionList, ChainExplosionForm, ChainExplosionSource, ChainExplosionSourceOps, ChainExplosionParent, ChainExplosionParentOps, ChainExplosionPrevious, ChainExplosionDefinition, unknown00, unknown08, unknown30, unknown40, unknown48, unknown16C, kind, ops, getCount, previous, count, strength, effect, definition, form, parent, origin, source, x, y, z, storage, counter, list, target, index, scale, active, setForm, g_ChainExplosionScaleStep: GUESS(low)
#pragma once

struct ChainExplosionContext;

struct ChainExplosionPrimary
{
    virtual ~ChainExplosionPrimary();
    unsigned char unknown08[0x18];
};

struct ChainExplosionHandle
{
    virtual ~ChainExplosionHandle();
    unsigned char unknown08[8];
};

struct ChainExplosionListener
{
    virtual ~ChainExplosionListener();
};

struct ChainExplosionGraph
{
    virtual ~ChainExplosionGraph();
};

struct ChainExplosionBase : ChainExplosionPrimary, ChainExplosionHandle, ChainExplosionListener, ChainExplosionGraph
{
    explicit ChainExplosionBase(const ChainExplosionContext& context);
    ~ChainExplosionBase() override;
    unsigned char unknown40[0x108];
};

struct ChainExplosionSink
{
    virtual ~ChainExplosionSink();
};

struct ChainExplosionStorage
{
    ChainExplosionStorage();
    ~ChainExplosionStorage();
    void* unknown00[2];
};

struct ChainExplosionCounter
{
    ChainExplosionCounter();
    unsigned char unknown00[8];
};

struct ChainExplosionList
{
    ChainExplosionStorage storage;
    ChainExplosionCounter counter;
    ~ChainExplosionList();
};

struct ChainExplosionForm
{
    unsigned char unknown00[0x1A];
    unsigned char kind;
};

struct ChainExplosionSource;
struct ChainExplosionSourceOps
{
    void* unknown00[21];
    unsigned (*getCount)(ChainExplosionSource*);
};

struct ChainExplosionSource
{
    ChainExplosionSourceOps* ops;
};

struct ChainExplosionPrevious
{
    unsigned char unknown00[0x40];
    void* effect;
    unsigned char unknown48[0x120];
    unsigned count;
    unsigned char unknown16C[0x24];
    float strength;
};

struct ChainExplosionParent;
struct ChainExplosionParentOps
{
    void* unknown00[143];
    ChainExplosionPrevious* (*previous)(ChainExplosionParent*);
};

struct ChainExplosionParent
{
    ChainExplosionParentOps* ops;
};

struct ChainExplosionDefinition
{
    unsigned char unknown00[0xC0];
    void* effect;
};

struct ChainExplosionContext
{
    ChainExplosionDefinition* definition;
    unsigned char unknown08[0x10];
    ChainExplosionForm* form;
    ChainExplosionParent* parent;
    void* origin;
    unsigned char unknown30[8];
    ChainExplosionSource* source;
    float x;
    float y;
    float z;
};

extern const float g_ChainExplosionScaleStep;

class ChainExplosion : public ChainExplosionBase, public ChainExplosionSink
{
public:
    explicit ChainExplosion(const ChainExplosionContext& context);
    ~ChainExplosion() override;
    void setForm(ChainExplosionForm* form);

    float x;
    float y;
    float z;
    ChainExplosionList list;
    void* target;
    void* effect;
    void* origin;
    unsigned count;
    unsigned index;
    float scale;
    float strength;
    bool active;
};

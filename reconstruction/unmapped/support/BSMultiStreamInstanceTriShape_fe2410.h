// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShape::ctor_140D45980: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShape::~BSMultiStreamInstanceTriShape, BSMultiStreamShapeBase, BSMultiStreamStorage, BSMultiStreamSize, BSMultiStreamGroups, BSMultiStreamCloneTable, BSMultiStreamCloneContext, BSMultiStreamRenderer, BSMultiStreamRendererOps, ops, BSMultiStreamCopy, g_multiStreamObjectsEnd, g_multiStreamProcessedEnd, g_multiStreamCopyMode, g_multiStreamCopyFlag, g_multiStreamRenderer, unknown08, unknown151, unknown00, unknown18, unknown30, unknown178, unknown190, descriptor, shapeType, data, capacity, count, storage, size, limit, freeCount, freeOffset, sentinel, entries, objects, processed, copyMode, copyFlag, scale, unknownSlots, registerShape, groups, instanceId, activeCount, stream: GUESS(low)
#pragma once

struct BSMultiStreamShapeBase
{
    BSMultiStreamShapeBase();
    virtual ~BSMultiStreamShapeBase();

    unsigned char unknown08[0x140];
    unsigned long long descriptor;
    unsigned char shapeType;
    unsigned char unknown151[0xF];
};

struct BSMultiStreamStorage
{
    BSMultiStreamStorage();
    ~BSMultiStreamStorage();

    void* data;
    unsigned capacity;
};

struct BSMultiStreamSize
{
    BSMultiStreamSize();
    ~BSMultiStreamSize();

    unsigned count;
};

struct BSMultiStreamGroups
{
    ~BSMultiStreamGroups();

    BSMultiStreamStorage storage;
    BSMultiStreamSize size;
};

extern const unsigned g_multiStreamObjectsEnd;
extern const unsigned g_multiStreamProcessedEnd;
extern unsigned g_multiStreamCopyMode;
extern unsigned char g_multiStreamCopyFlag;

template <class T>
struct BSMultiStreamCloneTable
{
    explicit BSMultiStreamCloneTable(const unsigned* end) : sentinel(end) {}
    ~BSMultiStreamCloneTable();

    unsigned unknown00;
    unsigned limit = 0;
    unsigned freeCount = 0;
    unsigned freeOffset = 0;
    const unsigned* sentinel;
    unsigned long long unknown18;
    T* entries = nullptr;
};

struct BSMultiStreamCloneContext
{
    // NOTE: Only the table controls and copy settings are initialized before copying.
    unsigned long long unknown00;
    BSMultiStreamCloneTable<void*> objects;
    unsigned long long unknown30;
    BSMultiStreamCloneTable<bool> processed;
    unsigned copyMode;
    unsigned char copyFlag;
    float scale[3];

    BSMultiStreamCloneContext()
        : objects(&g_multiStreamObjectsEnd), processed(&g_multiStreamProcessedEnd)
    {
        copyMode = g_multiStreamCopyMode;
        copyFlag = g_multiStreamCopyFlag;
        scale[0] = scale[1] = scale[2] = 1.0f;
    }
};

class BSMultiStreamInstanceTriShape;

struct BSMultiStreamRenderer;

struct BSMultiStreamRendererOps
{
    void* unknownSlots[33];
    unsigned (*registerShape)(BSMultiStreamRenderer*, BSMultiStreamInstanceTriShape*, unsigned);
};

struct BSMultiStreamRenderer
{
    const BSMultiStreamRendererOps* ops;
};

extern BSMultiStreamRenderer* g_multiStreamRenderer;
void BSMultiStreamCopy(BSMultiStreamShapeBase*, BSMultiStreamInstanceTriShape*, BSMultiStreamCloneContext*);

class BSMultiStreamInstanceTriShape : public BSMultiStreamShapeBase
{
public:
    BSMultiStreamInstanceTriShape(BSMultiStreamShapeBase* source, unsigned instances);
    ~BSMultiStreamInstanceTriShape() override;

    BSMultiStreamGroups groups;
    unsigned unknown178;
    unsigned instanceId;
    unsigned activeCount;
    void* stream;
    unsigned char unknown190[0x10];
};

static_assert(sizeof(BSMultiStreamShapeBase) == 0x160, "Shape base size");
static_assert(sizeof(BSMultiStreamGroups) == 0x18, "Group storage size");

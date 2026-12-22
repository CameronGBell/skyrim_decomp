// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkCollisionFilter, bhkCollisionFilter::ctor_140DD65F0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCollisionFilter::bhkCollisionFilter, bhkCollisionFilter::~bhkCollisionFilter, bhkCollisionFilterPrimary, bhkCollisionFilterInterface, bhkCollisionFilterBase, bhkCollisionFilterRegistration, bhkCollisionFilterName, g_bhkCollisionFilterInstance, g_bhkCollisionFilterLayers, g_bhkCollisionFilterGroups, unknown08, unknown30, unknown48, unknown50, unknown5E0, value, layerNames, groupNames, count, layerMask, groupMask, bhkCollisionFilterInitialize, bhkCollisionFilterName::operator=, bhkCollisionFilterPrimary::~bhkCollisionFilterPrimary, bhkCollisionFilterInterface::~bhkCollisionFilterInterface, bhkCollisionFilterBase::bhkCollisionFilterBase, bhkCollisionFilterBase::~bhkCollisionFilterBase, bhkCollisionFilterRegistration::bhkCollisionFilterRegistration, bhkCollisionFilterRegistration::~bhkCollisionFilterRegistration, bhkCollisionFilterName::bhkCollisionFilterName, bhkCollisionFilterName::~bhkCollisionFilterName: GUESS(low)
#pragma once

struct bhkCollisionFilterPrimary
{
    virtual ~bhkCollisionFilterPrimary();
    unsigned char unknown08[8];
};

template<unsigned Index>
struct bhkCollisionFilterInterface
{
    virtual ~bhkCollisionFilterInterface();
};

// Each interface supplies a separate virtual dispatch table.
struct bhkCollisionFilterBase :
    bhkCollisionFilterPrimary,
    bhkCollisionFilterInterface<1>,
    bhkCollisionFilterInterface<2>,
    bhkCollisionFilterInterface<3>,
    bhkCollisionFilterInterface<4>
{
    bhkCollisionFilterBase();
    ~bhkCollisionFilterBase() override;
    unsigned char unknown30[0x18];
};

class bhkCollisionFilter;
// The final setup call has no separate unwind state. Its linkage is inferred.
extern "C" void bhkCollisionFilterInitialize(bhkCollisionFilter* filter);
extern bhkCollisionFilter* g_bhkCollisionFilterInstance;

struct bhkCollisionFilterRegistration
{
    bhkCollisionFilterRegistration();
    ~bhkCollisionFilterRegistration();
    unsigned char unknown48[4];
};

struct bhkCollisionFilterName
{
    bhkCollisionFilterName();
    explicit bhkCollisionFilterName(const char* text);
    ~bhkCollisionFilterName();
    bhkCollisionFilterName& operator=(const bhkCollisionFilterName& other);
    const char* value;
};

extern const char* g_bhkCollisionFilterLayers[47];
extern const char* g_bhkCollisionFilterGroups[29];

class bhkCollisionFilter : public bhkCollisionFilterBase, public bhkCollisionFilterRegistration
{
public:
    bhkCollisionFilter();
    ~bhkCollisionFilter() override;

private:
    unsigned count;  // 04C
    unsigned char unknown50[0x380];
    unsigned long long layerMask;  // 3D0
    unsigned long long groupMask;  // 3D8
    bhkCollisionFilterName layerNames[64];  // 3E0
    unsigned char unknown5E0[0x100];
    bhkCollisionFilterName groupNames[32];  // 6E0
};

// Publish the enclosing filter as soon as its registration base is constructed.
inline bhkCollisionFilterRegistration::bhkCollisionFilterRegistration()
{
    g_bhkCollisionFilterInstance = static_cast<bhkCollisionFilter*>(this);
}

static_assert(sizeof(bhkCollisionFilter) == 0x7E0, "Collision filter size");

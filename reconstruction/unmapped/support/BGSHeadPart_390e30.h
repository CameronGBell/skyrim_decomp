// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSHeadPart, BGSHeadPart::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSHeadPart::~BGSHeadPart, BGSHeadPartForm, BGSHeadPartComponent, BGSHeadPartName, BGSHeadPartModel, BGSHeadPartString, BGSHeadPartMorph, BGSHeadPartStorage, BGSHeadPartCount, BGSHeadPartArray, BGSHeadPartFree, BGSHeadPartForm::~BGSHeadPartForm, BGSHeadPartComponent::~BGSHeadPartComponent, BGSHeadPartName::~BGSHeadPartName, BGSHeadPartModel::~BGSHeadPartModel, BGSHeadPartString::~BGSHeadPartString, BGSHeadPartMorph::~BGSHeadPartMorph, BGSHeadPartStorage::~BGSHeadPartStorage, BGSHeadPartCount::~BGSHeadPartCount, BGSHeadPartArray::~BGSHeadPartArray, BGSHeadPartArray::clear, BGSHeadPartMorph::clear, BGSHeadPartName::clear, BGSHeadPartModel::clear, BGSHeadPartComponent::clear, BGSHeadPart::clear, BGSHeadPartMorph::load, data, storage, count, value, name, unknown08, unknown68, unknown108, parts, texture, morphs, editorId: GUESS(low)
#pragma once

struct BGSHeadPartForm
{
    virtual ~BGSHeadPartForm();
    unsigned char unknown08[0x18];
};

struct BGSHeadPartComponent
{
// Restore base dispatch when the derived component has been torn down.
    virtual inline ~BGSHeadPartComponent() {}
    virtual void clear() = 0;
};

struct BGSHeadPartString
{
    const char* value;
    ~BGSHeadPartString();
};

struct BGSHeadPartName : BGSHeadPartComponent
{
    BGSHeadPartString name;
// Restore name component dispatch before releasing its string.
    inline ~BGSHeadPartName() override {}
    void clear() override;
};

struct BGSHeadPartModel : BGSHeadPartComponent
{
    unsigned char unknown08[0x30];
    ~BGSHeadPartModel() override;
    void clear() override;
};

struct BGSHeadPartMorph
{
    virtual ~BGSHeadPartMorph();
    virtual void load();
    virtual void clear();
    unsigned char unknown08[0x20];
};

struct BGSHeadPartStorage
{
    void* data;
    unsigned char unknown08[8];
    ~BGSHeadPartStorage();
};

struct BGSHeadPartCount
{
    unsigned value;
    ~BGSHeadPartCount();
};

void BGSHeadPartFree(BGSHeadPartStorage*);

struct BGSHeadPartArray
{
    BGSHeadPartStorage storage;
    BGSHeadPartCount count;

// Free allocated entries and reset their count.
    inline void clear()
    {
        if (storage.data) {
            BGSHeadPartFree(&storage);
            count.value = 0;
        }
    }

// Release remaining entries before destroying the storage.
    inline ~BGSHeadPartArray()
    {
        clear();
    }
};

class BGSHeadPart : public BGSHeadPartForm, public BGSHeadPartName, public BGSHeadPartModel
{
public:
    ~BGSHeadPart() override;
    void clear() override;

    unsigned char unknown68[8];
    BGSHeadPartArray parts;
    void* texture;
    BGSHeadPartMorph morphs[3];
    unsigned char unknown108[0x10];
    BGSHeadPartString editorId;
};

static_assert(sizeof(BGSHeadPart) == 0x120, "Head part size");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EnemyHealth, EnemyHealth::sub_140882D00: CRASHLOGGER_PDB(59818@2026.10.24)
// EnemyHealth::ResetDisplay, EnemyHealthValue, EnemyHealthDisplay, EnemyHealthMatrix, EnemyHealthRelease, EnemyHealthInvoke, EnemyHealthReadDisplay, EnemyHealthWriteDisplay, g_enemyHealthReset, interfacePtr, type, data, IsDisplayObject, IsManaged, object, number, elements, unknown00, unknown2C, unknown30, alpha, transform, projection, flags, target, health, meter, clip: GUESS(low)
#pragma once

struct EnemyHealthValue
{
    EnemyHealthValue();
    ~EnemyHealthValue();

    bool IsDisplayObject() const
    {
        return (type & 0x8F) == 8;
    }

    bool IsManaged() const
    {
        return (type & 0x40) != 0;
    }

    void* interfacePtr;
    unsigned type;
    union
    {
        void* object;
        double number;
    } data;
};

static_assert(sizeof(EnemyHealthValue) == 0x18, "Display argument size");

struct EnemyHealthMatrix
{
    EnemyHealthMatrix();
    float elements[4][4];
};

struct EnemyHealthDisplay
{
    unsigned char unknown00[0x28];
    double alpha;
    unsigned char unknown30[0x30];
    EnemyHealthMatrix transform;
    EnemyHealthMatrix projection;
    unsigned short flags;
};

extern const char g_enemyHealthReset[];
void EnemyHealthRelease(void*, EnemyHealthValue*, void*);
void EnemyHealthInvoke(void*, void*, EnemyHealthValue*, const char*, EnemyHealthValue*, unsigned long long, bool);
bool EnemyHealthReadDisplay(void*, void*, EnemyHealthDisplay*);
bool EnemyHealthWriteDisplay(void*, void*, const EnemyHealthDisplay*);

class EnemyHealth
{
public:
    void ResetDisplay();

    unsigned char unknown00[0x28];
    unsigned target;
    unsigned char unknown2C[4];
    unsigned health;
    EnemyHealthValue meter;
    EnemyHealthValue clip;
};

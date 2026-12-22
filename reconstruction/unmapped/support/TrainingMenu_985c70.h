// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TrainingMenu, TrainingMenu::UpdateText_1408CEA30: CRASHLOGGER_PDB(59818@2026.10.24)
// TrainingMenuClass, TrainingMenuMaximum, TrainingMenuActor, TrainingMenuGetClass, TrainingMenuSkills, TrainingMenuSkillTable, unknown00, current, base, table, TrainingMenuPlayer, skills, unknownC0, sessions, TrainingMenuGold, TrainingMenuLabel, text, g_trainingMenuPlayer, g_trainingMenuSkillFormat, g_trainingMenuCountFormat, g_trainingMenuText, g_trainingMenuFirstLimit, g_trainingMenuSecondLimit, g_trainingMenuSessionLimit, g_trainingMenuFirst, g_trainingMenuSecond, g_trainingMenuThird, TrainingMenuSkillName, TrainingMenuFormat, TrainingMenuCost, TrainingMenuValue, TrainingMenuInterface, TrainingMenuSet, TrainingMenuRelease, manager, type, object, string, number, TrainingMenuValue::TrainingMenuValue, TrainingMenuValue::~TrainingMenuValue, TrainingMenuIsManaged, TrainingMenuIsObject, TrainingMenuSetText, trainer, skill, unknown44, skillField, unknown78, rankField, sessionsField, costField, goldField: GUESS(low)
#pragma once

struct TrainingMenuClass
{
    unsigned char TrainingMenuMaximum();
};

struct TrainingMenuActor
{
    TrainingMenuClass* TrainingMenuGetClass();
};

struct TrainingMenuSkills;

struct TrainingMenuSkillTable
{
    void* unknown00[2];
    float (*current)(TrainingMenuSkills*, unsigned);
    float (*base)(TrainingMenuSkills*, unsigned);
};

struct TrainingMenuSkills
{
    TrainingMenuSkillTable* table;
};

struct TrainingMenuPlayer
{
    unsigned char unknown00[0xb8];
    TrainingMenuSkills skills;
    unsigned char unknownC0[0x880];
    unsigned sessions;

    int TrainingMenuGold();
};

struct TrainingMenuLabel
{
    void* unknown00;
    const char* text;
};

extern TrainingMenuPlayer* g_trainingMenuPlayer;
extern const char g_trainingMenuSkillFormat[];
extern const char g_trainingMenuCountFormat[];
extern const char g_trainingMenuText[];
extern int g_trainingMenuFirstLimit;
extern int g_trainingMenuSecondLimit;
extern unsigned g_trainingMenuSessionLimit;
extern TrainingMenuLabel g_trainingMenuFirst;
extern TrainingMenuLabel g_trainingMenuSecond;
extern TrainingMenuLabel g_trainingMenuThird;

const char* TrainingMenuSkillName(unsigned);
extern "C" void TrainingMenuFormat(char*, unsigned, const char*, ...);
float TrainingMenuCost(unsigned);

struct TrainingMenuValue;

struct TrainingMenuInterface
{
    void TrainingMenuSet(void*, const char*, const TrainingMenuValue*, bool);
    void TrainingMenuRelease(TrainingMenuValue*, void*);
};

struct TrainingMenuValue
{
    TrainingMenuInterface* manager;
    unsigned type;
    union
    {
        void* object;
        const char* string;
        double number;
    };

    explicit TrainingMenuValue(const char* value) : manager(nullptr), type(4), string(value) {}
    explicit TrainingMenuValue(double value) : manager(nullptr), type(3), number(value) {}

    ~TrainingMenuValue()
    {
        if (TrainingMenuIsManaged()) {
            manager->TrainingMenuRelease(this, object);
        }
    }

    bool TrainingMenuIsManaged() const { return (type & 0x40) != 0; }

    bool TrainingMenuIsObject() const
    {
        const int kind = type & 0x8f;
        return kind >= 6 && kind <= 8;
    }

    void TrainingMenuSetText(const TrainingMenuValue& value)
    {
        manager->TrainingMenuSet(object, g_trainingMenuText, &value, (type & 0x8f) == 8);
    }
};

class TrainingMenu
{
public:
    void UpdateText_1408CEA30();

private:
    unsigned char unknown00[0x38];
    TrainingMenuActor* trainer;
    unsigned skill;
    unsigned char unknown44[0x1c];
    TrainingMenuValue skillField;
    unsigned char unknown78[0x18];
    TrainingMenuValue rankField;
    TrainingMenuValue sessionsField;
    TrainingMenuValue costField;
    TrainingMenuValue goldField;
};
static_assert(sizeof(TrainingMenu) == 0xf0, "Training menu field layout");

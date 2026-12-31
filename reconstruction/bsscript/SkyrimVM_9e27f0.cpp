// Source exposure: mixed (pinned image listing and community declarations; CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// 0x9e27f0 RE::SkyrimVM::RegisterEventSinks
// CI hash: 0x9e27f0 ?RegisterEventSinks@SkyrimVM@RE@@QEAAXXZ
// Adapted bodies: none known. The origin check reports MemoryContextScope::~MemoryContextScope as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_nood_variant.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:1005 resembles MemoryContextScope::~MemoryContextScope (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "SkyrimVM_9e27f0.h"

namespace
{
    class MemoryContextScope
    {
    public:
        explicit MemoryContextScope(std::uint32_t context) :
            previous(gMemoryContext_tls_0x768)
        {
            gMemoryContext_tls_0x768 = context;
        }

        ~MemoryContextScope()
        {
            gMemoryContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };
}

// Registers the script system for every event it forwards to scripts.
void RE::SkyrimVM::RegisterEventSinks()
{
    constexpr std::uint32_t scriptEventsMemoryContext = 106;

    auto* holder = ScriptEventSourceHolder::GetSingleton();
    holder->activateSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->activeEffectApplyRemoveSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->actorLocationChangeSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->bookReadSource.AddEventSink(this);
    {
        holder = ScriptEventSourceHolder::GetSingleton();
        MemoryContextScope allocationContext(scriptEventsMemoryContext);
        holder->cellAttachDetachSource.AddEventSink(this);
    }
    {
        holder = ScriptEventSourceHolder::GetSingleton();
        MemoryContextScope allocationContext(scriptEventsMemoryContext);
        holder->cellFullyLoadedSource.AddEventSink(this);
    }
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->combatSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->containerChangedSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->deathSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->destructionStageChangedSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->enterBleedoutSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->equipSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->formDeleteSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->furnitureSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->grabReleaseSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->hitSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->loadGameSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->lockChangedSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->magicEffectApplySource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->magicWardHitSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->moveAttachDetachSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->objectLoadedSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->objectREFRTranslationSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->openCloseSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->packageSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->perkEntryRunSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->questInitSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->questStageSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->resetSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->resolveNPCTemplatesSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->sceneSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->sceneActionSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->scenePhaseSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->sellSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->sleepStartSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->sleepStopSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->spellCastSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->topicInfoSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->trackedStatsSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->trapHitSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->triggerSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->triggerEnterSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->triggerLeaveSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->uniqueIDChangeSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->switchRaceCompleteSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->amiiboTouchSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->amiiboForcedStopDetectionSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->playerBowShotSource.AddEventSink(this);
    holder = ScriptEventSourceHolder::GetSingleton();
    holder->fastTravelEndSource.AddEventSink(this);
}

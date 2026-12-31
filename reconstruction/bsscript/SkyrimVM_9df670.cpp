// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; the executable's run-time type information).
// Code origin: original reconstruction, except SkyrimVM::SendAndRelayEvent in the header, adapted as named there; names as labelled in the header.
// 0x9df670 SkyrimVM::ProcessEvent
// CI hash: 0x9df670 ?ProcessEvent@SkyrimVM@@UEAAIPEBUTESSpellCastEvent@@PEAV?$BSTEventSource@UTESSpellCastEvent@@@@@Z
// Adapted bodies: none in this file; those of the header are named there
// arguments: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9df670.h"

// g_text_19921c8: GUESS(low) STANDIN
extern const char g_text_19921c8[];

// Sends the script event for a cast spell to the scripts of the caster.
std::uint32_t SkyrimVM::ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>*)
{
    static ScriptEventName eventName(g_text_19921c8);
    MemoryContextScope memory(kScriptMemoryContext);
    auto* policy = impl->GetObjectHandlePolicy1();
    auto* caster = a_event->caster;
    const std::uint32_t type = caster->formType;
    const auto handle = policy->GetHandleForObject(type, caster);

    SpellCastArguments arguments(a_event, impl);
    SendAndRelayEvent(handle, &eventName, &arguments);
    return 0;
}

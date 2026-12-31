// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1880 SkyrimVM::SendLycanthropyStateChanged
// CI hash: 0x9e1880 ?SendLycanthropyStateChanged@SkyrimVM@@QEAAXPEBUTESForm@@_N@Z
// Adapted bodies: none known. The origin check reports MemoryContext::MemoryContext, MemoryContext::~MemoryContext as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:41882
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ba0000_o2.cpp:15441
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:41883
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021ea0.cpp:62 resembles MemoryContext::MemoryContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021ea0.cpp:63 resembles MemoryContext::~MemoryContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "SkyrimVM_9e1880.h"

namespace
{
    constexpr std::uint32_t kScriptMemoryContext = 20;

    class MemoryContext
    {
    public:
        explicit MemoryContext(std::uint32_t context) : previous(g_memoryContext_tls_0x768)
        {
            g_memoryContext_tls_0x768 = context;
        }

        ~MemoryContext()
        {
            g_memoryContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };
}

// Sends the lycanthropy event with the new state to the scripts of a form.
void SkyrimVM::SendLycanthropyStateChanged(const TESForm* subject, bool active)
{
    static ScriptEventName eventName(g_text_19922e0);
    MemoryContext context(kScriptMemoryContext);
    const std::uint32_t formType = subject->formType;
    const auto handle = handlePolicy.GetHandleForObject(formType, subject);
    SingleSimpleArgument arguments(active, impl);
    impl->SendEvent(handle, eventName, &arguments);
    RelayEvent(handle, eventName, &arguments, nullptr);
}

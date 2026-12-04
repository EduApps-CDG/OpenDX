// OpenDX DRI stub generator SHA-256: eb2e9f3e94141b99f1e1ff75987da35411b428fcc80ab126726f6582aed265a9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake

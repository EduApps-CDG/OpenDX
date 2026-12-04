// OpenDX DRI stub generator SHA-256: ab4a8f275171bdd34beb723ce3b080def8f76d94543ac0a62da28087be135686
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell

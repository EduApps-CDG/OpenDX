// OpenDX DRI stub generator SHA-256: 329b5e89385bbe116da2f33a032b70afdb98939c33ab486d43ac2874c08bd51f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell

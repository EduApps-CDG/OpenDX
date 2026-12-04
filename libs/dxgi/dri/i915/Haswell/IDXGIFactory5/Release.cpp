// OpenDX DRI stub generator SHA-256: c356b5a261db727047e1447046c88e476250ff459398d3383926aa473caee16a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell

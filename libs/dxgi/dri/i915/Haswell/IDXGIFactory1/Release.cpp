// OpenDX DRI stub generator SHA-256: 56b85cd43ddcf3cece98444b3f459de0abfde83151bd9d65cd1148ab3b4aee39
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell

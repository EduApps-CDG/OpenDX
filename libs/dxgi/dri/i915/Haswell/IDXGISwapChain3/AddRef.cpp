// OpenDX DRI stub generator SHA-256: 0ff2d87043f715e183cb9e209dcc0fec0e842f4ff3a83eba502e8c4e71414e5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell

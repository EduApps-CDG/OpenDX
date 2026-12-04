// OpenDX DRI stub generator SHA-256: 3af6c549c7d1b3713c92668895f5d61236e5f6cb8380136fa92f00a1ad2854b2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12

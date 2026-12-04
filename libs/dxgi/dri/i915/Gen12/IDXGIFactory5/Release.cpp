// OpenDX DRI stub generator SHA-256: 617200a55018ade446926f9d97375106446e9fb234c36f3c7bcd5b67775579dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12

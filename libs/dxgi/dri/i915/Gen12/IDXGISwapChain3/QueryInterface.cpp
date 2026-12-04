// OpenDX DRI stub generator SHA-256: 834dfaca1480d621703fac051bb6ad39c3bf723ef0a766c4282e86326b0b8248
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12

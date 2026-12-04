// OpenDX DRI stub generator SHA-256: dd0089945bb76edae99ba8d412f65f8e6a0e79d4f27be170aeb2ea36971f196b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::IceLake

// OpenDX DRI stub generator SHA-256: 2cc493784d5784afd9bfd9ee89147b4863712e4a8b518f3958bc6238714ad1c5
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain1::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain1Stub::ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

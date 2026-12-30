// OpenDX DRI stub generator SHA-256: e20281cb577062a2a8ddacb57ceb33a3c5f25093eb815ba4466d5996b4d457b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory5::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory5Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1

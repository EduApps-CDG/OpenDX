// OpenDX DRI stub generator SHA-256: d4280dc76b8814e18df79b486856f36ff3364e0b23150888badf8f85df669787
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1

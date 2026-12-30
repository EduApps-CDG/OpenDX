// OpenDX DRI stub generator SHA-256: 9382c1a5f120774dbfa4d1ce88ee4839c17fc807068c8ff36886c7c19d4fd4f7
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1

// OpenDX DRI stub generator SHA-256: 158fe8f0de6934760bb34c78db420cd1a9b404f517734642c97289a9c726a008
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4

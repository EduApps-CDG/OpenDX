// OpenDX DRI stub generator SHA-256: df51a5d57e0d4d837f94189ea385379022226e5e304a3f9b3ecc8abdebc564d4
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3

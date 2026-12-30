// OpenDX DRI stub generator SHA-256: 512ad62974244473c11df06f8957cef97e73afc4d6aa7e3942e783e8f8a2d537
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Delegates IDXGIObject::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA1::IDXGIObjectStub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2

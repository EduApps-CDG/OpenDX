// OpenDX DRI stub generator SHA-256: 1c3780834a9fe0ed356a3dd97e575221d56583930e99b50da006607f3a5a481e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapterStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1

// OpenDX DRI stub generator SHA-256: fa015695b36b5eea172656e835121bef7091affb25bceca3ec1b102ebc4300b2
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceChild::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceChildStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1

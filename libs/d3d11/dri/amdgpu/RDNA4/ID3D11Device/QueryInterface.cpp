// OpenDX DRI stub generator SHA-256: 2588fc2bc164ceccd9bd7cd683c122f3632c2e0409612f66a40f41a36bfd811b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4

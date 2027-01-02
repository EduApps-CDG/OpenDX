// OpenDX DRI stub generator SHA-256: d82a05e3895ced30295bc581d564ec1d2730ae3c63874daad1ad369c1ea19889
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1

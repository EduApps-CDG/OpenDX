// OpenDX DRI stub generator SHA-256: 427e76c39cda8556deefe81adac5d9299d265b0ffaad4302b8d8daa88fd43546
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2

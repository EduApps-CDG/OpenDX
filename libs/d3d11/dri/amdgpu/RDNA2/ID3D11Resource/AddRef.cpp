// OpenDX DRI stub generator SHA-256: fd8536689f35fce185749cd3c3b38b11f01a09a978b21b07abcb54a91b530968
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2

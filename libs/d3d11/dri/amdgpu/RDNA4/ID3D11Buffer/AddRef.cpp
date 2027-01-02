// OpenDX DRI stub generator SHA-256: 70c529d7cc986212eee9bf43416e1330f64b1cd42a849f6884b1e12963288332
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4

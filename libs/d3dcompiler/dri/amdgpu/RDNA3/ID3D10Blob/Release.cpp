// OpenDX DRI stub generator SHA-256: 0808008edaeb280c9bfcefaab8cd30c3b698c6cfd5a8be0bcbedcf312d954370
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3

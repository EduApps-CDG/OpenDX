// OpenDX DRI stub generator SHA-256: 60fc430b4bd8c4f4b69cd378bdafde1aaee06dcdbacaf4b513db25c54ec976dd
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4

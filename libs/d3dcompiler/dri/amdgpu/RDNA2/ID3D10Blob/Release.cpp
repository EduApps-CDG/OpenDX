// OpenDX DRI stub generator SHA-256: db5a56f20df53cd2a6e0eec7e331d1ef522b72b26e13d1eb8be0071f46a4bd51
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D10Blob::Release. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_Release(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2

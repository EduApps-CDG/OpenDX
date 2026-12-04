// OpenDX DRI stub generator SHA-256: a211ee2b35a982d0e42781fcc79bc55951e703482c70fcd9f25e29b7ad6a0aea
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4

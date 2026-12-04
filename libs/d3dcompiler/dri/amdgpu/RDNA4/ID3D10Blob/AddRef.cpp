// OpenDX DRI stub generator SHA-256: 99cbea038753eedf6e5eeac897e656a46aa7e2fed4e6d53a2984fd9594756c33
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4

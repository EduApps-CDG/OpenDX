// OpenDX DRI stub generator SHA-256: 2e145a471f4625f7923ad4b1490fd81d9b743b9e2711aa93a3b2b22d0a3d65f0
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3

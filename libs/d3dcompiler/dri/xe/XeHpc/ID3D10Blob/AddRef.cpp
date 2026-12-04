// OpenDX DRI stub generator SHA-256: ea75acc02ce7efa47b7c1231bbe57d300bba87acb7410fa3d0173a6d077c63a3
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc

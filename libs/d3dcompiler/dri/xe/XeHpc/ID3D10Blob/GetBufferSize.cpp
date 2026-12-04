// OpenDX DRI stub generator SHA-256: 63d3762a0ad9d343f645cec5a33ab3b4c5381e85c9189cfd2dd77d0bf07a77cf
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc

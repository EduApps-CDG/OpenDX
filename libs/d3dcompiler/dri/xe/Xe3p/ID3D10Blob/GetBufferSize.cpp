// OpenDX DRI stub generator SHA-256: abec0dda93abeeb2903e50cb7084532ffbf0a8eced1c451bc7320396b2e94d61
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p

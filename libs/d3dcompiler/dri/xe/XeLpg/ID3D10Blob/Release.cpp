// OpenDX DRI stub generator SHA-256: dcf627adf9dc95021affa869c41a7a5bbccfcee86885b3933d11eff59fc7f7bd
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg

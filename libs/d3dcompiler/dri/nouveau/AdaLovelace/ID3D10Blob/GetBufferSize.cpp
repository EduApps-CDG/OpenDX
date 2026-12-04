// OpenDX DRI stub generator SHA-256: 312bcfc6a93e9bd8f1c7d0d1b881545c65014b79e4908a222b88a32541c25397
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace

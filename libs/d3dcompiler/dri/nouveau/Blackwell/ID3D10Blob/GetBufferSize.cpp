// OpenDX DRI stub generator SHA-256: 0e3c48428f556e5d66eee9bc0c3d53c38d8327717d86ae26044854a7e3dc6204
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell

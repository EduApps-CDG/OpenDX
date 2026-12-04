// OpenDX DRI stub generator SHA-256: 32b6fed284d641e08bcee62dc4792591a8459d40743757662f77a9f0bbcb5062
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace

// OpenDX DRI stub generator SHA-256: 5075d8e0f083f29b79009874faf31311ce4615d5cdb3e7c10a9c939c14177a45
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace

// OpenDX DRI stub generator SHA-256: c1248fd8970278940c66d1063e93258b9928b38ce0014259dc3e9ebc1635705d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell

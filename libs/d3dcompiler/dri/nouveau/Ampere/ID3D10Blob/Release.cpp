// OpenDX DRI stub generator SHA-256: efabb54b5aabce204e576324c123c925c180c5c970fe09d2e5775ade41273ade
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere

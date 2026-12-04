// OpenDX DRI stub generator SHA-256: 2e26da0e878c35d2616d6af63e29265c12f52a5cb7022fa76fe2e238548d4129
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::QueryInterface(native, iid, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell

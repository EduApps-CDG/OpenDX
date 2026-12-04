// OpenDX DRI stub generator SHA-256: cf4d8ad0155f3b2543a9ccb2576526394dcb3a6a7ce138bcb81c81332d11407d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::QueryInterface(native, iid, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere

// OpenDX DRI stub generator SHA-256: ba8c42fdbbc7b1ed9ac68a1192dd72ffde1020c54e19882d8d7b41b758df4ea6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::QueryInterface(native, iid, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg

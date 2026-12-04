// OpenDX DRI stub generator SHA-256: 3a7b44bf29efab6953df9a214700bd573521f6b3b798f52ea6d8dbd6d385321a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::QueryInterface(native, iid, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace

// OpenDX DRI stub generator SHA-256: 0aea9b262527d527863cbec0ff2b22aeeb84001f9d296bf2984e2698703064f2
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3D10BlobStub::QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge

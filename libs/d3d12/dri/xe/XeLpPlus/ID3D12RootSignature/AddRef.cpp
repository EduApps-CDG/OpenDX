// OpenDX DRI stub generator SHA-256: c3da2dba718c77356218bd09e4aa4a86eb86f110a6e9109f18042f2139fe6d2a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

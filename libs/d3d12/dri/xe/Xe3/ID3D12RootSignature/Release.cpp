// OpenDX DRI stub generator SHA-256: f2e04b0e916eac31942cf91bd8370ada926a0da658fb15c396b860bd40a37361
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

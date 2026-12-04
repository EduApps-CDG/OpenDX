// OpenDX DRI stub generator SHA-256: af26e69c128a666e830e164a7b5268ad37704ddd54b9e23532d0d399181c5291
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2

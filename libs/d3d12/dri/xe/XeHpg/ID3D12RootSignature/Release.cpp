// OpenDX DRI stub generator SHA-256: 279e1c2effa757a4a18334e15ba88ff8acd1f05e4fa3318321171e1d270cb700
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg

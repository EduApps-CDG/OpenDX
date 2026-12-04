// OpenDX DRI stub generator SHA-256: 6699a42b1eafc6f738057a0de9ace4d9b1f75a9a5698efd35815af626fc2c7bd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

// OpenDX DRI stub generator SHA-256: 9a1cdf4ef895e3082462fd9d3b8f83315bb4feffc8da705c6f0baf968f63b558
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc

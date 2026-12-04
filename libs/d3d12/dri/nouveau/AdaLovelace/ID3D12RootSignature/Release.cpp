// OpenDX DRI stub generator SHA-256: 9b206aae908c51b601e348110716c39d8781a83f36884eda33f7649ba8d92d0e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

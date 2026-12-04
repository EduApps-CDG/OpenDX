// OpenDX DRI stub generator SHA-256: 50687aed2a78b37b026845d180e077df82e97f6c951677cb1f4a92e78834f6dc
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3

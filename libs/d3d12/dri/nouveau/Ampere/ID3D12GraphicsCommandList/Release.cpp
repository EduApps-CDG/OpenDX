// OpenDX DRI stub generator SHA-256: abb25561d75a0a1d74772eecfa903ec2b7dc16ec0936280c429cc7e1ea6112e5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

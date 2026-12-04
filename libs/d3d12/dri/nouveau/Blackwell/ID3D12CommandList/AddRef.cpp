// OpenDX DRI stub generator SHA-256: 4c66c9b93cb75ee525647b79d34bd1f3d07ac046e9848121163551822d4444d4
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

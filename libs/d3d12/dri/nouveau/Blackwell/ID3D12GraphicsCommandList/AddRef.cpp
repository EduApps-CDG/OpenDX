// OpenDX DRI stub generator SHA-256: 6d2f596b614348c2c31666c9b75fe37359754ec93151104bf5faa8a2c6a70f3d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

// OpenDX DRI stub generator SHA-256: 930b61a9194975e8943b3027eb9d983508e10c7f8dd494657a5ce36612798235
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

// OpenDX DRI stub generator SHA-256: ac711698363bd45ff66d9ab9fd84212493358852e8c5bc62f7ec6e1b7295f64b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

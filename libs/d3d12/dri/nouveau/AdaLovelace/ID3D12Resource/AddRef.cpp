// OpenDX DRI stub generator SHA-256: 4d0d801fd21134d8fc865589c9506ab843736690005e6f1e38c7df523a8e1551
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

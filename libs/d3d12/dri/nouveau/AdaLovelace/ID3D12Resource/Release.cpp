// OpenDX DRI stub generator SHA-256: d3509a3d032933589ad432137d579bec28296d56d52e1e21cc5f54a7c790c194
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

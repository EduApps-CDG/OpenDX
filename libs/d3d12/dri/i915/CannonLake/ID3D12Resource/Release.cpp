// OpenDX DRI stub generator SHA-256: 59139ffd84b65e10d9e46b5c485baea18ace7be98db9581dfc254665e216d75a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake

// OpenDX DRI stub generator SHA-256: 522123b43b59e813ed9898b9c076bdd5b4193c4f3a8614cc18b936e03b7e950b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3

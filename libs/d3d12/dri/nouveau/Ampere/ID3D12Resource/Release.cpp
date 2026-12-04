// OpenDX DRI stub generator SHA-256: c0d4925745220463fed308403f7bbd0afabe042cab122315d1d515652220de66
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

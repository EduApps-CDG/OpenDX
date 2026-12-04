// OpenDX DRI stub generator SHA-256: a967f191f5f649822c25ef1c9c407a2592d2bb6408fd786bd39b2004faba8a0d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

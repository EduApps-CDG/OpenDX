// OpenDX DRI stub generator SHA-256: 38980e105da57e3f06144abcf96b2b30f4ed689eb331dcbcf1346de4b978a331
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

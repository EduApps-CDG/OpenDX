// OpenDX DRI stub generator SHA-256: c5ce461480fc600953e454dba2b8ba376e23f2fa3a56fb495456ad757311c13d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

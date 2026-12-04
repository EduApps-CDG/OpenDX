// OpenDX DRI stub generator SHA-256: 79af178888f4fc0edba5f389003d53a61b07ad94262a34d25eb17bdc18e1f535
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

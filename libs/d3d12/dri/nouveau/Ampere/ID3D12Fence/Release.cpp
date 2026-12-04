// OpenDX DRI stub generator SHA-256: 6b07c376f13e04d18024fb4656e8206c6ebf3940733ee9d488d0ae1864366081
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

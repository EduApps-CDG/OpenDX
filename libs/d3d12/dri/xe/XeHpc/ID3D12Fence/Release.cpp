// OpenDX DRI stub generator SHA-256: 60dfa8989493b4cac9b470e54ec165ef7d6a0896985208c4a13171bbe48bd590
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc

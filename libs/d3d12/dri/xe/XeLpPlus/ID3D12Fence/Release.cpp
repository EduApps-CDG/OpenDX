// OpenDX DRI stub generator SHA-256: 2bd482e96ae5facef5af058f375cb4c69c627085c79da025fad1e285532a7269
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

// OpenDX DRI stub generator SHA-256: 8f4cba87b03258fa658cf3ac3d63479aa930649536583f0bca66c0b04edf0774
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg

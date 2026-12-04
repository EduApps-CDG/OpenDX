// OpenDX DRI stub generator SHA-256: c1b67e17cef1cbb89c1b9896787d3587bdb48e7838122d1f577a00755bba235c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2

// OpenDX DRI stub generator SHA-256: 7f2f1a8528eb60e5ac50d21c29be5b89c0da234709ec10a9f290d6ec62d08c23
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

// OpenDX DRI stub generator SHA-256: 09e32cf4041399b4d67d28b3e01ba4facb8e1b3b27a2c26d2170184c248f2467
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p

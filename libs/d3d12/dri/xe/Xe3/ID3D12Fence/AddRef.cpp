// OpenDX DRI stub generator SHA-256: 1f09bad3c3364792ecd9e832f9789a5bd4951b8de6dd2ab85bb42a039e893636
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

// OpenDX DRI stub generator SHA-256: 875d9be45037261ddd8658df41a753135447d235c1b1866f9def743c11468431
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

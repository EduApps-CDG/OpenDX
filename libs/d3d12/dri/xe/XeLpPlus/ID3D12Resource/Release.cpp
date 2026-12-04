// OpenDX DRI stub generator SHA-256: 6ec15793eb82315894c07af23bcae25660222c2bc25e0545dddc359ada95f7e3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

// OpenDX DRI stub generator SHA-256: 82938580d8413582f2a435155b75b98c1ec91d65184d242e87228671a1844402
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

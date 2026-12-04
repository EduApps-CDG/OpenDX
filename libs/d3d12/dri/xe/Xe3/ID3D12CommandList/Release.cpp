// OpenDX DRI stub generator SHA-256: 3e7ff8416a7c0de79dc99d2d11bf6aafe024650c742f45f5a8e3bd1ad3701347
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

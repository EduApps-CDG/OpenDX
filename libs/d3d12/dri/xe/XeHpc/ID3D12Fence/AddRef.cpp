// OpenDX DRI stub generator SHA-256: ecbd8430be461be3fc287431366c23b75ab3c6ea3b13d0ddedd158d0d039562a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc

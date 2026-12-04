// OpenDX DRI stub generator SHA-256: f57c71081a6c6b653ef0c6f8f1143508b05725fed85170f4b6c8e76cba99f3f3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg

// OpenDX DRI stub generator SHA-256: 1131cad567931f4df8b392f2f4653b6e93a663ab0449f616644a99440ba9e97d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg

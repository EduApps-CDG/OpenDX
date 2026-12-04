// OpenDX DRI stub generator SHA-256: 73027fc0fee348b4207fce5280adefb8417601c15d6e29170e768f7b7272da53
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

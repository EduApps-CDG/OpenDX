// OpenDX DRI stub generator SHA-256: 4200bdbd79c604f743e438a578be6f9c12b6a10082f965f6bf94b3c855084346
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::i915::IceLake

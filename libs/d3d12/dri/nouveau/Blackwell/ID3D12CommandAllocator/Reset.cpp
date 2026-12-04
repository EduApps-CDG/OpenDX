// OpenDX DRI stub generator SHA-256: 808b4f776e6082c9253833e72357dd19469a7cdfce2003a9a2b03f53af2cfa43
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

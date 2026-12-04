// OpenDX DRI stub generator SHA-256: 3df4b086d9bde9e0364f70535d03769b52794c1254905127806ad01f2289f399
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

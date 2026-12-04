// OpenDX DRI stub generator SHA-256: 46456daba20c5d43574c7ad444131811f2a5108fda14bf05e723a2cf40201c71
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake

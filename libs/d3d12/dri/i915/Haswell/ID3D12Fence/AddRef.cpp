// OpenDX DRI stub generator SHA-256: 28de398d00bd5a8b5ccbce046cdfcc25c49827ccb50e3d772010501190fbe76c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell

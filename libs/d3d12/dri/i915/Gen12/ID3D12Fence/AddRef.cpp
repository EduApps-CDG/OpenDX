// OpenDX DRI stub generator SHA-256: 856871270eb9ee43864aacf8877d38a8d1056455e6849e04c41b2eb720ccba38
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12

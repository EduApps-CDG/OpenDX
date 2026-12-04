// OpenDX DRI stub generator SHA-256: 4adb1d7cccf5a534fc1b9877bcbfd2498a5b477929cb9852b1633062ed18df13
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12

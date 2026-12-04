// OpenDX DRI stub generator SHA-256: c58f67b03db98fa7406fbe1814f2a51a6be90f79d01c31aca1d249cfc4647852
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell

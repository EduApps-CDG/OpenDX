// OpenDX DRI stub generator SHA-256: 639c134999fe966e9870761d781fb065d9c2165fdc6f6401c591770101ee1f4d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell

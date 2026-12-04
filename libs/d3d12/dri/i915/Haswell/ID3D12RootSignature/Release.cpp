// OpenDX DRI stub generator SHA-256: d053d92de5c96c54534a9f22177324811a6c532bc20bb547ab07419201ce1811
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell

// OpenDX DRI stub generator SHA-256: 838b24fcef0f165662794ed16833912c5f889dfd4d994034498dc462136c211d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell

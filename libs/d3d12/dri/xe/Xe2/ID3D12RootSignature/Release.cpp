// OpenDX DRI stub generator SHA-256: acf207e1fb6f97532a673e6b68775c1c93f0f23e0814a79be60bfecdf7424e8f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2

// OpenDX DRI stub generator SHA-256: 85a92c11286cf0ba4f423a8054c464dfb381783caf9acafdf866bb685124535e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

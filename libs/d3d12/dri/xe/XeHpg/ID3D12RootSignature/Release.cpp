// OpenDX DRI stub generator SHA-256: f8203e682b68e312ee0a5d25524e39dff945b8d4043cc374c0283a40626a9458
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg

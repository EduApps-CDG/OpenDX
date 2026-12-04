// OpenDX DRI stub generator SHA-256: 69e3a5709a08b3591e9ce01850da27f0f022a384cb22d07d6d3ffe5d1cdfe765
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

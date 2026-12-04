// OpenDX DRI stub generator SHA-256: 6c8ec8920a66e58b675ce964b0dd65824770c49fad4a8c4bd0cdd8c59bf272f2
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2

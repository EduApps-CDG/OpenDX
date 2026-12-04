// OpenDX DRI stub generator SHA-256: c193566085f0c643fa3dc808ce3b633805eb34ee5d3384c784b597ca53819d93
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3

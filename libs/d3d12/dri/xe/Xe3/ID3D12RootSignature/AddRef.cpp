// OpenDX DRI stub generator SHA-256: db6d85068123e1a241eca4147ba9dbdc65810577a16c260ad946cc69daf9ba29
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3

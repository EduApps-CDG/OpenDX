// OpenDX DRI stub generator SHA-256: 1cb813e9e73cfe8fba42530095e675d9322dec45b271636a5cb4908cfbb8d5ce
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12RootSignature::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12RootSignatureStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12RootSignatureStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2

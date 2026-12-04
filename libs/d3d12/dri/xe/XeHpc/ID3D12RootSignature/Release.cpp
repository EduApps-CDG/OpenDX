// OpenDX DRI stub generator SHA-256: e4d06d1d16308a7993e1fdf3efc480579b0fac7d66ba838165b8b0c89a481be4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc

// OpenDX DRI stub generator SHA-256: 1adf8829f24f08d438600a7291ebea141ca26744a8f8b6dd822f75c3b044f9be
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

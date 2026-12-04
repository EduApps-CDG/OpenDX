// OpenDX DRI stub generator SHA-256: 9481182c9872096d379e49c2313302a22183cfabb4eecf552480e09178ddd93f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc

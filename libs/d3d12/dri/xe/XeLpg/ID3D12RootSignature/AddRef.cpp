// OpenDX DRI stub generator SHA-256: 58f3fa1da74f0d086cdff703e1925fcc5057fb6204cc3415f9834dff57e1ef84
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg

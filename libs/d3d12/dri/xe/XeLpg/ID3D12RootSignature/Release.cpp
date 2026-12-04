// OpenDX DRI stub generator SHA-256: 317df64a673b74a161df506dbbdcc76013b4ce424f1c86f104e17d84474ba5ee
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg

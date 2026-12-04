// OpenDX DRI stub generator SHA-256: 801dc0267de7a3e18962c9a7c5784b1f71c9f87c722ea5a9468ae49c57ab75c7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg

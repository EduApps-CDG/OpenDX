// OpenDX DRI stub generator SHA-256: 093888dde061366507aab78b022688adb1b3c25b2bf07773159ee3e3a75f67d1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p

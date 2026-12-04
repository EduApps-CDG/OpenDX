// OpenDX DRI stub generator SHA-256: adb08307b62cc6b5329e40e12b37c242b477bdde63f79935645abeb681e07fcb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p

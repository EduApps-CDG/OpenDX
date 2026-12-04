// OpenDX DRI stub generator SHA-256: 54d3aedfab5c7791ec6b2f297e8532659dde86a410c21278b916d64fbafc4574
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

// OpenDX DRI stub generator SHA-256: ecc4afa377dd78930684e90ff60020e3d196a9a73565f521ec4c26dbaf4246d5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

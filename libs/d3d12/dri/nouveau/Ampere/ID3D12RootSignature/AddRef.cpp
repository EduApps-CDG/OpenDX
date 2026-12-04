// OpenDX DRI stub generator SHA-256: fcfb96a91ef006e8e8f84a1d384325fb1d5ca222b32eeef9751acd063b9429c3
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

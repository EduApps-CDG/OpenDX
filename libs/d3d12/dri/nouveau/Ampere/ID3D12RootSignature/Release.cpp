// OpenDX DRI stub generator SHA-256: 97c4f3a98740e8caa71df545b082976babe7caff9b8a81bcf532aa02410dc95b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

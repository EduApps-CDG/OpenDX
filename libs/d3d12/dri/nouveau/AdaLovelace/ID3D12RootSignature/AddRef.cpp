// OpenDX DRI stub generator SHA-256: 34bd6f4f6636dd46b0e1c6b80d741f5829809c4f9e83e7585c552f6183596448
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

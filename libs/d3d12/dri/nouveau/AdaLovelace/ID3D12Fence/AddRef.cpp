// OpenDX DRI stub generator SHA-256: 13c115fd010b2e6f9c02df64921481fd973ffa00dccb206c31c06ddb577d32e6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

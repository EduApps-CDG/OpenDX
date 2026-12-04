// OpenDX DRI stub generator SHA-256: 10f357ddb1239eefd5720af96f5964e314ec424bf2e84773a903d599f2fdaae6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

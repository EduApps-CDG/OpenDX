// OpenDX DRI stub generator SHA-256: 59d3f6a7f4e9790cb2788a909981248eba2e53ef1d1599931bf82541d3fafc51
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::CreateCommandAllocator to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::CreateCommandAllocator(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IceLake

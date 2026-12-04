// OpenDX DRI stub generator SHA-256: 4ee67567e5ea4b59df4fb49a0aaf035913f6a5d2554228f952483bc228117e14
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DeviceStub::QueryInterface(::ID3D12Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpg

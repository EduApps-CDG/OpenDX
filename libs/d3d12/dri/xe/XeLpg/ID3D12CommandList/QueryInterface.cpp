// OpenDX DRI stub generator SHA-256: dabce7f6ab09fcef33086321e846713ad683e789e766fdb9c1ec89879af33e66
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg

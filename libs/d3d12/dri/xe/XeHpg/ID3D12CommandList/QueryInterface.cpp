// OpenDX DRI stub generator SHA-256: 14955c5a95e0abd0315962a318499d9c3ff07e6827825d45cffb887712e9f12e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpg

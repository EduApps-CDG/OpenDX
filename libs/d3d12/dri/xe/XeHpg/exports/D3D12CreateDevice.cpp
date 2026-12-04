// OpenDX DRI stub generator SHA-256: 09653b0f49bd581ac76f240ad89e1243b710cb076026d22e3e535f947863b252
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeHpg

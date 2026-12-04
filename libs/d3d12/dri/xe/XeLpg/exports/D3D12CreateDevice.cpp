// OpenDX DRI stub generator SHA-256: 4b7e441b22054b0eeeef902bf943cc60d01348812dbd25e4b77c69586f3e9a67
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeLpg

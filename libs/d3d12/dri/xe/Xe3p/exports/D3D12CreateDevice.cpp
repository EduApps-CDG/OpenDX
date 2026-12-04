// OpenDX DRI stub generator SHA-256: 3e843489cdec77832d2f35bae8d3cd054de53e2f49ced9016eecd662f8efdd91
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Xe3p

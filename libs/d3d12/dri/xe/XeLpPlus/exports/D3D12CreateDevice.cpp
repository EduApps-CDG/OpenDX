// OpenDX DRI stub generator SHA-256: ce1dd5a069b44246208d12acc13c2e61de6e9a48174d9ecfc9d9c0e90d7d16be
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

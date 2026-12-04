// OpenDX DRI stub generator SHA-256: 7077035bd364873c2c3b4517accee2968b563d244804cb100b36659d82228670
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::IvyBridge

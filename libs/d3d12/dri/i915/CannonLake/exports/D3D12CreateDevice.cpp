// OpenDX DRI stub generator SHA-256: 295f4e03288fe221b82979b30436b06745d06ebd75bcac670e73aa39118e0640
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::CannonLake

// OpenDX DRI stub generator SHA-256: d8506ae820e508d0d307d367296db4d3b85c22e6765e7bb113c41c08641a74a3
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

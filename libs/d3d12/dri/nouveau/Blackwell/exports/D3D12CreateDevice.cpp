// OpenDX DRI stub generator SHA-256: 0af0a30dbbac33773dfcf8f9db695f3304b2b8604b225691819685cfaa27f43d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

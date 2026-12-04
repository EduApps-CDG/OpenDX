// OpenDX DRI stub generator SHA-256: 157fa0bee8cd6902fbebf10566700257eafd6297519259757984296885eb8d4e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeHpg

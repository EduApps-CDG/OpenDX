// OpenDX DRI stub generator SHA-256: 4c93c68b77db0f0dfa92776d1f42f56f6598d10196754001408ef7900025706f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

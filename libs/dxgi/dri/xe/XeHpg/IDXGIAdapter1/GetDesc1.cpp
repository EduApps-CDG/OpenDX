// OpenDX DRI stub generator SHA-256: 3d484b6bc5b13f6c156ade1ee22a2966b7c6f7eec95837b1455495fb85ddc08a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::GetDesc1(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpg

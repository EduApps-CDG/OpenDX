// OpenDX DRI stub generator SHA-256: bff2cff0291ac7a3bc5d94c65c4cb4646baca0fe2626c4a150b6768e8780d15b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg

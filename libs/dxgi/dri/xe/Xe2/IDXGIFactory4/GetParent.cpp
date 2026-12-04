// OpenDX DRI stub generator SHA-256: 12dc7aae30d6e9335cfd98c82c2cdb60d74bf7351128020dc928e41c993be485
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2

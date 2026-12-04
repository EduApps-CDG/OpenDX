// OpenDX DRI stub generator SHA-256: 4a364b7940e0b4e47d00698a7fed6b3ce7a82adc89cc9d4f856fd2f381b0a3da
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpg

// OpenDX DRI stub generator SHA-256: 7258a0a321b485787b7cede4c7ce265f6634c3f3b404681069d62b646dfae6b9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg

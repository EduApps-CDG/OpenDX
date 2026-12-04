// OpenDX DRI stub generator SHA-256: 8bf400566a9d4ccf658db10ada6379e251ea675b0af553006eee867314adb6b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc

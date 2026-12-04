// OpenDX DRI stub generator SHA-256: 293b62b414396597b50c4f7f785ad96da4db04b53df0f1954a08dd73fabc76f3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg

// OpenDX DRI stub generator SHA-256: 9b29267adbcee71abbc04f483abd9bbe215065deb66901b937ae30a261d65634
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg

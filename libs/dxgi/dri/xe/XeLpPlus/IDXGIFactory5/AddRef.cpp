// OpenDX DRI stub generator SHA-256: 26505aecfc8ddfbfaf57943208199b059d83a81b09543c1c9b5ad88602250d40
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus

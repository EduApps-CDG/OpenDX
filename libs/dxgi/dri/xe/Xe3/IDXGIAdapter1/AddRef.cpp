// OpenDX DRI stub generator SHA-256: e38df8c9e23968538473c1bd046bb06394598ab64d48d76827a3b592e3d228d3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3

// OpenDX DRI stub generator SHA-256: 5e08c6acb1f68e7b3ff01e400a1a6e35b7e0a07851ba5b1c7818ed0d938a7a5e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

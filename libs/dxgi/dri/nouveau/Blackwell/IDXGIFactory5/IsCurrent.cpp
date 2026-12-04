// OpenDX DRI stub generator SHA-256: ca6413fa8aab05cea8dcb6a92b03be748c9fcd93ee4a53c778ca5abb7aa298a4
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

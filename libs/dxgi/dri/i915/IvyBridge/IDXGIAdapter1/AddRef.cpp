// OpenDX DRI stub generator SHA-256: 79b6cd6dde9a09ce8a497796d8ff1914ecf808fbb82f82eed4973c80e938aaf3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge

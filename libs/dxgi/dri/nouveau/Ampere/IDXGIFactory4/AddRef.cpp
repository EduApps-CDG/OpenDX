// OpenDX DRI stub generator SHA-256: 05b062cec54f630193ceeaa203a97d1db51afbece13146d15f2fa1e42af03ace
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

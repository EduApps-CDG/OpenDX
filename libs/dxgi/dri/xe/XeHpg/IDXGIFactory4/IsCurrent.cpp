// OpenDX DRI stub generator SHA-256: 7f6f4d0c063c2651fabcee7145ab62f5ba8021fe8196554fc1fd173d6feec1a3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg

// OpenDX DRI stub generator SHA-256: a8b5e7bd9d9fd60ef484ac8bf30825e44777df8563b5362d55617e33643b6453
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing

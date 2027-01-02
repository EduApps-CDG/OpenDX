// OpenDX DRI stub generator SHA-256: cb98a515479c3bd0a30b91da429393e45532dbd6a047e1acf875c0f32cef480a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11View::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge

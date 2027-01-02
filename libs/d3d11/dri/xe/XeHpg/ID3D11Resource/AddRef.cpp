// OpenDX DRI stub generator SHA-256: 1130f65b1e45b16ec1ea4d499c1cf95014293e8dac2b5fb9adcccb9362c74f78
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg

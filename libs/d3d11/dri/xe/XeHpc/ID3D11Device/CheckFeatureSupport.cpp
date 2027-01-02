// OpenDX DRI stub generator SHA-256: c22a64451ad8ec15e552db844eb1a827a240c617f3f1e10c6724f27f540cae82
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::CheckFeatureSupport(receiver, Feature, pFeatureSupportData, FeatureSupportDataSize);
}

} // namespace odx::dri::d3d11::xe::XeHpc

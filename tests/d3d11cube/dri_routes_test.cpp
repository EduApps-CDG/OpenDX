#include "../../libs/d3d11/dri/generic/native/interfaces.hpp"
#include <array>
#include <cstdio>

namespace native11 = odx::dri::d3d11::native;
namespace dri11 = odx::dri::d3d11;

/** A native receiver makes the generated paths testable without pretending to execute a GPU. */
class BufferProbe final : public native11::Interface<ID3D11Buffer> {
    public:unsigned calls = 0;
    public:explicit BufferProbe(odx::dri::Generation generation) : Interface(generation) {}
    public:HRESULT WINAPI nativeQueryInterface(REFIID, void**) override { return E_NOINTERFACE; }
    public:ULONG WINAPI nativeAddRef() override { return 1; }
    public:ULONG WINAPI nativeRelease() override { return 1; }
    public:void WINAPI nativeGetType(D3D11_RESOURCE_DIMENSION* out) override {
        ++calls;
        if (out) *out = D3D11_RESOURCE_DIMENSION_BUFFER;
    }
    public:void WINAPI nativeGetDesc(D3D11_BUFFER_DESC* out) override {
        ++calls;
        if (out) *out = {64, D3D11_USAGE_DEFAULT, D3D11_BIND_CONSTANT_BUFFER, 0, 0, 0};
    }
};

int main() {
    constexpr std::array<odx::dri::Generation, 6> generations{{
        {"amdgpu", "VEGA6"}, {"amdgpu", "RDNA1"},
        {"xe", "Gen12"}, {"xe", "XeLpPlus"},
        {"i915", "SandyBridge"}, {"i915", "Gen12"},
    }};
    // Table identity distinguishes the actual route from the default first-driver fallback.
    const std::array<dri11::generic::ID3D11BufferContract*, 6> expected{{
        &odx::dri::instance<dri11::amdgpu::VEGA6::ID3D11BufferStub>(),
        &odx::dri::instance<dri11::amdgpu::RDNA1::ID3D11BufferStub>(),
        &odx::dri::instance<dri11::xe::Gen12::ID3D11BufferStub>(),
        &odx::dri::instance<dri11::xe::XeLpPlus::ID3D11BufferStub>(),
        &odx::dri::instance<dri11::i915::SandyBridge::ID3D11BufferStub>(),
        &odx::dri::instance<dri11::i915::Gen12::ID3D11BufferStub>(),
    }};
    for (size_t i=0; i<generations.size(); ++i) {
        const auto generation = generations[i];
        if (&dri11::Dispatch<ID3D11Buffer>::get(generation) != expected[i]) return 1;
        BufferProbe receiver(generation);
        D3D11_BUFFER_DESC desc{};
        receiver.GetDesc(&desc);
        if (receiver.calls != 1 || desc.ByteWidth != 64) return 2;
        D3D11_RESOURCE_DIMENSION type = D3D11_RESOURCE_DIMENSION_UNKNOWN;
        // Base-interface access must reach the concrete native receiver safely.
        dri11::Dispatch<ID3D11Resource>::get(generation).GetType(receiver, &type);
        if (receiver.calls != 2 || type != D3D11_RESOURCE_DIMENSION_BUFFER) return 3;
        std::printf("DRI route passed: %.*s/%.*s\n", int(generation.driver.size()), generation.driver.data(),
                    int(generation.architecture.size()), generation.architecture.data());
    }
    return 0;
}

#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Constructs a PRESENT-state BGRA8 resource for one logical flip slot. */
HRESULT Queue::backBuffer(const std::shared_ptr<Surface>& target, UINT width, UINT height,
                              const std::shared_ptr<gpu::FlipSelection>& selection, UINT index,
                              OpenDXUnknown** output) {
        *output = nullptr;
        D3D12_RESOURCE_DESC desc{};
        desc.Dimension = D3D12_RESOURCE_DIMENSION_TEXTURE2D;
        desc.Width = width;
        desc.Height = height;
        desc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        desc.DepthOrArraySize = desc.MipLevels = 1;
        desc.SampleDesc.Count = 1;
        try {
            *output = static_cast<ID3D12Resource*>(new Resource(owner, desc, D3D12_RESOURCE_STATE_PRESENT, target, selection, index));
            return S_OK;
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

} // namespace odx::dri::d3d12::native

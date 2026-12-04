#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Allocates upload storage or texture pixels, or adopts a DXGI render target. */
Resource::Resource(std::shared_ptr<State> owner, D3D12_RESOURCE_DESC desc, D3D12_RESOURCE_STATES initial,
                    std::shared_ptr<Surface> target, std::shared_ptr<gpu::FlipSelection> selection,
                    UINT index)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), desc(desc), state(initial), target(std::move(target)),
          selection(std::move(selection)), index(index) {
        // Buffers receive opaque virtual addresses interpreted by this device.
        if (desc.Dimension == D3D12_RESOURCE_DIMENSION_BUFFER) {
            bytes.resize(desc.Width);
            address = this->owner->nextBuffer;
            this->owner->buffers.emplace(address, this);
            this->owner->nextBuffer += (desc.Width + 65535) & ~UINT64(65535);
        }
        // Depth and color backbuffers are allocated by the Xe surface.
        if (!this->target && desc.Format == DXGI_FORMAT_B8G8R8A8_UNORM) {
            static std::atomic<UINT64> nextTexture{1};
            texture.width = desc.Width;
            texture.height = desc.Height;
            texture.identity = nextTexture++;
            texture.pixels.resize(size_t(desc.Width) * desc.Height);
        }
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Removes buffer addresses and descriptor entries before their storage is destroyed. */
Resource::~Resource() {
        // Only upload buffers have virtual address tokens.
        if (address) owner->buffers.erase(address);
        // Descriptor heaps do not retain the resources they reference.
        for (auto& [key, descriptor] : owner->descriptors) {
            // Leave descriptors for other resources intact.
            if (descriptor.resource == this) descriptor.resource = nullptr;
        }
    }

} // namespace odx::dri::d3d12::native

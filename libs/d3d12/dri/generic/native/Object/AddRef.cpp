#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements AddRef on the original native object state. */
template<class Interface, class Derived>
ULONG Object<Interface, Derived>::nativeAddRef() { return ++refs; }

template ULONG Object<ID3D12Resource, Resource>::nativeAddRef();
template ULONG Object<ID3D12DescriptorHeap, Heap>::nativeAddRef();
template ULONG Object<ID3D12RootSignature, Root>::nativeAddRef();
template ULONG Object<ID3D12PipelineState, Pipeline>::nativeAddRef();
template ULONG Object<ID3D12CommandAllocator, Allocator>::nativeAddRef();
template ULONG Object<ID3D12Fence, Fence>::nativeAddRef();
template ULONG Object<ID3D12GraphicsCommandList, List>::nativeAddRef();
template ULONG Object<ID3D12CommandQueue, Queue>::nativeAddRef();
template ULONG Object<ID3D12Device, Device>::nativeAddRef();

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Retains the requested interface. */
template<class Interface, class Derived>
ULONG Object<Interface, Derived>::AddRef() {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

template ULONG Object<ID3D12Resource, Resource>::AddRef();
template ULONG Object<ID3D12DescriptorHeap, Heap>::AddRef();
template ULONG Object<ID3D12RootSignature, Root>::AddRef();
template ULONG Object<ID3D12PipelineState, Pipeline>::AddRef();
template ULONG Object<ID3D12CommandAllocator, Allocator>::AddRef();
template ULONG Object<ID3D12Fence, Fence>::AddRef();
template ULONG Object<ID3D12GraphicsCommandList, List>::AddRef();
template ULONG Object<ID3D12CommandQueue, Queue>::AddRef();
template ULONG Object<ID3D12Device, Device>::AddRef();

} // namespace odx::dri::d3d12::native

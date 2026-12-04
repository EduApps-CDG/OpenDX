#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements QueryInterface on the original native object state. */
template<class Interface, class Derived>
HRESULT Object<Interface, Derived>::nativeQueryInterface(REFIID iid, void** output) {
        // Failed interface queries clear the caller's output.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Every object also exposes the common COM prefix.
        if (!matches(iid, Interface::interfaceId) && !matches(iid, gpu::unknownId)) return E_NOINTERFACE;
        *output = static_cast<Interface*>(this);
        AddRef();
        return S_OK;
    }

template HRESULT Object<ID3D12Resource, Resource>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12DescriptorHeap, Heap>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12RootSignature, Root>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12PipelineState, Pipeline>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12CommandAllocator, Allocator>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12Fence, Fence>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12GraphicsCommandList, List>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12CommandQueue, Queue>::nativeQueryInterface(REFIID, void**);
template HRESULT Object<ID3D12Device, Device>::nativeQueryInterface(REFIID, void**);

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Returns the concrete interface with one new reference. */
template<class Interface, class Derived>
HRESULT Object<Interface, Derived>::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

template HRESULT Object<ID3D12Resource, Resource>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12DescriptorHeap, Heap>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12RootSignature, Root>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12PipelineState, Pipeline>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12CommandAllocator, Allocator>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12Fence, Fence>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12GraphicsCommandList, List>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12CommandQueue, Queue>::QueryInterface(REFIID, void**);
template HRESULT Object<ID3D12Device, Device>::QueryInterface(REFIID, void**);

} // namespace odx::dri::d3d12::native

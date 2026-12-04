// OpenDX DRI stub generator SHA-256: 95fbfedc6c23ad42cbee5ac54239d0e95b0dd930ae5b97c982305e7304665e09
#pragma once
#include "../../generic/exports.hpp"
#include "../../generic/IDXGIAdapter.hpp"
#include "../../generic/IDXGIAdapter1.hpp"
#include "../../generic/IDXGIFactory.hpp"
#include "../../generic/IDXGIFactory1.hpp"
#include "../../generic/IDXGIFactory4.hpp"
#include "../../generic/IDXGIFactory5.hpp"
#include "../../generic/IDXGIObject.hpp"
#include "../../generic/IDXGISwapChain1.hpp"
#include "../../generic/IDXGISwapChain3.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Supplies IDXGIAdapter entry points for i915/SandyBridge. */
class IDXGIAdapterStub : public ::odx::dri::dxgi::generic::IDXGIAdapterContract {
    /** Dispatches IDXGIAdapter::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIAdapter::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIAdapter::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIAdapter::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIAdapter::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIAdapter::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter::EnumOutputs for this generation. */
    public:HRESULT WINAPI EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) override;
    /** Dispatches IDXGIAdapter::GetDesc for this generation. */
    public:HRESULT WINAPI GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) override;
    /** Dispatches IDXGIAdapter::CheckInterfaceSupport for this generation. */
    public:HRESULT WINAPI CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) override;
};

/** Supplies IDXGIAdapter1 entry points for i915/SandyBridge. */
class IDXGIAdapter1Stub : public ::odx::dri::dxgi::generic::IDXGIAdapter1Contract {
    /** Dispatches IDXGIAdapter1::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter1::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIAdapter1::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIAdapter1::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIAdapter1::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIAdapter1::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIAdapter1::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter1::EnumOutputs for this generation. */
    public:HRESULT WINAPI EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) override;
    /** Dispatches IDXGIAdapter1::GetDesc for this generation. */
    public:HRESULT WINAPI GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) override;
    /** Dispatches IDXGIAdapter1::CheckInterfaceSupport for this generation. */
    public:HRESULT WINAPI CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) override;
    /** Dispatches IDXGIAdapter1::GetDesc1 for this generation. */
    public:HRESULT WINAPI GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) override;
};

/** Supplies IDXGIFactory entry points for i915/SandyBridge. */
class IDXGIFactoryStub : public ::odx::dri::dxgi::generic::IDXGIFactoryContract {
    /** Dispatches IDXGIFactory::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) override;
};

/** Supplies IDXGIFactory1 entry points for i915/SandyBridge. */
class IDXGIFactory1Stub : public ::odx::dri::dxgi::generic::IDXGIFactory1Contract {
    /** Dispatches IDXGIFactory1::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory1::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory1::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory1::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory1::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory1::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory1::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory1::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory1::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory1::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory1::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory1::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory1::EnumAdapters1 for this generation. */
    public:HRESULT WINAPI EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) override;
    /** Dispatches IDXGIFactory1::IsCurrent for this generation. */
    public:bool WINAPI IsCurrent(::odx::dri::NativeCall<bool> native) override;
};

/** Supplies IDXGIFactory4 entry points for i915/SandyBridge. */
class IDXGIFactory4Stub : public ::odx::dri::dxgi::generic::IDXGIFactory4Contract {
    /** Dispatches IDXGIFactory4::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory4::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory4::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory4::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory4::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory4::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory4::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory4::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory4::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory4::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory4::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory4::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory4::EnumAdapters1 for this generation. */
    public:HRESULT WINAPI EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) override;
    /** Dispatches IDXGIFactory4::IsCurrent for this generation. */
    public:bool WINAPI IsCurrent(::odx::dri::NativeCall<bool> native) override;
    /** Dispatches IDXGIFactory4::CreateSwapChainForHwnd for this generation. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) override;
};

/** Supplies IDXGIFactory5 entry points for i915/SandyBridge. */
class IDXGIFactory5Stub : public ::odx::dri::dxgi::generic::IDXGIFactory5Contract {
    /** Dispatches IDXGIFactory5::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory5::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory5::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIFactory5::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory5::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory5::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory5::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory5::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory5::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory5::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory5::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory5::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory5::EnumAdapters1 for this generation. */
    public:HRESULT WINAPI EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) override;
    /** Dispatches IDXGIFactory5::IsCurrent for this generation. */
    public:bool WINAPI IsCurrent(::odx::dri::NativeCall<bool> native) override;
    /** Dispatches IDXGIFactory5::CreateSwapChainForHwnd for this generation. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) override;
    /** Dispatches IDXGIFactory5::CheckFeatureSupport for this generation. */
    public:HRESULT WINAPI CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) override;
};

/** Supplies IDXGIObject entry points for i915/SandyBridge. */
class IDXGIObjectStub : public ::odx::dri::dxgi::generic::IDXGIObjectContract {
    /** Dispatches IDXGIObject::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIObject::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIObject::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGIObject::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIObject::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIObject::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIObject::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
};

/** Supplies IDXGISwapChain1 entry points for i915/SandyBridge. */
class IDXGISwapChain1Stub : public ::odx::dri::dxgi::generic::IDXGISwapChain1Contract {
    /** Dispatches IDXGISwapChain1::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGISwapChain1::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGISwapChain1::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGISwapChain1::Present for this generation. */
    public:HRESULT WINAPI Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) override;
    /** Dispatches IDXGISwapChain1::GetBuffer for this generation. */
    public:HRESULT WINAPI GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) override;
    /** Dispatches IDXGISwapChain1::ResizeBuffers for this generation. */
    public:HRESULT WINAPI ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) override;
};

/** Supplies IDXGISwapChain3 entry points for i915/SandyBridge. */
class IDXGISwapChain3Stub : public ::odx::dri::dxgi::generic::IDXGISwapChain3Contract {
    /** Dispatches IDXGISwapChain3::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGISwapChain3::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGISwapChain3::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches IDXGISwapChain3::Present for this generation. */
    public:HRESULT WINAPI Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) override;
    /** Dispatches IDXGISwapChain3::GetBuffer for this generation. */
    public:HRESULT WINAPI GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) override;
    /** Dispatches IDXGISwapChain3::ResizeBuffers for this generation. */
    public:HRESULT WINAPI ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) override;
    /** Dispatches IDXGISwapChain3::GetCurrentBackBufferIndex for this generation. */
    public:unsigned int WINAPI GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) override;
};

/** Provides the CreateDXGIFactory1 entry point for this generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory);

} // namespace odx::dri::dxgi::i915::SandyBridge

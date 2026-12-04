// OpenDX DRI stub generator SHA-256: 85eb32d556eac98043a416c203ff63202499bc0677e688a52245196bfe6618bd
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
    public:HRESULT WINAPI QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIAdapter& receiver) override;
    /** Dispatches IDXGIAdapter::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIAdapter& receiver) override;
    /** Dispatches IDXGIAdapter::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIAdapter::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIAdapter::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIAdapter::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter::EnumOutputs for this generation. */
    public:HRESULT WINAPI EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) override;
    /** Dispatches IDXGIAdapter::GetDesc for this generation. */
    public:HRESULT WINAPI GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) override;
    /** Dispatches IDXGIAdapter::CheckInterfaceSupport for this generation. */
    public:HRESULT WINAPI CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) override;
};

/** Supplies IDXGIAdapter1 entry points for i915/SandyBridge. */
class IDXGIAdapter1Stub : public ::odx::dri::dxgi::generic::IDXGIAdapter1Contract {
    /** Dispatches IDXGIAdapter1::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter1::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIAdapter1& receiver) override;
    /** Dispatches IDXGIAdapter1::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIAdapter1& receiver) override;
    /** Dispatches IDXGIAdapter1::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIAdapter1::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIAdapter1::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIAdapter1::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIAdapter1::EnumOutputs for this generation. */
    public:HRESULT WINAPI EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) override;
    /** Dispatches IDXGIAdapter1::GetDesc for this generation. */
    public:HRESULT WINAPI GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) override;
    /** Dispatches IDXGIAdapter1::CheckInterfaceSupport for this generation. */
    public:HRESULT WINAPI CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) override;
    /** Dispatches IDXGIAdapter1::GetDesc1 for this generation. */
    public:HRESULT WINAPI GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) override;
};

/** Supplies IDXGIFactory entry points for i915/SandyBridge. */
class IDXGIFactoryStub : public ::odx::dri::dxgi::generic::IDXGIFactoryContract {
    /** Dispatches IDXGIFactory::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIFactory& receiver) override;
    /** Dispatches IDXGIFactory::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIFactory& receiver) override;
    /** Dispatches IDXGIFactory::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::IDXGIFactory& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) override;
};

/** Supplies IDXGIFactory1 entry points for i915/SandyBridge. */
class IDXGIFactory1Stub : public ::odx::dri::dxgi::generic::IDXGIFactory1Contract {
    /** Dispatches IDXGIFactory1::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory1::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIFactory1& receiver) override;
    /** Dispatches IDXGIFactory1::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIFactory1& receiver) override;
    /** Dispatches IDXGIFactory1::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory1::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory1& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory1::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory1::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory1::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory1::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory1::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory1::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::IDXGIFactory1& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory1::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory1& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory1::EnumAdapters1 for this generation. */
    public:HRESULT WINAPI EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) override;
    /** Dispatches IDXGIFactory1::IsCurrent for this generation. */
    public:bool WINAPI IsCurrent(::IDXGIFactory1& receiver) override;
};

/** Supplies IDXGIFactory4 entry points for i915/SandyBridge. */
class IDXGIFactory4Stub : public ::odx::dri::dxgi::generic::IDXGIFactory4Contract {
    /** Dispatches IDXGIFactory4::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory4::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIFactory4& receiver) override;
    /** Dispatches IDXGIFactory4::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIFactory4& receiver) override;
    /** Dispatches IDXGIFactory4::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory4::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory4& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory4::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory4::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory4::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory4::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory4::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory4::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::IDXGIFactory4& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory4::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory4::EnumAdapters1 for this generation. */
    public:HRESULT WINAPI EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) override;
    /** Dispatches IDXGIFactory4::IsCurrent for this generation. */
    public:bool WINAPI IsCurrent(::IDXGIFactory4& receiver) override;
    /** Dispatches IDXGIFactory4::CreateSwapChainForHwnd for this generation. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(::IDXGIFactory4& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) override;
};

/** Supplies IDXGIFactory5 entry points for i915/SandyBridge. */
class IDXGIFactory5Stub : public ::odx::dri::dxgi::generic::IDXGIFactory5Contract {
    /** Dispatches IDXGIFactory5::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory5::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIFactory5& receiver) override;
    /** Dispatches IDXGIFactory5::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIFactory5& receiver) override;
    /** Dispatches IDXGIFactory5::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIFactory5::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory5& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIFactory5::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIFactory5::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIFactory5::EnumAdapters for this generation. */
    public:HRESULT WINAPI EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory5::MakeWindowAssociation for this generation. */
    public:HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) override;
    /** Dispatches IDXGIFactory5::GetWindowAssociation for this generation. */
    public:HRESULT WINAPI GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) override;
    /** Dispatches IDXGIFactory5::CreateSwapChain for this generation. */
    public:HRESULT WINAPI CreateSwapChain(::IDXGIFactory5& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) override;
    /** Dispatches IDXGIFactory5::CreateSoftwareAdapter for this generation. */
    public:HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory5& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) override;
    /** Dispatches IDXGIFactory5::EnumAdapters1 for this generation. */
    public:HRESULT WINAPI EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) override;
    /** Dispatches IDXGIFactory5::IsCurrent for this generation. */
    public:bool WINAPI IsCurrent(::IDXGIFactory5& receiver) override;
    /** Dispatches IDXGIFactory5::CreateSwapChainForHwnd for this generation. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) override;
    /** Dispatches IDXGIFactory5::CheckFeatureSupport for this generation. */
    public:HRESULT WINAPI CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) override;
};

/** Supplies IDXGIObject entry points for i915/SandyBridge. */
class IDXGIObjectStub : public ::odx::dri::dxgi::generic::IDXGIObjectContract {
    /** Dispatches IDXGIObject::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGIObject::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGIObject& receiver) override;
    /** Dispatches IDXGIObject::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGIObject& receiver) override;
    /** Dispatches IDXGIObject::SetPrivateData for this generation. */
    public:HRESULT WINAPI SetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) override;
    /** Dispatches IDXGIObject::SetPrivateDataInterface for this generation. */
    public:HRESULT WINAPI SetPrivateDataInterface(::IDXGIObject& receiver, REFIID stubArg0, const IUnknown * stubArg1) override;
    /** Dispatches IDXGIObject::GetPrivateData for this generation. */
    public:HRESULT WINAPI GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) override;
    /** Dispatches IDXGIObject::GetParent for this generation. */
    public:HRESULT WINAPI GetParent(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) override;
};

/** Supplies IDXGISwapChain1 entry points for i915/SandyBridge. */
class IDXGISwapChain1Stub : public ::odx::dri::dxgi::generic::IDXGISwapChain1Contract {
    /** Dispatches IDXGISwapChain1::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGISwapChain1::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGISwapChain1& receiver) override;
    /** Dispatches IDXGISwapChain1::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGISwapChain1& receiver) override;
    /** Dispatches IDXGISwapChain1::Present for this generation. */
    public:HRESULT WINAPI Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) override;
    /** Dispatches IDXGISwapChain1::GetBuffer for this generation. */
    public:HRESULT WINAPI GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) override;
    /** Dispatches IDXGISwapChain1::ResizeBuffers for this generation. */
    public:HRESULT WINAPI ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) override;
};

/** Supplies IDXGISwapChain3 entry points for i915/SandyBridge. */
class IDXGISwapChain3Stub : public ::odx::dri::dxgi::generic::IDXGISwapChain3Contract {
    /** Dispatches IDXGISwapChain3::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) override;
    /** Dispatches IDXGISwapChain3::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::IDXGISwapChain3& receiver) override;
    /** Dispatches IDXGISwapChain3::Release for this generation. */
    public:unsigned long WINAPI Release(::IDXGISwapChain3& receiver) override;
    /** Dispatches IDXGISwapChain3::Present for this generation. */
    public:HRESULT WINAPI Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) override;
    /** Dispatches IDXGISwapChain3::GetBuffer for this generation. */
    public:HRESULT WINAPI GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) override;
    /** Dispatches IDXGISwapChain3::ResizeBuffers for this generation. */
    public:HRESULT WINAPI ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) override;
    /** Dispatches IDXGISwapChain3::GetCurrentBackBufferIndex for this generation. */
    public:unsigned int WINAPI GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) override;
};

/** Provides the CreateDXGIFactory1 entry point for this generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory);

} // namespace odx::dri::dxgi::i915::SandyBridge

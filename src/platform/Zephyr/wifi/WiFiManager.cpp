/*
 *
 *    Copyright (c) 2024-2025 Project CHIP Authors
 *
 *    Licensed under the Apache License, Version 2.0 (the "License");
 *    you may not use this file except in compliance with the License.
 *    You may obtain a copy of the License at
 *
 *        http://www.apache.org/licenses/LICENSE-2.0
 *
 *    Unless required by applicable law or agreed to in writing, software
 *    distributed under the License is distributed on an "AS IS" BASIS,
 *    WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *    See the License for the specific language governing permissions and
 *    limitations under the License.
 */

/**
 *    @file
 *          Provides the wrapper for Zephyr WiFi API
 */

#include "WiFiManager.h"

namespace chip {
namespace DeviceLayer {

namespace {

app::Clusters::NetworkCommissioning::WiFiBandEnum ConvertBandEnum(uint8_t band)
{
    return app::Clusters::NetworkCommissioning::WiFiBandEnum::kUnknownEnumValue;
}

NetworkCommissioning::WiFiScanResponse ToScanResponse(const wifi_scan_result * result)
{
    return {};
}

app::Clusters::WiFiNetworkDiagnostics::WiFiVersionEnum MapToMatterWiFiVersionCode(wifi_link_mode wifiVersion)
{
    return app::Clusters::WiFiNetworkDiagnostics::WiFiVersionEnum::kA;
}

app::Clusters::WiFiNetworkDiagnostics::SecurityTypeEnum MapToMatterSecurityType(wifi_security_type securityType)
{
    return app::Clusters::WiFiNetworkDiagnostics::SecurityTypeEnum::kUnspecified;
}

} // namespace

const Map<wifi_iface_state, WiFiManager::StationStatus, 10> WiFiManager::sStatusMap({});
const Map<uint32_t, WiFiManager::NetEventHandler, 5> WiFiManager::sEventHandlerMap({});

void WiFiManager::WifiMgmtEventHandler(net_mgmt_event_callback *, uint32_t, net_if *)
{
    return;
}

void WiFiManager::IPv6MgmtEventHandler(net_mgmt_event_callback *, uint32_t, net_if *)
{
    return;
}

CHIP_ERROR WiFiManager::Init()
{
    return CHIP_NO_ERROR;
}

CHIP_ERROR WiFiManager::Scan(const ByteSpan &, ScanResultCallback, ScanDoneCallback, bool)
{
    return CHIP_NO_ERROR;
}

CHIP_ERROR WiFiManager::ClearStationProvisioningData()
{
    return CHIP_NO_ERROR;
}

CHIP_ERROR WiFiManager::Connect(const ByteSpan &, const ByteSpan &, const ConnectionHandling &)
{
    return CHIP_NO_ERROR;
}

CHIP_ERROR WiFiManager::Disconnect()
{
    return CHIP_NO_ERROR;
}

CHIP_ERROR WiFiManager::GetWiFiInfo(WiFiInfo &) const
{
    return CHIP_NO_ERROR;
}

CHIP_ERROR WiFiManager::GetNetworkStatistics(NetworkStatistics &) const
{
    return CHIP_NO_ERROR;
}

void WiFiManager::ScanResultHandler(Platform::UniquePtr<uint8_t>, size_t)
{
    return;
}

void WiFiManager::ScanDoneHandler(Platform::UniquePtr<uint8_t>, size_t)
{
    return;
}

void WiFiManager::SendRouterSolicitation(System::Layer *, void *)
{
    return;
}

void WiFiManager::ConnectHandler(Platform::UniquePtr<uint8_t>, size_t)
{
    return;
}

void WiFiManager::DisconnectHandler(Platform::UniquePtr<uint8_t>, size_t)
{
    return;
}

void WiFiManager::IPv6AddressChangeHandler(const void *)
{
    return;
}

WiFiManager::StationStatus WiFiManager::GetStationStatus() const
{
    return WiFiManager::StationStatus::DISCONNECTED;
}

void WiFiManager::PostConnectivityStatusChange(ConnectivityChange)
{
    return;
}

void WiFiManager::Recover(System::Layer *, void *)
{
    return;
}

void WiFiManager::ResetRecoveryTime()
{
    return;
}

void WiFiManager::AbortConnectionRecovery()
{
    return;
}

System::Clock::Milliseconds32 WiFiManager::CalculateNextRecoveryTime()
{
    return System::Clock::Milliseconds32(0);
}

CHIP_ERROR WiFiManager::SetLowPowerMode(bool)
{
    return CHIP_NO_ERROR;
}

void WiFiManager::SetLastDisconnectReason(uint16_t)
{
    return;
}

uint16_t WiFiManager::GetLastDisconnectReason()
{
    return 0;
}

} // namespace DeviceLayer
} // namespace chip

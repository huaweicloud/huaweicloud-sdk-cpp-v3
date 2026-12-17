#ifndef HUAWEICLOUD_SDK_AAD_V2_AadMeta_H_
#define HUAWEICLOUD_SDK_AAD_V2_AadMeta_H_

#include <huaweicloud/core/http/HttpRequestDef.h>
#include <huaweicloud/aad/v2/AadExport.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {

using namespace HuaweiCloud::Sdk::Core::Http;

class HUAWEICLOUD_AAD_V2_EXPORT  AadMeta {
public:
    static HttpRequestDef genRequestDefForAddFrequencyControlRule();
    static HttpRequestDef genRequestDefForAddWafWhiteIpRule();
    static HttpRequestDef genRequestDefForBatchDeleteAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForBatchDeleteCnadAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForCreateAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForCreateCnadAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForCreateDomain();
    static HttpRequestDef genRequestDefForCreateInstance();
    static HttpRequestDef genRequestDefForDeleteDomain();
    static HttpRequestDef genRequestDefForDeleteFrequencyControlRule();
    static HttpRequestDef genRequestDefForDeleteWafWhiteIpRule();
    static HttpRequestDef genRequestDefForListDDoSAttackEvent();
    static HttpRequestDef genRequestDefForListDDoSBlackHoleEvent();
    static HttpRequestDef genRequestDefForListDDoSConnectionNumber();
    static HttpRequestDef genRequestDefForListDDoSFlow();
    static HttpRequestDef genRequestDefForListFrequencyControlRule();
    static HttpRequestDef genRequestDefForListGlobalConfig();
    static HttpRequestDef genRequestDefForListInstanceDomains();
    static HttpRequestDef genRequestDefForListSourceIp();
    static HttpRequestDef genRequestDefForListWafAttackEvent();
    static HttpRequestDef genRequestDefForListWafBandwidth();
    static HttpRequestDef genRequestDefForListWafCustomRule();
    static HttpRequestDef genRequestDefForListWafGeoIpRule();
    static HttpRequestDef genRequestDefForListWafQps();
    static HttpRequestDef genRequestDefForListWafWhiteIpRule();
    static HttpRequestDef genRequestDefForListWhiteBlackIpRule();
    static HttpRequestDef genRequestDefForShowAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForShowAlarmConfig();
    static HttpRequestDef genRequestDefForShowDDoSPeak();
    static HttpRequestDef genRequestDefForShowDomainCertificate();
    static HttpRequestDef genRequestDefForShowDomainDetail();
    static HttpRequestDef genRequestDefForShowDomainNameConfig();
    static HttpRequestDef genRequestDefForShowFlowBlock();
    static HttpRequestDef genRequestDefForShowInstanceByInstanceId();
    static HttpRequestDef genRequestDefForShowWafPolicy();
    static HttpRequestDef genRequestDefForShowWafQps();
    static HttpRequestDef genRequestDefForUpdateAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForUpdateCnadAdvancedAlarmConfig();
    static HttpRequestDef genRequestDefForUpdateDomainConfig();
    static HttpRequestDef genRequestDefForUpdateForwardRule();
    static HttpRequestDef genRequestDefForUpdateFrequencyControlRule();
    static HttpRequestDef genRequestDefForUpdateInstanceName();
    static HttpRequestDef genRequestDefForUpgradeInstanceSpec();
};

}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_AadMeta_H_

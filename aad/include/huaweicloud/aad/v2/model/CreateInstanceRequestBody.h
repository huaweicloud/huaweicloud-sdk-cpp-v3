
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateInstanceRequestBody_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateInstanceRequestBody_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  CreateInstanceRequestBody
    : public ModelBase
{
public:
    CreateInstanceRequestBody();
    virtual ~CreateInstanceRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateInstanceRequestBody members

    /// <summary>
    /// ip类型：0-IPV4,1-IPV6。当resource_region为asia_pacific时，ip_type仅支持0-IPV4。
    /// </summary>

    int32_t getIpType() const;
    bool ipTypeIsSet() const;
    void unsetipType();
    void setIpType(int32_t value);

    /// <summary>
    /// 资源区域：north_china-华北、east_china-华东、asia_pacific-亚太。
    /// </summary>

    std::string getResourceRegion() const;
    bool resourceRegionIsSet() const;
    void unsetresourceRegion();
    void setResourceRegion(const std::string& value);

    /// <summary>
    /// 保底带宽。当resource_region为north_china、east_china时，basic_bandwidth不可为空；当resource_region为asia_pacific时，basic_bandwidth必须为空。
    /// </summary>

    int32_t getBasicBandwidth() const;
    bool basicBandwidthIsSet() const;
    void unsetbasicBandwidth();
    void setBasicBandwidth(int32_t value);

    /// <summary>
    /// 弹性带宽。当resource_region为north_china、east_china时，elastic_bandwidth不可为空；当resource_region为asia_pacific时，elastic_bandwidth必须为空。
    /// </summary>

    int32_t getElasticBandwidth() const;
    bool elasticBandwidthIsSet() const;
    void unsetelasticBandwidth();
    void setElasticBandwidth(int32_t value);

    /// <summary>
    /// 防护套餐：basic-保险防护，unlimited-无限防护。当resource_region为asia_pacific时，protection_package不可为空，当resource_region不为asia_pacific时，protection_package必须为空。
    /// </summary>

    std::string getProtectionPackage() const;
    bool protectionPackageIsSet() const;
    void unsetprotectionPackage();
    void setProtectionPackage(const std::string& value);

    /// <summary>
    /// 实例接入类型：0-网站类，1-IP接入。
    /// </summary>

    std::string getInstanceAccessType() const;
    bool instanceAccessTypeIsSet() const;
    void unsetinstanceAccessType();
    void setInstanceAccessType(const std::string& value);

    /// <summary>
    /// 防护域名数，步长为5。当instance_access_type为1-IP接入时，protected_domain必须为空，当instance_access_type为0-网站类时，protected_domain不可为空；当resource_region为north_china、east_china时，protected_domain取值范围[50,500]，当resource_region为asia_pacific时，protected_domain取值范围[10,200]。
    /// </summary>

    int32_t getProtectedDomain() const;
    bool protectedDomainIsSet() const;
    void unsetprotectedDomain();
    void setProtectedDomain(int32_t value);

    /// <summary>
    /// 转发规则数，步长为5。当instance_access_type为1-IP接入时，forwarding_rule不可为空，当instance_access_type为0-网站类时，forwarding_rule必须为空；当resource_region为north_china、east_china时，forwarding_rule取值范围[50,500]，当resource_region为asia_pacific时，forwarding_rule取值范围[5,200]。
    /// </summary>

    int32_t getForwardingRule() const;
    bool forwardingRuleIsSet() const;
    void unsetforwardingRule();
    void setForwardingRule(int32_t value);

    /// <summary>
    /// 业务qps。当instance_access_type为1-IP接入时，basic_qps必须为空，当instance_access_type为0-网站类时，basic_qps不可为空；当resource_region为north_china、east_china时，basic_qps取值范围[3000,100000]，当resource_region为asia_pacific时，basic_qps取值范围[1000,100000]。
    /// </summary>

    int32_t getBasicQps() const;
    bool basicQpsIsSet() const;
    void unsetbasicQps();
    void setBasicQps(int32_t value);

    /// <summary>
    /// 订购时长, 月：1,2,3,4,5,6,7,8,9个月，年：1年。
    /// </summary>

    int32_t getDuration() const;
    bool durationIsSet() const;
    void unsetduration();
    void setDuration(int32_t value);

    /// <summary>
    /// 购买数量。
    /// </summary>

    int32_t getAmount() const;
    bool amountIsSet() const;
    void unsetamount();
    void setAmount(int32_t value);

    /// <summary>
    /// 实例名称。一次创建多个实例时，系统会自动在实例名后增加后缀，例如：CAD-0001。
    /// </summary>

    std::string getInstanceName() const;
    bool instanceNameIsSet() const;
    void unsetinstanceName();
    void setInstanceName(const std::string& value);

    /// <summary>
    /// 业务带宽。
    /// </summary>

    int32_t getServiceBandwidth() const;
    bool serviceBandwidthIsSet() const;
    void unsetserviceBandwidth();
    void setServiceBandwidth(int32_t value);

    /// <summary>
    /// 订购周期类型：2：月；3：年。
    /// </summary>

    int32_t getPeriodType() const;
    bool periodTypeIsSet() const;
    void unsetperiodType();
    void setPeriodType(int32_t value);

    /// <summary>
    /// 企业项目id。
    /// </summary>

    std::string getEnterpriseProjectId() const;
    bool enterpriseProjectIdIsSet() const;
    void unsetenterpriseProjectId();
    void setEnterpriseProjectId(const std::string& value);

    /// <summary>
    /// 弹性业务带宽类型, 置空表示不开启，2-日95，3-月95。当resource_region为north_china、east_china时，仅支持月95。
    /// </summary>

    int32_t getElasticServiceBandwidthType() const;
    bool elasticServiceBandwidthTypeIsSet() const;
    void unsetelasticServiceBandwidthType();
    void setElasticServiceBandwidthType(int32_t value);

    /// <summary>
    /// 弹性业务带宽增加值
    /// </summary>

    int32_t getElasticServiceBandwidth() const;
    bool elasticServiceBandwidthIsSet() const;
    void unsetelasticServiceBandwidth();
    void setElasticServiceBandwidth(int32_t value);


protected:
    int32_t ipType_;
    bool ipTypeIsSet_;
    std::string resourceRegion_;
    bool resourceRegionIsSet_;
    int32_t basicBandwidth_;
    bool basicBandwidthIsSet_;
    int32_t elasticBandwidth_;
    bool elasticBandwidthIsSet_;
    std::string protectionPackage_;
    bool protectionPackageIsSet_;
    std::string instanceAccessType_;
    bool instanceAccessTypeIsSet_;
    int32_t protectedDomain_;
    bool protectedDomainIsSet_;
    int32_t forwardingRule_;
    bool forwardingRuleIsSet_;
    int32_t basicQps_;
    bool basicQpsIsSet_;
    int32_t duration_;
    bool durationIsSet_;
    int32_t amount_;
    bool amountIsSet_;
    std::string instanceName_;
    bool instanceNameIsSet_;
    int32_t serviceBandwidth_;
    bool serviceBandwidthIsSet_;
    int32_t periodType_;
    bool periodTypeIsSet_;
    std::string enterpriseProjectId_;
    bool enterpriseProjectIdIsSet_;
    int32_t elasticServiceBandwidthType_;
    bool elasticServiceBandwidthTypeIsSet_;
    int32_t elasticServiceBandwidth_;
    bool elasticServiceBandwidthIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateInstanceRequestBody_H_

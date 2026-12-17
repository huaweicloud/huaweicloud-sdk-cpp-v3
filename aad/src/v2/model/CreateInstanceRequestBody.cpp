

#include "huaweicloud/aad/v2/model/CreateInstanceRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




CreateInstanceRequestBody::CreateInstanceRequestBody()
{
    ipType_ = 0;
    ipTypeIsSet_ = false;
    resourceRegion_ = "";
    resourceRegionIsSet_ = false;
    basicBandwidth_ = 0;
    basicBandwidthIsSet_ = false;
    elasticBandwidth_ = 0;
    elasticBandwidthIsSet_ = false;
    protectionPackage_ = "";
    protectionPackageIsSet_ = false;
    instanceAccessType_ = "";
    instanceAccessTypeIsSet_ = false;
    protectedDomain_ = 0;
    protectedDomainIsSet_ = false;
    forwardingRule_ = 0;
    forwardingRuleIsSet_ = false;
    basicQps_ = 0;
    basicQpsIsSet_ = false;
    duration_ = 0;
    durationIsSet_ = false;
    amount_ = 0;
    amountIsSet_ = false;
    instanceName_ = "";
    instanceNameIsSet_ = false;
    serviceBandwidth_ = 0;
    serviceBandwidthIsSet_ = false;
    periodType_ = 0;
    periodTypeIsSet_ = false;
    enterpriseProjectId_ = "";
    enterpriseProjectIdIsSet_ = false;
    elasticServiceBandwidthType_ = 0;
    elasticServiceBandwidthTypeIsSet_ = false;
    elasticServiceBandwidth_ = 0;
    elasticServiceBandwidthIsSet_ = false;
}

CreateInstanceRequestBody::~CreateInstanceRequestBody() = default;

void CreateInstanceRequestBody::validate()
{
}

web::json::value CreateInstanceRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(ipTypeIsSet_) {
        val[utility::conversions::to_string_t("ip_type")] = ModelBase::toJson(ipType_);
    }
    if(resourceRegionIsSet_) {
        val[utility::conversions::to_string_t("resource_region")] = ModelBase::toJson(resourceRegion_);
    }
    if(basicBandwidthIsSet_) {
        val[utility::conversions::to_string_t("basic_bandwidth")] = ModelBase::toJson(basicBandwidth_);
    }
    if(elasticBandwidthIsSet_) {
        val[utility::conversions::to_string_t("elastic_bandwidth")] = ModelBase::toJson(elasticBandwidth_);
    }
    if(protectionPackageIsSet_) {
        val[utility::conversions::to_string_t("protection_package")] = ModelBase::toJson(protectionPackage_);
    }
    if(instanceAccessTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_access_type")] = ModelBase::toJson(instanceAccessType_);
    }
    if(protectedDomainIsSet_) {
        val[utility::conversions::to_string_t("protected_domain")] = ModelBase::toJson(protectedDomain_);
    }
    if(forwardingRuleIsSet_) {
        val[utility::conversions::to_string_t("forwarding_rule")] = ModelBase::toJson(forwardingRule_);
    }
    if(basicQpsIsSet_) {
        val[utility::conversions::to_string_t("basic_qps")] = ModelBase::toJson(basicQps_);
    }
    if(durationIsSet_) {
        val[utility::conversions::to_string_t("duration")] = ModelBase::toJson(duration_);
    }
    if(amountIsSet_) {
        val[utility::conversions::to_string_t("amount")] = ModelBase::toJson(amount_);
    }
    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }
    if(serviceBandwidthIsSet_) {
        val[utility::conversions::to_string_t("service_bandwidth")] = ModelBase::toJson(serviceBandwidth_);
    }
    if(periodTypeIsSet_) {
        val[utility::conversions::to_string_t("period_type")] = ModelBase::toJson(periodType_);
    }
    if(enterpriseProjectIdIsSet_) {
        val[utility::conversions::to_string_t("enterprise_project_id")] = ModelBase::toJson(enterpriseProjectId_);
    }
    if(elasticServiceBandwidthTypeIsSet_) {
        val[utility::conversions::to_string_t("elastic_service_bandwidth_type")] = ModelBase::toJson(elasticServiceBandwidthType_);
    }
    if(elasticServiceBandwidthIsSet_) {
        val[utility::conversions::to_string_t("elastic_service_bandwidth")] = ModelBase::toJson(elasticServiceBandwidth_);
    }

    return val;
}
bool CreateInstanceRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("ip_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("ip_type"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIpType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("resource_region"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resource_region"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResourceRegion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("basic_bandwidth"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("basic_bandwidth"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBasicBandwidth(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("elastic_bandwidth"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("elastic_bandwidth"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setElasticBandwidth(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("protection_package"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("protection_package"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setProtectionPackage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_access_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_access_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceAccessType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("protected_domain"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("protected_domain"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setProtectedDomain(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("forwarding_rule"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("forwarding_rule"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setForwardingRule(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("basic_qps"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("basic_qps"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBasicQps(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("duration"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("duration"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDuration(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("amount"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("amount"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAmount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("service_bandwidth"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("service_bandwidth"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setServiceBandwidth(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("period_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("period_type"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPeriodType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("enterprise_project_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("enterprise_project_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEnterpriseProjectId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("elastic_service_bandwidth_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("elastic_service_bandwidth_type"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setElasticServiceBandwidthType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("elastic_service_bandwidth"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("elastic_service_bandwidth"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setElasticServiceBandwidth(refVal);
        }
    }
    return ok;
}


int32_t CreateInstanceRequestBody::getIpType() const
{
    return ipType_;
}

void CreateInstanceRequestBody::setIpType(int32_t value)
{
    ipType_ = value;
    ipTypeIsSet_ = true;
}

bool CreateInstanceRequestBody::ipTypeIsSet() const
{
    return ipTypeIsSet_;
}

void CreateInstanceRequestBody::unsetipType()
{
    ipTypeIsSet_ = false;
}

std::string CreateInstanceRequestBody::getResourceRegion() const
{
    return resourceRegion_;
}

void CreateInstanceRequestBody::setResourceRegion(const std::string& value)
{
    resourceRegion_ = value;
    resourceRegionIsSet_ = true;
}

bool CreateInstanceRequestBody::resourceRegionIsSet() const
{
    return resourceRegionIsSet_;
}

void CreateInstanceRequestBody::unsetresourceRegion()
{
    resourceRegionIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getBasicBandwidth() const
{
    return basicBandwidth_;
}

void CreateInstanceRequestBody::setBasicBandwidth(int32_t value)
{
    basicBandwidth_ = value;
    basicBandwidthIsSet_ = true;
}

bool CreateInstanceRequestBody::basicBandwidthIsSet() const
{
    return basicBandwidthIsSet_;
}

void CreateInstanceRequestBody::unsetbasicBandwidth()
{
    basicBandwidthIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getElasticBandwidth() const
{
    return elasticBandwidth_;
}

void CreateInstanceRequestBody::setElasticBandwidth(int32_t value)
{
    elasticBandwidth_ = value;
    elasticBandwidthIsSet_ = true;
}

bool CreateInstanceRequestBody::elasticBandwidthIsSet() const
{
    return elasticBandwidthIsSet_;
}

void CreateInstanceRequestBody::unsetelasticBandwidth()
{
    elasticBandwidthIsSet_ = false;
}

std::string CreateInstanceRequestBody::getProtectionPackage() const
{
    return protectionPackage_;
}

void CreateInstanceRequestBody::setProtectionPackage(const std::string& value)
{
    protectionPackage_ = value;
    protectionPackageIsSet_ = true;
}

bool CreateInstanceRequestBody::protectionPackageIsSet() const
{
    return protectionPackageIsSet_;
}

void CreateInstanceRequestBody::unsetprotectionPackage()
{
    protectionPackageIsSet_ = false;
}

std::string CreateInstanceRequestBody::getInstanceAccessType() const
{
    return instanceAccessType_;
}

void CreateInstanceRequestBody::setInstanceAccessType(const std::string& value)
{
    instanceAccessType_ = value;
    instanceAccessTypeIsSet_ = true;
}

bool CreateInstanceRequestBody::instanceAccessTypeIsSet() const
{
    return instanceAccessTypeIsSet_;
}

void CreateInstanceRequestBody::unsetinstanceAccessType()
{
    instanceAccessTypeIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getProtectedDomain() const
{
    return protectedDomain_;
}

void CreateInstanceRequestBody::setProtectedDomain(int32_t value)
{
    protectedDomain_ = value;
    protectedDomainIsSet_ = true;
}

bool CreateInstanceRequestBody::protectedDomainIsSet() const
{
    return protectedDomainIsSet_;
}

void CreateInstanceRequestBody::unsetprotectedDomain()
{
    protectedDomainIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getForwardingRule() const
{
    return forwardingRule_;
}

void CreateInstanceRequestBody::setForwardingRule(int32_t value)
{
    forwardingRule_ = value;
    forwardingRuleIsSet_ = true;
}

bool CreateInstanceRequestBody::forwardingRuleIsSet() const
{
    return forwardingRuleIsSet_;
}

void CreateInstanceRequestBody::unsetforwardingRule()
{
    forwardingRuleIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getBasicQps() const
{
    return basicQps_;
}

void CreateInstanceRequestBody::setBasicQps(int32_t value)
{
    basicQps_ = value;
    basicQpsIsSet_ = true;
}

bool CreateInstanceRequestBody::basicQpsIsSet() const
{
    return basicQpsIsSet_;
}

void CreateInstanceRequestBody::unsetbasicQps()
{
    basicQpsIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getDuration() const
{
    return duration_;
}

void CreateInstanceRequestBody::setDuration(int32_t value)
{
    duration_ = value;
    durationIsSet_ = true;
}

bool CreateInstanceRequestBody::durationIsSet() const
{
    return durationIsSet_;
}

void CreateInstanceRequestBody::unsetduration()
{
    durationIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getAmount() const
{
    return amount_;
}

void CreateInstanceRequestBody::setAmount(int32_t value)
{
    amount_ = value;
    amountIsSet_ = true;
}

bool CreateInstanceRequestBody::amountIsSet() const
{
    return amountIsSet_;
}

void CreateInstanceRequestBody::unsetamount()
{
    amountIsSet_ = false;
}

std::string CreateInstanceRequestBody::getInstanceName() const
{
    return instanceName_;
}

void CreateInstanceRequestBody::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool CreateInstanceRequestBody::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void CreateInstanceRequestBody::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getServiceBandwidth() const
{
    return serviceBandwidth_;
}

void CreateInstanceRequestBody::setServiceBandwidth(int32_t value)
{
    serviceBandwidth_ = value;
    serviceBandwidthIsSet_ = true;
}

bool CreateInstanceRequestBody::serviceBandwidthIsSet() const
{
    return serviceBandwidthIsSet_;
}

void CreateInstanceRequestBody::unsetserviceBandwidth()
{
    serviceBandwidthIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getPeriodType() const
{
    return periodType_;
}

void CreateInstanceRequestBody::setPeriodType(int32_t value)
{
    periodType_ = value;
    periodTypeIsSet_ = true;
}

bool CreateInstanceRequestBody::periodTypeIsSet() const
{
    return periodTypeIsSet_;
}

void CreateInstanceRequestBody::unsetperiodType()
{
    periodTypeIsSet_ = false;
}

std::string CreateInstanceRequestBody::getEnterpriseProjectId() const
{
    return enterpriseProjectId_;
}

void CreateInstanceRequestBody::setEnterpriseProjectId(const std::string& value)
{
    enterpriseProjectId_ = value;
    enterpriseProjectIdIsSet_ = true;
}

bool CreateInstanceRequestBody::enterpriseProjectIdIsSet() const
{
    return enterpriseProjectIdIsSet_;
}

void CreateInstanceRequestBody::unsetenterpriseProjectId()
{
    enterpriseProjectIdIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getElasticServiceBandwidthType() const
{
    return elasticServiceBandwidthType_;
}

void CreateInstanceRequestBody::setElasticServiceBandwidthType(int32_t value)
{
    elasticServiceBandwidthType_ = value;
    elasticServiceBandwidthTypeIsSet_ = true;
}

bool CreateInstanceRequestBody::elasticServiceBandwidthTypeIsSet() const
{
    return elasticServiceBandwidthTypeIsSet_;
}

void CreateInstanceRequestBody::unsetelasticServiceBandwidthType()
{
    elasticServiceBandwidthTypeIsSet_ = false;
}

int32_t CreateInstanceRequestBody::getElasticServiceBandwidth() const
{
    return elasticServiceBandwidth_;
}

void CreateInstanceRequestBody::setElasticServiceBandwidth(int32_t value)
{
    elasticServiceBandwidth_ = value;
    elasticServiceBandwidthIsSet_ = true;
}

bool CreateInstanceRequestBody::elasticServiceBandwidthIsSet() const
{
    return elasticServiceBandwidthIsSet_;
}

void CreateInstanceRequestBody::unsetelasticServiceBandwidth()
{
    elasticServiceBandwidthIsSet_ = false;
}

}
}
}
}
}



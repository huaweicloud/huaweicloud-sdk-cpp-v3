

#include "huaweicloud/aad/v2/model/DeleteFrequencyControlRuleRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




DeleteFrequencyControlRuleRequest::DeleteFrequencyControlRuleRequest()
{
    policyId_ = "";
    policyIdIsSet_ = false;
    domainName_ = "";
    domainNameIsSet_ = false;
    overseasType_ = "";
    overseasTypeIsSet_ = false;
}

DeleteFrequencyControlRuleRequest::~DeleteFrequencyControlRuleRequest() = default;

void DeleteFrequencyControlRuleRequest::validate()
{
}

web::json::value DeleteFrequencyControlRuleRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(policyIdIsSet_) {
        val[utility::conversions::to_string_t("policy_id")] = ModelBase::toJson(policyId_);
    }
    if(domainNameIsSet_) {
        val[utility::conversions::to_string_t("domain_name")] = ModelBase::toJson(domainName_);
    }
    if(overseasTypeIsSet_) {
        val[utility::conversions::to_string_t("overseas_type")] = ModelBase::toJson(overseasType_);
    }

    return val;
}
bool DeleteFrequencyControlRuleRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("policy_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("policy_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPolicyId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("domain_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("domain_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDomainName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("overseas_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("overseas_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOverseasType(refVal);
        }
    }
    return ok;
}


std::string DeleteFrequencyControlRuleRequest::getPolicyId() const
{
    return policyId_;
}

void DeleteFrequencyControlRuleRequest::setPolicyId(const std::string& value)
{
    policyId_ = value;
    policyIdIsSet_ = true;
}

bool DeleteFrequencyControlRuleRequest::policyIdIsSet() const
{
    return policyIdIsSet_;
}

void DeleteFrequencyControlRuleRequest::unsetpolicyId()
{
    policyIdIsSet_ = false;
}

std::string DeleteFrequencyControlRuleRequest::getDomainName() const
{
    return domainName_;
}

void DeleteFrequencyControlRuleRequest::setDomainName(const std::string& value)
{
    domainName_ = value;
    domainNameIsSet_ = true;
}

bool DeleteFrequencyControlRuleRequest::domainNameIsSet() const
{
    return domainNameIsSet_;
}

void DeleteFrequencyControlRuleRequest::unsetdomainName()
{
    domainNameIsSet_ = false;
}

std::string DeleteFrequencyControlRuleRequest::getOverseasType() const
{
    return overseasType_;
}

void DeleteFrequencyControlRuleRequest::setOverseasType(const std::string& value)
{
    overseasType_ = value;
    overseasTypeIsSet_ = true;
}

bool DeleteFrequencyControlRuleRequest::overseasTypeIsSet() const
{
    return overseasTypeIsSet_;
}

void DeleteFrequencyControlRuleRequest::unsetoverseasType()
{
    overseasTypeIsSet_ = false;
}

}
}
}
}
}



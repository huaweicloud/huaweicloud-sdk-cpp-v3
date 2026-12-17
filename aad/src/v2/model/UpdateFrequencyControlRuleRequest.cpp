

#include "huaweicloud/aad/v2/model/UpdateFrequencyControlRuleRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateFrequencyControlRuleRequest::UpdateFrequencyControlRuleRequest()
{
    policyId_ = "";
    policyIdIsSet_ = false;
    domainName_ = "";
    domainNameIsSet_ = false;
    overseasType_ = 0;
    overseasTypeIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateFrequencyControlRuleRequest::~UpdateFrequencyControlRuleRequest() = default;

void UpdateFrequencyControlRuleRequest::validate()
{
}

web::json::value UpdateFrequencyControlRuleRequest::toJson() const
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
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateFrequencyControlRuleRequest::fromJson(const web::json::value& val)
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
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOverseasType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            UpdateFrequencyControlRuleRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdateFrequencyControlRuleRequest::getPolicyId() const
{
    return policyId_;
}

void UpdateFrequencyControlRuleRequest::setPolicyId(const std::string& value)
{
    policyId_ = value;
    policyIdIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequest::policyIdIsSet() const
{
    return policyIdIsSet_;
}

void UpdateFrequencyControlRuleRequest::unsetpolicyId()
{
    policyIdIsSet_ = false;
}

std::string UpdateFrequencyControlRuleRequest::getDomainName() const
{
    return domainName_;
}

void UpdateFrequencyControlRuleRequest::setDomainName(const std::string& value)
{
    domainName_ = value;
    domainNameIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequest::domainNameIsSet() const
{
    return domainNameIsSet_;
}

void UpdateFrequencyControlRuleRequest::unsetdomainName()
{
    domainNameIsSet_ = false;
}

int32_t UpdateFrequencyControlRuleRequest::getOverseasType() const
{
    return overseasType_;
}

void UpdateFrequencyControlRuleRequest::setOverseasType(int32_t value)
{
    overseasType_ = value;
    overseasTypeIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequest::overseasTypeIsSet() const
{
    return overseasTypeIsSet_;
}

void UpdateFrequencyControlRuleRequest::unsetoverseasType()
{
    overseasTypeIsSet_ = false;
}

UpdateFrequencyControlRuleRequestBody UpdateFrequencyControlRuleRequest::getBody() const
{
    return body_;
}

void UpdateFrequencyControlRuleRequest::setBody(const UpdateFrequencyControlRuleRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateFrequencyControlRuleRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}



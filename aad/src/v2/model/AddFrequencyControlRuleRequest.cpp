

#include "huaweicloud/aad/v2/model/AddFrequencyControlRuleRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




AddFrequencyControlRuleRequest::AddFrequencyControlRuleRequest()
{
    domainName_ = "";
    domainNameIsSet_ = false;
    overseasType_ = 0;
    overseasTypeIsSet_ = false;
    bodyIsSet_ = false;
}

AddFrequencyControlRuleRequest::~AddFrequencyControlRuleRequest() = default;

void AddFrequencyControlRuleRequest::validate()
{
}

web::json::value AddFrequencyControlRuleRequest::toJson() const
{
    web::json::value val = web::json::value::object();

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
bool AddFrequencyControlRuleRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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
            AddFrequencyControlRuleRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string AddFrequencyControlRuleRequest::getDomainName() const
{
    return domainName_;
}

void AddFrequencyControlRuleRequest::setDomainName(const std::string& value)
{
    domainName_ = value;
    domainNameIsSet_ = true;
}

bool AddFrequencyControlRuleRequest::domainNameIsSet() const
{
    return domainNameIsSet_;
}

void AddFrequencyControlRuleRequest::unsetdomainName()
{
    domainNameIsSet_ = false;
}

int32_t AddFrequencyControlRuleRequest::getOverseasType() const
{
    return overseasType_;
}

void AddFrequencyControlRuleRequest::setOverseasType(int32_t value)
{
    overseasType_ = value;
    overseasTypeIsSet_ = true;
}

bool AddFrequencyControlRuleRequest::overseasTypeIsSet() const
{
    return overseasTypeIsSet_;
}

void AddFrequencyControlRuleRequest::unsetoverseasType()
{
    overseasTypeIsSet_ = false;
}

AddFrequencyControlRuleRequestBody AddFrequencyControlRuleRequest::getBody() const
{
    return body_;
}

void AddFrequencyControlRuleRequest::setBody(const AddFrequencyControlRuleRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool AddFrequencyControlRuleRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void AddFrequencyControlRuleRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}



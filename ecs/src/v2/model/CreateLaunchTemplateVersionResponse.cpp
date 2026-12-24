

#include "huaweicloud/ecs/v2/model/CreateLaunchTemplateVersionResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CreateLaunchTemplateVersionResponse::CreateLaunchTemplateVersionResponse()
{
    versionNumber_ = 0;
    versionNumberIsSet_ = false;
    versionId_ = "";
    versionIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

CreateLaunchTemplateVersionResponse::~CreateLaunchTemplateVersionResponse() = default;

void CreateLaunchTemplateVersionResponse::validate()
{
}

web::json::value CreateLaunchTemplateVersionResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(versionNumberIsSet_) {
        val[utility::conversions::to_string_t("version_number")] = ModelBase::toJson(versionNumber_);
    }
    if(versionIdIsSet_) {
        val[utility::conversions::to_string_t("version_id")] = ModelBase::toJson(versionId_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool CreateLaunchTemplateVersionResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("version_number"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version_number"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersionNumber(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("version_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersionId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


int32_t CreateLaunchTemplateVersionResponse::getVersionNumber() const
{
    return versionNumber_;
}

void CreateLaunchTemplateVersionResponse::setVersionNumber(int32_t value)
{
    versionNumber_ = value;
    versionNumberIsSet_ = true;
}

bool CreateLaunchTemplateVersionResponse::versionNumberIsSet() const
{
    return versionNumberIsSet_;
}

void CreateLaunchTemplateVersionResponse::unsetversionNumber()
{
    versionNumberIsSet_ = false;
}

std::string CreateLaunchTemplateVersionResponse::getVersionId() const
{
    return versionId_;
}

void CreateLaunchTemplateVersionResponse::setVersionId(const std::string& value)
{
    versionId_ = value;
    versionIdIsSet_ = true;
}

bool CreateLaunchTemplateVersionResponse::versionIdIsSet() const
{
    return versionIdIsSet_;
}

void CreateLaunchTemplateVersionResponse::unsetversionId()
{
    versionIdIsSet_ = false;
}

std::string CreateLaunchTemplateVersionResponse::getXRequestId() const
{
    return xRequestId_;
}

void CreateLaunchTemplateVersionResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool CreateLaunchTemplateVersionResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void CreateLaunchTemplateVersionResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}



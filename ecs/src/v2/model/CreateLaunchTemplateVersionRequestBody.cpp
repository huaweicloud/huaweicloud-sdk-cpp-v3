

#include "huaweicloud/ecs/v2/model/CreateLaunchTemplateVersionRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CreateLaunchTemplateVersionRequestBody::CreateLaunchTemplateVersionRequestBody()
{
    launchTemplateId_ = "";
    launchTemplateIdIsSet_ = false;
    launchTemplateVersionIsSet_ = false;
    dryRun_ = false;
    dryRunIsSet_ = false;
}

CreateLaunchTemplateVersionRequestBody::~CreateLaunchTemplateVersionRequestBody() = default;

void CreateLaunchTemplateVersionRequestBody::validate()
{
}

web::json::value CreateLaunchTemplateVersionRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(launchTemplateIdIsSet_) {
        val[utility::conversions::to_string_t("launch_template_id")] = ModelBase::toJson(launchTemplateId_);
    }
    if(launchTemplateVersionIsSet_) {
        val[utility::conversions::to_string_t("launch_template_version")] = ModelBase::toJson(launchTemplateVersion_);
    }
    if(dryRunIsSet_) {
        val[utility::conversions::to_string_t("dry_run")] = ModelBase::toJson(dryRun_);
    }

    return val;
}
bool CreateLaunchTemplateVersionRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("launch_template_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("launch_template_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLaunchTemplateId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("launch_template_version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("launch_template_version"));
        if(!fieldValue.is_null())
        {
            CreateLaunchTemplateVersionRequestBody_launch_template_version refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLaunchTemplateVersion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("dry_run"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("dry_run"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDryRun(refVal);
        }
    }
    return ok;
}


std::string CreateLaunchTemplateVersionRequestBody::getLaunchTemplateId() const
{
    return launchTemplateId_;
}

void CreateLaunchTemplateVersionRequestBody::setLaunchTemplateId(const std::string& value)
{
    launchTemplateId_ = value;
    launchTemplateIdIsSet_ = true;
}

bool CreateLaunchTemplateVersionRequestBody::launchTemplateIdIsSet() const
{
    return launchTemplateIdIsSet_;
}

void CreateLaunchTemplateVersionRequestBody::unsetlaunchTemplateId()
{
    launchTemplateIdIsSet_ = false;
}

CreateLaunchTemplateVersionRequestBody_launch_template_version CreateLaunchTemplateVersionRequestBody::getLaunchTemplateVersion() const
{
    return launchTemplateVersion_;
}

void CreateLaunchTemplateVersionRequestBody::setLaunchTemplateVersion(const CreateLaunchTemplateVersionRequestBody_launch_template_version& value)
{
    launchTemplateVersion_ = value;
    launchTemplateVersionIsSet_ = true;
}

bool CreateLaunchTemplateVersionRequestBody::launchTemplateVersionIsSet() const
{
    return launchTemplateVersionIsSet_;
}

void CreateLaunchTemplateVersionRequestBody::unsetlaunchTemplateVersion()
{
    launchTemplateVersionIsSet_ = false;
}

bool CreateLaunchTemplateVersionRequestBody::isDryRun() const
{
    return dryRun_;
}

void CreateLaunchTemplateVersionRequestBody::setDryRun(bool value)
{
    dryRun_ = value;
    dryRunIsSet_ = true;
}

bool CreateLaunchTemplateVersionRequestBody::dryRunIsSet() const
{
    return dryRunIsSet_;
}

void CreateLaunchTemplateVersionRequestBody::unsetdryRun()
{
    dryRunIsSet_ = false;
}

}
}
}
}
}



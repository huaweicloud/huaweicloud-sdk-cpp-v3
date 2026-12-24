

#include "huaweicloud/ecs/v2/model/CreateLaunchTemplateVersionRequestBody_launch_template_version.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CreateLaunchTemplateVersionRequestBody_launch_template_version::CreateLaunchTemplateVersionRequestBody_launch_template_version()
{
    templateDataIsSet_ = false;
    versionDescription_ = "";
    versionDescriptionIsSet_ = false;
}

CreateLaunchTemplateVersionRequestBody_launch_template_version::~CreateLaunchTemplateVersionRequestBody_launch_template_version() = default;

void CreateLaunchTemplateVersionRequestBody_launch_template_version::validate()
{
}

web::json::value CreateLaunchTemplateVersionRequestBody_launch_template_version::toJson() const
{
    web::json::value val = web::json::value::object();

    if(templateDataIsSet_) {
        val[utility::conversions::to_string_t("template_data")] = ModelBase::toJson(templateData_);
    }
    if(versionDescriptionIsSet_) {
        val[utility::conversions::to_string_t("version_description")] = ModelBase::toJson(versionDescription_);
    }

    return val;
}
bool CreateLaunchTemplateVersionRequestBody_launch_template_version::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("template_data"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("template_data"));
        if(!fieldValue.is_null())
        {
            TemplateData refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTemplateData(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("version_description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version_description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersionDescription(refVal);
        }
    }
    return ok;
}


TemplateData CreateLaunchTemplateVersionRequestBody_launch_template_version::getTemplateData() const
{
    return templateData_;
}

void CreateLaunchTemplateVersionRequestBody_launch_template_version::setTemplateData(const TemplateData& value)
{
    templateData_ = value;
    templateDataIsSet_ = true;
}

bool CreateLaunchTemplateVersionRequestBody_launch_template_version::templateDataIsSet() const
{
    return templateDataIsSet_;
}

void CreateLaunchTemplateVersionRequestBody_launch_template_version::unsettemplateData()
{
    templateDataIsSet_ = false;
}

std::string CreateLaunchTemplateVersionRequestBody_launch_template_version::getVersionDescription() const
{
    return versionDescription_;
}

void CreateLaunchTemplateVersionRequestBody_launch_template_version::setVersionDescription(const std::string& value)
{
    versionDescription_ = value;
    versionDescriptionIsSet_ = true;
}

bool CreateLaunchTemplateVersionRequestBody_launch_template_version::versionDescriptionIsSet() const
{
    return versionDescriptionIsSet_;
}

void CreateLaunchTemplateVersionRequestBody_launch_template_version::unsetversionDescription()
{
    versionDescriptionIsSet_ = false;
}

}
}
}
}
}



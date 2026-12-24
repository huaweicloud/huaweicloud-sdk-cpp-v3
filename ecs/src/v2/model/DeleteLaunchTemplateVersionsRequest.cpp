

#include "huaweicloud/ecs/v2/model/DeleteLaunchTemplateVersionsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




DeleteLaunchTemplateVersionsRequest::DeleteLaunchTemplateVersionsRequest()
{
    templateVersionId_ = "";
    templateVersionIdIsSet_ = false;
}

DeleteLaunchTemplateVersionsRequest::~DeleteLaunchTemplateVersionsRequest() = default;

void DeleteLaunchTemplateVersionsRequest::validate()
{
}

web::json::value DeleteLaunchTemplateVersionsRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(templateVersionIdIsSet_) {
        val[utility::conversions::to_string_t("template_version_id")] = ModelBase::toJson(templateVersionId_);
    }

    return val;
}
bool DeleteLaunchTemplateVersionsRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("template_version_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("template_version_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTemplateVersionId(refVal);
        }
    }
    return ok;
}


std::string DeleteLaunchTemplateVersionsRequest::getTemplateVersionId() const
{
    return templateVersionId_;
}

void DeleteLaunchTemplateVersionsRequest::setTemplateVersionId(const std::string& value)
{
    templateVersionId_ = value;
    templateVersionIdIsSet_ = true;
}

bool DeleteLaunchTemplateVersionsRequest::templateVersionIdIsSet() const
{
    return templateVersionIdIsSet_;
}

void DeleteLaunchTemplateVersionsRequest::unsettemplateVersionId()
{
    templateVersionIdIsSet_ = false;
}

}
}
}
}
}



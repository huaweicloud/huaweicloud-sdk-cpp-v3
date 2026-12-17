

#include "huaweicloud/modelarts/v1/model/UpdateResourceTagsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




UpdateResourceTagsRequest::UpdateResourceTagsRequest()
{
    action_ = "";
    actionIsSet_ = false;
    tagsIsSet_ = false;
}

UpdateResourceTagsRequest::~UpdateResourceTagsRequest() = default;

void UpdateResourceTagsRequest::validate()
{
}

web::json::value UpdateResourceTagsRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(actionIsSet_) {
        val[utility::conversions::to_string_t("action")] = ModelBase::toJson(action_);
    }
    if(tagsIsSet_) {
        val[utility::conversions::to_string_t("tags")] = ModelBase::toJson(tags_);
    }

    return val;
}
bool UpdateResourceTagsRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("action"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("action"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAction(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("tags"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tags"));
        if(!fieldValue.is_null())
        {
            std::vector<Tag> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTags(refVal);
        }
    }
    return ok;
}


std::string UpdateResourceTagsRequest::getAction() const
{
    return action_;
}

void UpdateResourceTagsRequest::setAction(const std::string& value)
{
    action_ = value;
    actionIsSet_ = true;
}

bool UpdateResourceTagsRequest::actionIsSet() const
{
    return actionIsSet_;
}

void UpdateResourceTagsRequest::unsetaction()
{
    actionIsSet_ = false;
}

std::vector<Tag>& UpdateResourceTagsRequest::getTags()
{
    return tags_;
}

void UpdateResourceTagsRequest::setTags(const std::vector<Tag>& value)
{
    tags_ = value;
    tagsIsSet_ = true;
}

bool UpdateResourceTagsRequest::tagsIsSet() const
{
    return tagsIsSet_;
}

void UpdateResourceTagsRequest::unsettags()
{
    tagsIsSet_ = false;
}

}
}
}
}
}





#include "huaweicloud/modelarts/v1/model/UpdatePoolTagsResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




UpdatePoolTagsResponse::UpdatePoolTagsResponse()
{
    tagsIsSet_ = false;
}

UpdatePoolTagsResponse::~UpdatePoolTagsResponse() = default;

void UpdatePoolTagsResponse::validate()
{
}

web::json::value UpdatePoolTagsResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(tagsIsSet_) {
        val[utility::conversions::to_string_t("tags")] = ModelBase::toJson(tags_);
    }

    return val;
}
bool UpdatePoolTagsResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("tags"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tags"));
        if(!fieldValue.is_null())
        {
            std::vector<PoolTag> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTags(refVal);
        }
    }
    return ok;
}


std::vector<PoolTag>& UpdatePoolTagsResponse::getTags()
{
    return tags_;
}

void UpdatePoolTagsResponse::setTags(const std::vector<PoolTag>& value)
{
    tags_ = value;
    tagsIsSet_ = true;
}

bool UpdatePoolTagsResponse::tagsIsSet() const
{
    return tagsIsSet_;
}

void UpdatePoolTagsResponse::unsettags()
{
    tagsIsSet_ = false;
}

}
}
}
}
}



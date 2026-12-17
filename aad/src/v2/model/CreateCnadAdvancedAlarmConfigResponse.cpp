

#include "huaweicloud/aad/v2/model/CreateCnadAdvancedAlarmConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




CreateCnadAdvancedAlarmConfigResponse::CreateCnadAdvancedAlarmConfigResponse()
{
    topicUrn_ = "";
    topicUrnIsSet_ = false;
}

CreateCnadAdvancedAlarmConfigResponse::~CreateCnadAdvancedAlarmConfigResponse() = default;

void CreateCnadAdvancedAlarmConfigResponse::validate()
{
}

web::json::value CreateCnadAdvancedAlarmConfigResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(topicUrnIsSet_) {
        val[utility::conversions::to_string_t("topic_urn")] = ModelBase::toJson(topicUrn_);
    }

    return val;
}
bool CreateCnadAdvancedAlarmConfigResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("topic_urn"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("topic_urn"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTopicUrn(refVal);
        }
    }
    return ok;
}


std::string CreateCnadAdvancedAlarmConfigResponse::getTopicUrn() const
{
    return topicUrn_;
}

void CreateCnadAdvancedAlarmConfigResponse::setTopicUrn(const std::string& value)
{
    topicUrn_ = value;
    topicUrnIsSet_ = true;
}

bool CreateCnadAdvancedAlarmConfigResponse::topicUrnIsSet() const
{
    return topicUrnIsSet_;
}

void CreateCnadAdvancedAlarmConfigResponse::unsettopicUrn()
{
    topicUrnIsSet_ = false;
}

}
}
}
}
}



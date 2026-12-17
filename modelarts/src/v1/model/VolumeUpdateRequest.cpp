

#include "huaweicloud/modelarts/v1/model/VolumeUpdateRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




VolumeUpdateRequest::VolumeUpdateRequest()
{
    mountOptionsIsSet_ = false;
}

VolumeUpdateRequest::~VolumeUpdateRequest() = default;

void VolumeUpdateRequest::validate()
{
}

web::json::value VolumeUpdateRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(mountOptionsIsSet_) {
        val[utility::conversions::to_string_t("mount_options")] = ModelBase::toJson(mountOptions_);
    }

    return val;
}
bool VolumeUpdateRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("mount_options"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("mount_options"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMountOptions(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& VolumeUpdateRequest::getMountOptions()
{
    return mountOptions_;
}

void VolumeUpdateRequest::setMountOptions(const std::vector<std::string>& value)
{
    mountOptions_ = value;
    mountOptionsIsSet_ = true;
}

bool VolumeUpdateRequest::mountOptionsIsSet() const
{
    return mountOptionsIsSet_;
}

void VolumeUpdateRequest::unsetmountOptions()
{
    mountOptionsIsSet_ = false;
}

}
}
}
}
}



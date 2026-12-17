

#include "huaweicloud/cloudtable/v3/model/ExpandClusterDiskRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ExpandClusterDiskRequestBody::ExpandClusterDiskRequestBody()
{
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    diskSize_ = 0;
    diskSizeIsSet_ = false;
}

ExpandClusterDiskRequestBody::~ExpandClusterDiskRequestBody() = default;

void ExpandClusterDiskRequestBody::validate()
{
}

web::json::value ExpandClusterDiskRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(diskSizeIsSet_) {
        val[utility::conversions::to_string_t("disk_size")] = ModelBase::toJson(diskSize_);
    }

    return val;
}
bool ExpandClusterDiskRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("disk_size"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("disk_size"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDiskSize(refVal);
        }
    }
    return ok;
}


std::string ExpandClusterDiskRequestBody::getInstanceType() const
{
    return instanceType_;
}

void ExpandClusterDiskRequestBody::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool ExpandClusterDiskRequestBody::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void ExpandClusterDiskRequestBody::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

int32_t ExpandClusterDiskRequestBody::getDiskSize() const
{
    return diskSize_;
}

void ExpandClusterDiskRequestBody::setDiskSize(int32_t value)
{
    diskSize_ = value;
    diskSizeIsSet_ = true;
}

bool ExpandClusterDiskRequestBody::diskSizeIsSet() const
{
    return diskSizeIsSet_;
}

void ExpandClusterDiskRequestBody::unsetdiskSize()
{
    diskSizeIsSet_ = false;
}

}
}
}
}
}



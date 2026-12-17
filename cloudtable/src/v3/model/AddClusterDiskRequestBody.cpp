

#include "huaweicloud/cloudtable/v3/model/AddClusterDiskRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




AddClusterDiskRequestBody::AddClusterDiskRequestBody()
{
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    diskNum_ = 0;
    diskNumIsSet_ = false;
}

AddClusterDiskRequestBody::~AddClusterDiskRequestBody() = default;

void AddClusterDiskRequestBody::validate()
{
}

web::json::value AddClusterDiskRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(diskNumIsSet_) {
        val[utility::conversions::to_string_t("disk_num")] = ModelBase::toJson(diskNum_);
    }

    return val;
}
bool AddClusterDiskRequestBody::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("disk_num"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("disk_num"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDiskNum(refVal);
        }
    }
    return ok;
}


std::string AddClusterDiskRequestBody::getInstanceType() const
{
    return instanceType_;
}

void AddClusterDiskRequestBody::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool AddClusterDiskRequestBody::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void AddClusterDiskRequestBody::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

int32_t AddClusterDiskRequestBody::getDiskNum() const
{
    return diskNum_;
}

void AddClusterDiskRequestBody::setDiskNum(int32_t value)
{
    diskNum_ = value;
    diskNumIsSet_ = true;
}

bool AddClusterDiskRequestBody::diskNumIsSet() const
{
    return diskNumIsSet_;
}

void AddClusterDiskRequestBody::unsetdiskNum()
{
    diskNumIsSet_ = false;
}

}
}
}
}
}



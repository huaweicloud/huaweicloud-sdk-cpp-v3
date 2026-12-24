
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_CustomerModifyAutoEnlargePolicyReq_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_CustomerModifyAutoEnlargePolicyReq_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>


namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  CustomerModifyAutoEnlargePolicyReq
    : public ModelBase
{
public:
    CustomerModifyAutoEnlargePolicyReq();
    virtual ~CustomerModifyAutoEnlargePolicyReq();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CustomerModifyAutoEnlargePolicyReq members

    /// <summary>
    /// 是否开启自动扩容,true为开启,false为关闭
    /// </summary>

    bool isSwitchOption() const;
    bool switchOptionIsSet() const;
    void unsetswitchOption();
    void setSwitchOption(bool value);

    /// <summary>
    /// 扩容上限，单位GB, 取值范围40~4000，需要大于等于实例当前存储空间总大小，switch_option为true必填
    /// </summary>

    int32_t getLimitSize() const;
    bool limitSizeIsSet() const;
    void unsetlimitSize();
    void setLimitSize(int32_t value);

    /// <summary>
    /// 可用存储空间百分比，小于等于此值或者10GB时触发扩容，switch_option为true时必填
    /// </summary>

    int32_t getTriggerThreshold() const;
    bool triggerThresholdIsSet() const;
    void unsettriggerThreshold();
    void setTriggerThreshold(int32_t value);

    /// <summary>
    /// 每次自动扩容的百分比步长，取值范围5~50，开启自定义步长功能时必填
    /// </summary>

    int32_t getStepPercent() const;
    bool stepPercentIsSet() const;
    void unsetstepPercent();
    void setStepPercent(int32_t value);

    /// <summary>
    /// 备机磁盘使用率达到trigger_threshold字段配置的阈值时，是否触发实例扩容，仅RDS for MySQL的主备实例支持。
    /// </summary>

    bool isConsiderStandbyDisk() const;
    bool considerStandbyDiskIsSet() const;
    void unsetconsiderStandbyDisk();
    void setConsiderStandbyDisk(bool value);


protected:
    bool switchOption_;
    bool switchOptionIsSet_;
    int32_t limitSize_;
    bool limitSizeIsSet_;
    int32_t triggerThreshold_;
    bool triggerThresholdIsSet_;
    int32_t stepPercent_;
    bool stepPercentIsSet_;
    bool considerStandbyDisk_;
    bool considerStandbyDiskIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_CustomerModifyAutoEnlargePolicyReq_H_

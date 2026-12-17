
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeErrorResponse_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeErrorResponse_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 批量升级实例小版本下发失败的实例信息。
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  BatchUpgradeErrorResponse
    : public ModelBase
{
public:
    BatchUpgradeErrorResponse();
    virtual ~BatchUpgradeErrorResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchUpgradeErrorResponse members

    /// <summary>
    /// 实例ID。
    /// </summary>

    std::string getInstanceId() const;
    bool instanceIdIsSet() const;
    void unsetinstanceId();
    void setInstanceId(const std::string& value);

    /// <summary>
    /// 下发失败原因。
    /// </summary>

    std::string getFailureReason() const;
    bool failureReasonIsSet() const;
    void unsetfailureReason();
    void setFailureReason(const std::string& value);


protected:
    std::string instanceId_;
    bool instanceIdIsSet_;
    std::string failureReason_;
    bool failureReasonIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeErrorResponse_H_

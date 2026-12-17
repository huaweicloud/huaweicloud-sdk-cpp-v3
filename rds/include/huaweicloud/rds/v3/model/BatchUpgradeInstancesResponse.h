
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeInstancesResponse_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeInstancesResponse_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/rds/v3/model/BatchUpgradeErrorResponse.h>
#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  BatchUpgradeInstancesResponse
    : public ModelBase, public HttpResponse
{
public:
    BatchUpgradeInstancesResponse();
    virtual ~BatchUpgradeInstancesResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchUpgradeInstancesResponse members

    /// <summary>
    /// 批量升级任务ID。
    /// </summary>

    std::string getJobId() const;
    bool jobIdIsSet() const;
    void unsetjobId();
    void setJobId(const std::string& value);

    /// <summary>
    /// 下发失败的实例列表；成功的实例不会出现在 records 中。
    /// </summary>

    std::vector<BatchUpgradeErrorResponse>& getRecords();
    bool recordsIsSet() const;
    void unsetrecords();
    void setRecords(const std::vector<BatchUpgradeErrorResponse>& value);


protected:
    std::string jobId_;
    bool jobIdIsSet_;
    std::vector<BatchUpgradeErrorResponse> records_;
    bool recordsIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeInstancesResponse_H_

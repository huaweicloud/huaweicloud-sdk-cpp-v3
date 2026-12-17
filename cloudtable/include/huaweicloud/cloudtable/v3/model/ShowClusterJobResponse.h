
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowClusterJobResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowClusterJobResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ShowClusterJobResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowClusterJobResponse();
    virtual ~ShowClusterJobResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowClusterJobResponse members

    /// <summary>
    /// **参数解释**：任务ID，与请求路径中的 job_id 一致。 **约束限制**：不涉及。 **取值范围**：长度 1-64，匹配 ^[a-zA-Z0-9_-]{1,64}$。 **默认取值**：不涉及。
    /// </summary>

    std::string getJobId() const;
    bool jobIdIsSet() const;
    void unsetjobId();
    void setJobId(const std::string& value);

    /// <summary>
    /// **参数解释**：任务的执行状态。 **约束限制**：不涉及。 **取值范围**：PENDING 表示已受理但尚未开始执行；RUNNING 表示执行中；SUCCEEDED 表示执行成功；FAILED 表示执行失败。 **默认取值**：不涉及。
    /// </summary>

    std::string getStatus() const;
    bool statusIsSet() const;
    void unsetstatus();
    void setStatus(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::string jobId_;
    bool jobIdIsSet_;
    std::string status_;
    bool statusIsSet_;
    std::string xRequestId_;
    bool xRequestIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowClusterJobResponse_H_

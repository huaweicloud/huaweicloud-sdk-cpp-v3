
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DeleteClusterResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DeleteClusterResponse_H_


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
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  DeleteClusterResponse
    : public ModelBase, public HttpResponse
{
public:
    DeleteClusterResponse();
    virtual ~DeleteClusterResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// DeleteClusterResponse members

    /// <summary>
    /// **参数解释**：删除任务ID，用于调用[查询任务状态](x-wc://file&#x3D;zh-cn_topic_0000002809760214.html)接口跟踪删除进度。 **取值范围**：只能由英文字母和数字组成，且长度为1-64个字符。
    /// </summary>

    std::string getJobId() const;
    bool jobIdIsSet() const;
    void unsetjobId();
    void setJobId(const std::string& value);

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

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DeleteClusterResponse_H_

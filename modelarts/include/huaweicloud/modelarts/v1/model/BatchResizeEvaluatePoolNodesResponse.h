
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchResizeEvaluatePoolNodesResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchResizeEvaluatePoolNodesResponse_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/NodeResizeEvaluationTargetCreatingStepTemplate.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  BatchResizeEvaluatePoolNodesResponse
    : public ModelBase, public HttpResponse
{
public:
    BatchResizeEvaluatePoolNodesResponse();
    virtual ~BatchResizeEvaluatePoolNodesResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchResizeEvaluatePoolNodesResponse members

    /// <summary>
    /// **参数解释**：当前超节点可以纵向扩缩容到的资源规格步长列表。
    /// </summary>

    std::vector<NodeResizeEvaluationTargetCreatingStepTemplate>& getTargets();
    bool targetsIsSet() const;
    void unsettargets();
    void setTargets(const std::vector<NodeResizeEvaluationTargetCreatingStepTemplate>& value);


protected:
    std::vector<NodeResizeEvaluationTargetCreatingStepTemplate> targets_;
    bool targetsIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchResizeEvaluatePoolNodesResponse_H_

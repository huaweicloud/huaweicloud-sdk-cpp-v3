
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchResizeEvaluationPoolNodesRequestBody_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchResizeEvaluationPoolNodesRequestBody_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/ResizeEvaluationNodeInfo.h>
#include <huaweicloud/modelarts/v1/model/NodeResizeEvaluationParams.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：批量校验超节点可扩缩容到的步长列表请求体 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  BatchResizeEvaluationPoolNodesRequestBody
    : public ModelBase
{
public:
    BatchResizeEvaluationPoolNodesRequestBody();
    virtual ~BatchResizeEvaluationPoolNodesRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchResizeEvaluationPoolNodesRequestBody members

    /// <summary>
    /// **参数解释**：待扩缩容评估的超节点信息。 **约束限制**：不涉及。
    /// </summary>

    std::vector<ResizeEvaluationNodeInfo>& getNodes();
    bool nodesIsSet() const;
    void unsetnodes();
    void setNodes(const std::vector<ResizeEvaluationNodeInfo>& value);

    /// <summary>
    /// 
    /// </summary>

    NodeResizeEvaluationParams getSource() const;
    bool sourceIsSet() const;
    void unsetsource();
    void setSource(const NodeResizeEvaluationParams& value);


protected:
    std::vector<ResizeEvaluationNodeInfo> nodes_;
    bool nodesIsSet_;
    NodeResizeEvaluationParams source_;
    bool sourceIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchResizeEvaluationPoolNodesRequestBody_H_


#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResizeEvaluationNodeInfo_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResizeEvaluationNodeInfo_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：待扩缩容评估的超节点的信息。 **约束限制**：batchUID不能为空。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ResizeEvaluationNodeInfo
    : public ModelBase
{
public:
    ResizeEvaluationNodeInfo();
    virtual ~ResizeEvaluationNodeInfo();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ResizeEvaluationNodeInfo members

    /// <summary>
    /// **参数解释**：节点批次ID，批次变更时需要，可以从节点的os.modelarts.node/batch.uid标签中获取。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getBatchUID() const;
    bool batchUIDIsSet() const;
    void unsetbatchUID();
    void setBatchUID(const std::string& value);


protected:
    std::string batchUID_;
    bool batchUIDIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResizeEvaluationNodeInfo_H_

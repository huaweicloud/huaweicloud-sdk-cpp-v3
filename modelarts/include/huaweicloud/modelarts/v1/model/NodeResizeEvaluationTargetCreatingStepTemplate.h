
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeResizeEvaluationTargetCreatingStepTemplate_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeResizeEvaluationTargetCreatingStepTemplate_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/modelarts/v1/model/SuperCreatingStep.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：超节点可选的目标规格步长信息。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NodeResizeEvaluationTargetCreatingStepTemplate
    : public ModelBase
{
public:
    NodeResizeEvaluationTargetCreatingStepTemplate();
    virtual ~NodeResizeEvaluationTargetCreatingStepTemplate();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodeResizeEvaluationTargetCreatingStepTemplate members

    /// <summary>
    /// **参数解释**：超节点的规格。 **取值范围**：不涉及。
    /// </summary>

    std::string getFlavor() const;
    bool flavorIsSet() const;
    void unsetflavor();
    void setFlavor(const std::string& value);

    /// <summary>
    /// **参数解释**：超节点的步长信息。
    /// </summary>

    std::vector<SuperCreatingStep>& getCreatingSteps();
    bool creatingStepsIsSet() const;
    void unsetcreatingSteps();
    void setCreatingSteps(const std::vector<SuperCreatingStep>& value);


protected:
    std::string flavor_;
    bool flavorIsSet_;
    std::vector<SuperCreatingStep> creatingSteps_;
    bool creatingStepsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeResizeEvaluationTargetCreatingStepTemplate_H_

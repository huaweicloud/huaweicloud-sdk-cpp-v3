
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_SuperCreatingStep_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_SuperCreatingStep_H_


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
/// 批量创建信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  SuperCreatingStep
    : public ModelBase
{
public:
    SuperCreatingStep();
    virtual ~SuperCreatingStep();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// SuperCreatingStep members

    /// <summary>
    /// **参数解释**：超节点的规模大小。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    int32_t getStep() const;
    bool stepIsSet() const;
    void unsetstep();
    void setStep(int32_t value);

    /// <summary>
    /// **参数解释**：超节点的类型。 **约束限制**：不涉及。 **取值范围**：可选值如下： - hyperinstance：超节点。 **默认取值**：不涉及。
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);


protected:
    int32_t step_;
    bool stepIsSet_;
    std::string type_;
    bool typeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_SuperCreatingStep_H_

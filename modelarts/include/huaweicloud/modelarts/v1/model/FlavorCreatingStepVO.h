
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_FlavorCreatingStepVO_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_FlavorCreatingStepVO_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/DisplayInfo.h>
#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 支持按步长批量创建节点的信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  FlavorCreatingStepVO
    : public ModelBase
{
public:
    FlavorCreatingStepVO();
    virtual ~FlavorCreatingStepVO();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// FlavorCreatingStepVO members

    /// <summary>
    /// 
    /// </summary>

    DisplayInfo getDisplayInfo() const;
    bool displayInfoIsSet() const;
    void unsetdisplayInfo();
    void setDisplayInfo(const DisplayInfo& value);

    /// <summary>
    /// **参数解释**：步长。 **取值范围**：不涉及。
    /// </summary>

    int32_t getStep() const;
    bool stepIsSet() const;
    void unsetstep();
    void setStep(int32_t value);

    /// <summary>
    /// **参数解释**：批量类型。 **取值范围**：不涉及。
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);


protected:
    DisplayInfo displayInfo_;
    bool displayInfoIsSet_;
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

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_FlavorCreatingStepVO_H_

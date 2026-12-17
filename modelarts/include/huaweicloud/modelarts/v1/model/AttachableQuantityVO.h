
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_AttachableQuantityVO_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_AttachableQuantityVO_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>


namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：规格可挂载配置信息，如可挂载网卡数量。 **取值范围**：不涉及。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  AttachableQuantityVO
    : public ModelBase
{
public:
    AttachableQuantityVO();
    virtual ~AttachableQuantityVO();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// AttachableQuantityVO members

    /// <summary>
    /// **参数解释**：支持可挂载网卡数量。 **取值范围**：不涉及。
    /// </summary>

    int32_t getPorts() const;
    bool portsIsSet() const;
    void unsetports();
    void setPorts(int32_t value);


protected:
    int32_t ports_;
    bool portsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_AttachableQuantityVO_H_

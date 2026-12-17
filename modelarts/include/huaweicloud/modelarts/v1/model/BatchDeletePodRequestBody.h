
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchDeletePodRequestBody_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchDeletePodRequestBody_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 批量删除pod请求body体
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  BatchDeletePodRequestBody
    : public ModelBase
{
public:
    BatchDeletePodRequestBody();
    virtual ~BatchDeletePodRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchDeletePodRequestBody members

    /// <summary>
    /// **参数解释：** 批量删除的pod ID列表。 **约束限制：** 0 &lt; id个数 &lt;&#x3D; 50。 **取值范围：** 不涉及。 **默认取值：** 不涉及。
    /// </summary>

    std::vector<std::string>& getPodIds();
    bool podIdsIsSet() const;
    void unsetpodIds();
    void setPodIds(const std::vector<std::string>& value);


protected:
    std::vector<std::string> podIds_;
    bool podIdsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchDeletePodRequestBody_H_

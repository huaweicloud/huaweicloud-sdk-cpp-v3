
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchDeleteInferDeploymentPodResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchDeleteInferDeploymentPodResponse_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/BatchDeletePodFailureItem.h>
#include <huaweicloud/modelarts/v1/model/BatchDeletePodSuccessItem.h>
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
class HUAWEICLOUD_MODELARTS_V1_EXPORT  BatchDeleteInferDeploymentPodResponse
    : public ModelBase, public HttpResponse
{
public:
    BatchDeleteInferDeploymentPodResponse();
    virtual ~BatchDeleteInferDeploymentPodResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchDeleteInferDeploymentPodResponse members

    /// <summary>
    /// **参数解释：** 删除的Pod总数。 **约束限制：** 不涉及。 **取值范围：** [1, 50]。 **默认取值：** 不涉及。
    /// </summary>

    int32_t getTotal() const;
    bool totalIsSet() const;
    void unsettotal();
    void setTotal(int32_t value);

    /// <summary>
    /// **参数解释：** 删除成功的Pod数。 **约束限制：** 不涉及。 **取值范围：** [0, 50]。 **默认取值：** 不涉及。
    /// </summary>

    int32_t getSuccessCount() const;
    bool successCountIsSet() const;
    void unsetsuccessCount();
    void setSuccessCount(int32_t value);

    /// <summary>
    /// **参数解释：** 删除失败的Pod数。 **约束限制：** 不涉及。 **取值范围：** [0, 50]。 **默认取值：** 不涉及。
    /// </summary>

    int32_t getFailureCount() const;
    bool failureCountIsSet() const;
    void unsetfailureCount();
    void setFailureCount(int32_t value);

    /// <summary>
    /// **参数解释：** 删除成功的pod ID列表。 **约束限制：** 不涉及。 **取值范围：** 不涉及。 **默认取值：** 不涉及。
    /// </summary>

    std::vector<BatchDeletePodSuccessItem>& getSuccessItems();
    bool successItemsIsSet() const;
    void unsetsuccessItems();
    void setSuccessItems(const std::vector<BatchDeletePodSuccessItem>& value);

    /// <summary>
    /// **参数解释：** 删除失败的pod ID列表。 **约束限制：** 不涉及。 **取值范围：** 不涉及。 **默认取值：** 不涉及。
    /// </summary>

    std::vector<BatchDeletePodFailureItem>& getFailureItems();
    bool failureItemsIsSet() const;
    void unsetfailureItems();
    void setFailureItems(const std::vector<BatchDeletePodFailureItem>& value);


protected:
    int32_t total_;
    bool totalIsSet_;
    int32_t successCount_;
    bool successCountIsSet_;
    int32_t failureCount_;
    bool failureCountIsSet_;
    std::vector<BatchDeletePodSuccessItem> successItems_;
    bool successItemsIsSet_;
    std::vector<BatchDeletePodFailureItem> failureItems_;
    bool failureItemsIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_BatchDeleteInferDeploymentPodResponse_H_

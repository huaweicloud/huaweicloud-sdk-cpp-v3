
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowResourceFlavorRequest_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowResourceFlavorRequest_H_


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
/// Request Object
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ShowResourceFlavorRequest
    : public ModelBase
{
public:
    ShowResourceFlavorRequest();
    virtual ~ShowResourceFlavorRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowResourceFlavorRequest members

    /// <summary>
    /// **参数解释**：资源规格名称。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getResourceflavorName() const;
    bool resourceflavorNameIsSet() const;
    void unsetresourceflavorName();
    void setResourceflavorName(const std::string& value);

    /// <summary>
    /// **参数解释**：使用该资源规格的资源池。 **约束限制**：可选。与nodePool参数配合使用，适用于A3资源规格。 **取值范围**：资源池id。 **默认取值**：不涉及。
    /// </summary>

    std::string getPool() const;
    bool poolIsSet() const;
    void unsetpool();
    void setPool(const std::string& value);

    /// <summary>
    /// **参数解释**：使用该资源规格的节点池。 **约束限制**：可选。与pool参数配合使用，适用于A3资源规格。 **取值范围**：节点池名称。 **默认取值**：不涉及。
    /// </summary>

    std::string getNodePool() const;
    bool nodePoolIsSet() const;
    void unsetnodePool();
    void setNodePool(const std::string& value);


protected:
    std::string resourceflavorName_;
    bool resourceflavorNameIsSet_;
    std::string pool_;
    bool poolIsSet_;
    std::string nodePool_;
    bool nodePoolIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    ShowResourceFlavorRequest& dereference_from_shared_ptr(std::shared_ptr<ShowResourceFlavorRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowResourceFlavorRequest_H_

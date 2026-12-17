
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceQuantity_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceQuantity_H_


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
/// 
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ResourceQuantity
    : public ModelBase
{
public:
    ResourceQuantity();
    virtual ~ResourceQuantity();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ResourceQuantity members

    /// <summary>
    /// **参数解释：** 资源数量。 **取值范围：** 不涉及。
    /// </summary>

    double getQuantity() const;
    bool quantityIsSet() const;
    void unsetquantity();
    void setQuantity(double value);

    /// <summary>
    /// **参数解释：** 资源类型。 **取值范围：** 不涉及。
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);


protected:
    double quantity_;
    bool quantityIsSet_;
    std::string type_;
    bool typeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceQuantity_H_


#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_MemoryResource_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_MemoryResource_H_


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
class HUAWEICLOUD_MODELARTS_V1_EXPORT  MemoryResource
    : public ModelBase
{
public:
    MemoryResource();
    virtual ~MemoryResource();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// MemoryResource members

    /// <summary>
    /// **参数解释：** 内存数量。 **取值范围：** 不涉及。
    /// </summary>

    double getQuantity() const;
    bool quantityIsSet() const;
    void unsetquantity();
    void setQuantity(double value);

    /// <summary>
    /// **参数解释：** 内存单位。 **取值范围：** 不涉及。
    /// </summary>

    std::string getUnit() const;
    bool unitIsSet() const;
    void unsetunit();
    void setUnit(const std::string& value);


protected:
    double quantity_;
    bool quantityIsSet_;
    std::string unit_;
    bool unitIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_MemoryResource_H_

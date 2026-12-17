
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_CpuResource_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_CpuResource_H_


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
/// 
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  CpuResource
    : public ModelBase
{
public:
    CpuResource();
    virtual ~CpuResource();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CpuResource members

    /// <summary>
    /// **参数解释：** CPU 核数。 **取值范围：** 不涉及。
    /// </summary>

    double getQuantity() const;
    bool quantityIsSet() const;
    void unsetquantity();
    void setQuantity(double value);


protected:
    double quantity_;
    bool quantityIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_CpuResource_H_

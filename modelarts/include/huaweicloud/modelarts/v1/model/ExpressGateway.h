
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ExpressGateway_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ExpressGateway_H_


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
/// 网络的ExpressGateway配置信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ExpressGateway
    : public ModelBase
{
public:
    ExpressGateway();
    virtual ~ExpressGateway();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ExpressGateway members

    /// <summary>
    /// **参数解释**：是否开启ExpressGateway。 **约束限制**：开启后为关联该网络的作业提供弹性网卡能力。 **取值范围**：不涉及。
    /// </summary>

    bool isEnable() const;
    bool enableIsSet() const;
    void unsetenable();
    void setEnable(bool value);


protected:
    bool enable_;
    bool enableIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ExpressGateway_H_

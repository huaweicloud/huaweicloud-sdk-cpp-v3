
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ExpressGatewayStatus_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ExpressGatewayStatus_H_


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
/// 网络的ExpressGateway状态信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ExpressGatewayStatus
    : public ModelBase
{
public:
    ExpressGatewayStatus();
    virtual ~ExpressGatewayStatus();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ExpressGatewayStatus members

    /// <summary>
    /// **参数解释**：ExpressGateway的当前状态。 **取值范围**：可选值如下： - Creating：创建中 - Active：正常 - Abnormal：不正常
    /// </summary>

    std::string getStatus() const;
    bool statusIsSet() const;
    void unsetstatus();
    void setStatus(const std::string& value);

    /// <summary>
    /// **参数解释**：ExpressGateway状态异常时的原因描述。 **取值范围**：不涉及。
    /// </summary>

    std::string getMessage() const;
    bool messageIsSet() const;
    void unsetmessage();
    void setMessage(const std::string& value);


protected:
    std::string status_;
    bool statusIsSet_;
    std::string message_;
    bool messageIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ExpressGatewayStatus_H_

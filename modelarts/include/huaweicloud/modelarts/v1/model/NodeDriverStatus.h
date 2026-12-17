
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeDriverStatus_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeDriverStatus_H_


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
/// 节点的驱动状态，GPU或者NPU节点上包含该信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NodeDriverStatus
    : public ModelBase
{
public:
    NodeDriverStatus();
    virtual ~NodeDriverStatus();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodeDriverStatus members

    /// <summary>
    /// **参数解释**：节点上驱动的版本号。 **取值范围**：不涉及。
    /// </summary>

    std::string getVersion() const;
    bool versionIsSet() const;
    void unsetversion();
    void setVersion(const std::string& value);

    /// <summary>
    /// **参数解释**：节点驱动的状态。 **取值范围**：可选值如下： - Pending：等待中，节点驱动等待安装。 - Running：运行中，节点驱动运行中。 - Updating：更新中，节点驱动正在安装或者升级中。 - Abnormal：异常，节点驱动异常。
    /// </summary>

    std::string getPhase() const;
    bool phaseIsSet() const;
    void unsetphase();
    void setPhase(const std::string& value);


protected:
    std::string version_;
    bool versionIsSet_;
    std::string phase_;
    bool phaseIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeDriverStatus_H_

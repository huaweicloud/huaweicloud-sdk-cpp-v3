
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodePluginCondition_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodePluginCondition_H_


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
/// 节点插件安装信息
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NodePluginCondition
    : public ModelBase
{
public:
    NodePluginCondition();
    virtual ~NodePluginCondition();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodePluginCondition members

    /// <summary>
    /// **参数解释**：节点安装插件名称
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// **参数解释**：节点安装插件版本
    /// </summary>

    std::string getVersion() const;
    bool versionIsSet() const;
    void unsetversion();
    void setVersion(const std::string& value);

    /// <summary>
    /// **参数解释**：节点安装插件当前状态 **取值范围**：可选值如下： Running：运行中 Pending：待安装 Updating：升级中 Abnormal：状态异常 Deleting：删除中
    /// </summary>

    std::string getPhase() const;
    bool phaseIsSet() const;
    void unsetphase();
    void setPhase(const std::string& value);

    /// <summary>
    /// **参数解释**：节点安装插件进入当前状态的原因描述
    /// </summary>

    std::string getReason() const;
    bool reasonIsSet() const;
    void unsetreason();
    void setReason(const std::string& value);


protected:
    std::string name_;
    bool nameIsSet_;
    std::string version_;
    bool versionIsSet_;
    std::string phase_;
    bool phaseIsSet_;
    std::string reason_;
    bool reasonIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodePluginCondition_H_

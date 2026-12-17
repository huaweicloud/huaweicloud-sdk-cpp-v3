
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_IdleAutoRecovery_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_IdleAutoRecovery_H_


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
/// 故障节点维修预授权配置。 **参数解释**：故障节点维修预授权配置。开启后，将在故障节点无业务时按配置的 action 自动授权事件，无需人工授权。 **约束限制**：主要用于资源池 PoolResource 及节点池配置。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  IdleAutoRecovery
    : public ModelBase
{
public:
    IdleAutoRecovery();
    virtual ~IdleAutoRecovery();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// IdleAutoRecovery members

    /// <summary>
    /// **参数解释**：自动授权的维修动作列表。节点故障产生计划事件时，若计划事件类型在列表中则自动授权。 **取值范围**：可选值如下：   - node_reboot：节点重启   - system_maintenance：系统维修   - localdisk_recovery：本地盘恢复
    /// </summary>

    std::vector<std::string>& getActions();
    bool actionsIsSet() const;
    void unsetactions();
    void setActions(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：自动授权触发模式。 **取值范围**：可选值如下：  - idle：空闲时自动授权，节点无业务负载时才触发
    /// </summary>

    std::string getMode() const;
    bool modeIsSet() const;
    void unsetmode();
    void setMode(const std::string& value);

    /// <summary>
    /// **参数解释**：用户自定义 Pod 名称黑名单列表。名称包含此处字符串的 Pod 不纳入无业务判定范围。 **取值范围**：Pod 名称仅支持小写字母、数字、中划线和点号，以字母或数字开头和结尾，最长 253 个字符 **约束限制**：用户自定义黑名单字段最多可配置 maxBlackListItems 项，默认10项。
    /// </summary>

    std::vector<std::string>& getPodBlackList();
    bool podBlackListIsSet() const;
    void unsetpodBlackList();
    void setPodBlackList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：用户自定义命名空间黑名单列表。黑名单内命名空间的 Pod 不参与空闲判定。 **取值范围**：命名空间仅支持小写字母、数字和中划线，以字母或数字开头和结尾，最长 63 个字符 **约束限制**：用户自定义黑名单字段最多可配置 maxBlackListItems 项。默认10项。
    /// </summary>

    std::vector<std::string>& getNamespaceBlackList();
    bool namespaceBlackListIsSet() const;
    void unsetnamespaceBlackList();
    void setNamespaceBlackList(const std::vector<std::string>& value);


protected:
    std::vector<std::string> actions_;
    bool actionsIsSet_;
    std::string mode_;
    bool modeIsSet_;
    std::vector<std::string> podBlackList_;
    bool podBlackListIsSet_;
    std::vector<std::string> namespaceBlackList_;
    bool namespaceBlackListIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_IdleAutoRecovery_H_

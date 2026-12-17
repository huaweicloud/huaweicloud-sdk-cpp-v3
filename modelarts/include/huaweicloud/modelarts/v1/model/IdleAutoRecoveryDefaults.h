
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_IdleAutoRecoveryDefaults_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_IdleAutoRecoveryDefaults_H_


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
/// **参数解释**：故障节点维修预授权。节点空闲判定默认配置参数。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  IdleAutoRecoveryDefaults
    : public ModelBase
{
public:
    IdleAutoRecoveryDefaults();
    virtual ~IdleAutoRecoveryDefaults();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// IdleAutoRecoveryDefaults members

    /// <summary>
    /// **参数解释**：命名空间黑名单列表，黑名单内命名空间的 Pod 不参与空闲判定。
    /// </summary>

    std::vector<std::string>& getNamespaceBlackList();
    bool namespaceBlackListIsSet() const;
    void unsetnamespaceBlackList();
    void setNamespaceBlackList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：Pod 名称黑名单列表，名称包含此处字段的 Pod 不参与空闲判定。
    /// </summary>

    std::vector<std::string>& getPodBlackList();
    bool podBlackListIsSet() const;
    void unsetpodBlackList();
    void setPodBlackList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：是否排除 DaemonSet Pod（不参与空闲判定）。 **取值范围**：可选值如下：  - true：排除，DaemonSet Pod 作为系统Pod，不参与空闲判定。  - false：不排除，DaemonSet Pod 作为业务Pod，参与空闲判定。
    /// </summary>

    bool isExcludeDaemonSet() const;
    bool excludeDaemonSetIsSet() const;
    void unsetexcludeDaemonSet();
    void setExcludeDaemonSet(bool value);

    /// <summary>
    /// **参数解释**：用户新增配置的黑名单最大条目数。默认为10项。
    /// </summary>

    int32_t getMaxBlackListItems() const;
    bool maxBlackListItemsIsSet() const;
    void unsetmaxBlackListItems();
    void setMaxBlackListItems(int32_t value);


protected:
    std::vector<std::string> namespaceBlackList_;
    bool namespaceBlackListIsSet_;
    std::vector<std::string> podBlackList_;
    bool podBlackListIsSet_;
    bool excludeDaemonSet_;
    bool excludeDaemonSetIsSet_;
    int32_t maxBlackListItems_;
    bool maxBlackListItemsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_IdleAutoRecoveryDefaults_H_


#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PoolScopePlugin_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PoolScopePlugin_H_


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
/// **参数解释**：资源池作业类型的配置信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  PoolScopePlugin
    : public ModelBase
{
public:
    PoolScopePlugin();
    virtual ~PoolScopePlugin();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// PoolScopePlugin members

    /// <summary>
    /// **参数解释**：作业类型。 **取值范围**：可选值如下：   - Train：训练作业   - Infer：推理作业   - [Notebook：Notebook作业](tag:hc)   - [X-Infer：Kubeinfer作业](tag:hc)   - [X-Infer2.0: 推理2.0 X-In作业](tag:hcs)
    /// </summary>

    std::string getScope() const;
    bool scopeIsSet() const;
    void unsetscope();
    void setScope(const std::string& value);

    /// <summary>
    /// **参数解释**：插件列表。
    /// </summary>

    std::vector<std::string>& getPlugins();
    bool pluginsIsSet() const;
    void unsetplugins();
    void setPlugins(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：是否有外部依赖。 **取值范围**：可选值如下：   - false： 启用该作业类型没有外部依赖。   - true：启用该作业类型有外部依赖。
    /// </summary>

    bool isExternalDependency() const;
    bool externalDependencyIsSet() const;
    void unsetexternalDependency();
    void setExternalDependency(bool value);

    /// <summary>
    /// **参数解释**：是否支持失败重试。 **取值范围**：可选值如下：   - false：不支持。   - true：支持。
    /// </summary>

    bool isSupportRetry() const;
    bool supportRetryIsSet() const;
    void unsetsupportRetry();
    void setSupportRetry(bool value);

    /// <summary>
    /// **参数解释**：保留网段。
    /// </summary>

    std::vector<std::string>& getReservedNetworkCidr();
    bool reservedNetworkCidrIsSet() const;
    void unsetreservedNetworkCidr();
    void setReservedNetworkCidr(const std::vector<std::string>& value);


protected:
    std::string scope_;
    bool scopeIsSet_;
    std::vector<std::string> plugins_;
    bool pluginsIsSet_;
    bool externalDependency_;
    bool externalDependencyIsSet_;
    bool supportRetry_;
    bool supportRetryIsSet_;
    std::vector<std::string> reservedNetworkCidr_;
    bool reservedNetworkCidrIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PoolScopePlugin_H_

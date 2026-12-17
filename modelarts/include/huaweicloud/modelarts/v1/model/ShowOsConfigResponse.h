
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowOsConfigResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowOsConfigResponse_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/PoolScopePlugin.h>
#include <string>
#include <huaweicloud/modelarts/v1/model/OsVersion.h>
#include <vector>
#include <huaweicloud/modelarts/v1/model/IdleAutoRecoveryDefaults.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ShowOsConfigResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowOsConfigResponse();
    virtual ~ShowOsConfigResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowOsConfigResponse members

    /// <summary>
    /// **参数解释**：网络配置项。
    /// </summary>

    std::vector<std::string>& getNetworkCidrs();
    bool networkCidrsIsSet() const;
    void unsetnetworkCidrs();
    void setNetworkCidrs(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：用户可创建网络个数配额。 **取值范围**：不涉及
    /// </summary>

    int32_t getNetworkQuota() const;
    bool networkQuotaIsSet() const;
    void unsetnetworkQuota();
    void setNetworkQuota(int32_t value);

    /// <summary>
    /// **参数解释**：可选的网络子网类型列表。
    /// </summary>

    std::vector<std::string>& getNetworkSubnetTypes();
    bool networkSubnetTypesIsSet() const;
    void unsetnetworkSubnetTypes();
    void setNetworkSubnetTypes(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：用户可创建资源池个数配额。 **取值范围**：不涉及
    /// </summary>

    int32_t getPoolQuota() const;
    bool poolQuotaIsSet() const;
    void unsetpoolQuota();
    void setPoolQuota(int32_t value);

    /// <summary>
    /// **参数解释**：当前环境/局点是否支持创建高可用资源池。 **取值范围**： - true：支持 - false：不支持
    /// </summary>

    bool isPoolHighAvailable() const;
    bool poolHighAvailableIsSet() const;
    void unsetpoolHighAvailable();
    void setPoolHighAvailable(bool value);

    /// <summary>
    /// **参数解释**：资源池支持包含的最多的资源规格数量。 **取值范围**：不涉及。
    /// </summary>

    int32_t getMaxPoolFlavors() const;
    bool maxPoolFlavorsIsSet() const;
    void unsetmaxPoolFlavors();
    void setMaxPoolFlavors(int32_t value);

    /// <summary>
    /// **参数解释**：k8s集群管理节点规格列表。 **取值范围**：不涉及。
    /// </summary>

    std::string getClusterFlavorSpecs() const;
    bool clusterFlavorSpecsIsSet() const;
    void unsetclusterFlavorSpecs();
    void setClusterFlavorSpecs(const std::string& value);

    /// <summary>
    /// **参数解释**：当前环境导入的license支持创建的作业类型。 **取值范围**：可选值如下：   - single：标识只支持创建单训练、单推理的资源池   - multi：表示支持创建训推共池。
    /// </summary>

    std::string getLicenseScopeType() const;
    bool licenseScopeTypeIsSet() const;
    void unsetlicenseScopeType();
    void setLicenseScopeType(const std::string& value);

    /// <summary>
    /// **参数解释**：支持选择的节点镜像版本列表。
    /// </summary>

    std::vector<OsVersion>& getNodeOSVersionSupport();
    bool nodeOSVersionSupportIsSet() const;
    void unsetnodeOSVersionSupport();
    void setNodeOSVersionSupport(const std::vector<OsVersion>& value);

    /// <summary>
    /// **参数解释**：支持的磁盘类型。
    /// </summary>

    std::vector<std::string>& getVolumeTypes();
    bool volumeTypesIsSet() const;
    void unsetvolumeTypes();
    void setVolumeTypes(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：资源池作业类型相关配置信息。
    /// </summary>

    std::vector<PoolScopePlugin>& getPoolScopePlugins();
    bool poolScopePluginsIsSet() const;
    void unsetpoolScopePlugins();
    void setPoolScopePlugins(const std::vector<PoolScopePlugin>& value);

    /// <summary>
    /// 参数解释：创建lite cluster支持选择的cce集群版本列表。 取值范围：不涉及。
    /// </summary>

    std::vector<std::string>& getLiteClusterSupportCceVersions();
    bool liteClusterSupportCceVersionsIsSet() const;
    void unsetliteClusterSupportCceVersions();
    void setLiteClusterSupportCceVersions(const std::vector<std::string>& value);

    /// <summary>
    /// 
    /// </summary>

    IdleAutoRecoveryDefaults getAutoRecoveryDefaults() const;
    bool autoRecoveryDefaultsIsSet() const;
    void unsetautoRecoveryDefaults();
    void setAutoRecoveryDefaults(const IdleAutoRecoveryDefaults& value);


protected:
    std::vector<std::string> networkCidrs_;
    bool networkCidrsIsSet_;
    int32_t networkQuota_;
    bool networkQuotaIsSet_;
    std::vector<std::string> networkSubnetTypes_;
    bool networkSubnetTypesIsSet_;
    int32_t poolQuota_;
    bool poolQuotaIsSet_;
    bool poolHighAvailable_;
    bool poolHighAvailableIsSet_;
    int32_t maxPoolFlavors_;
    bool maxPoolFlavorsIsSet_;
    std::string clusterFlavorSpecs_;
    bool clusterFlavorSpecsIsSet_;
    std::string licenseScopeType_;
    bool licenseScopeTypeIsSet_;
    std::vector<OsVersion> nodeOSVersionSupport_;
    bool nodeOSVersionSupportIsSet_;
    std::vector<std::string> volumeTypes_;
    bool volumeTypesIsSet_;
    std::vector<PoolScopePlugin> poolScopePlugins_;
    bool poolScopePluginsIsSet_;
    std::vector<std::string> liteClusterSupportCceVersions_;
    bool liteClusterSupportCceVersionsIsSet_;
    IdleAutoRecoveryDefaults autoRecoveryDefaults_;
    bool autoRecoveryDefaultsIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowOsConfigResponse_H_

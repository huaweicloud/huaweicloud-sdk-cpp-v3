
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceUsageDetail_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceUsageDetail_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/ResourceSummary.h>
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
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ResourceUsageDetail
    : public ModelBase
{
public:
    ResourceUsageDetail();
    virtual ~ResourceUsageDetail();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ResourceUsageDetail members

    /// <summary>
    /// **参数解释：** 部署名称。 **取值范围：** 不涉及。
    /// </summary>

    std::string getDeploymentName() const;
    bool deploymentNameIsSet() const;
    void unsetdeploymentName();
    void setDeploymentName(const std::string& value);

    /// <summary>
    /// **参数解释：** 部署ID。 **取值范围：** 不涉及。
    /// </summary>

    std::string getDeploymentId() const;
    bool deploymentIdIsSet() const;
    void unsetdeploymentId();
    void setDeploymentId(const std::string& value);

    /// <summary>
    /// **参数解释：** 资源池ID。 **取值范围：** 不涉及。
    /// </summary>

    std::string getPoolId() const;
    bool poolIdIsSet() const;
    void unsetpoolId();
    void setPoolId(const std::string& value);

    /// <summary>
    /// **参数解释：** 资源池名称。 **取值范围：** 不涉及。
    /// </summary>

    std::string getPoolName() const;
    bool poolNameIsSet() const;
    void unsetpoolName();
    void setPoolName(const std::string& value);

    /// <summary>
    /// **参数解释：** 部署状态。 **取值范围：** - DEPLOYING：部署中。 - FAILED：失败。 - STOPPED：停止。 - RUNNING：运行中。 - DELETING：删除中。 - STOPPING：停止中。 - CONCERNING：告警。 - UPGRADING：升级中。 - ERROR：异常。 - INTERRUPTING：中断中。
    /// </summary>

    std::string getStatus() const;
    bool statusIsSet() const;
    void unsetstatus();
    void setStatus(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    ResourceSummary getResources() const;
    bool resourcesIsSet() const;
    void unsetresources();
    void setResources(const ResourceSummary& value);


protected:
    std::string deploymentName_;
    bool deploymentNameIsSet_;
    std::string deploymentId_;
    bool deploymentIdIsSet_;
    std::string poolId_;
    bool poolIdIsSet_;
    std::string poolName_;
    bool poolNameIsSet_;
    std::string status_;
    bool statusIsSet_;
    ResourceSummary resources_;
    bool resourcesIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceUsageDetail_H_

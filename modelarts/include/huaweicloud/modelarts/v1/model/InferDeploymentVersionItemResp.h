
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_InferDeploymentVersionItemResp_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_InferDeploymentVersionItemResp_H_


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
/// 部署版本概要信息
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  InferDeploymentVersionItemResp
    : public ModelBase
{
public:
    InferDeploymentVersionItemResp();
    virtual ~InferDeploymentVersionItemResp();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// InferDeploymentVersionItemResp members

    /// <summary>
    /// **参数解释：** 部署id。 **取值范围：** 不涉及。
    /// </summary>

    std::string getInferName() const;
    bool inferNameIsSet() const;
    void unsetinferName();
    void setInferName(const std::string& value);

    /// <summary>
    /// **参数解释：** 部署版本 **取值范围：** 不涉及。
    /// </summary>

    std::string getVersion() const;
    bool versionIsSet() const;
    void unsetversion();
    void setVersion(const std::string& value);

    /// <summary>
    /// **参数解释：** 版本状态 **取值范围：** 不涉及。
    /// </summary>

    std::string getVersionStatus() const;
    bool versionStatusIsSet() const;
    void unsetversionStatus();
    void setVersionStatus(const std::string& value);

    /// <summary>
    /// **参数解释：** 版本描述 **取值范围：** 不涉及。
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);

    /// <summary>
    /// **参数解释：** 创建时间 **取值范围：** 不涉及。
    /// </summary>

    int64_t getCreateAt() const;
    bool createAtIsSet() const;
    void unsetcreateAt();
    void setCreateAt(int64_t value);

    /// <summary>
    /// **参数解释：** 更新时间 **取值范围：** 不涉及。
    /// </summary>

    int64_t getUpdateAt() const;
    bool updateAtIsSet() const;
    void unsetupdateAt();
    void setUpdateAt(int64_t value);

    /// <summary>
    /// **参数解释：** 部署类型。 **取值范围：** - SINGLE：单机单卡。 - MULTI：多机多卡。
    /// </summary>

    std::string getDeployType() const;
    bool deployTypeIsSet() const;
    void unsetdeployType();
    void setDeployType(const std::string& value);

    /// <summary>
    /// **参数解释：** 此部署版本号下部署的状态。 **取值范围：** 不涉及。
    /// </summary>

    std::string getStatus() const;
    bool statusIsSet() const;
    void unsetstatus();
    void setStatus(const std::string& value);

    /// <summary>
    /// **参数解释：** 资源等待策略开关，true为排队等待，false为立即结束。 **取值范围：** 不涉及。
    /// </summary>

    bool isAsyncScheduling() const;
    bool asyncSchedulingIsSet() const;
    void unsetasyncScheduling();
    void setAsyncScheduling(bool value);

    /// <summary>
    /// **参数解释：** 排队序号，有值的时候表示在队列中的排队序号。-1表示排队数量超过20 **取值范围：** 不涉及。
    /// </summary>

    std::string getSchedulerOrder() const;
    bool schedulerOrderIsSet() const;
    void unsetschedulerOrder();
    void setSchedulerOrder(const std::string& value);


protected:
    std::string inferName_;
    bool inferNameIsSet_;
    std::string version_;
    bool versionIsSet_;
    std::string versionStatus_;
    bool versionStatusIsSet_;
    std::string description_;
    bool descriptionIsSet_;
    int64_t createAt_;
    bool createAtIsSet_;
    int64_t updateAt_;
    bool updateAtIsSet_;
    std::string deployType_;
    bool deployTypeIsSet_;
    std::string status_;
    bool statusIsSet_;
    bool asyncScheduling_;
    bool asyncSchedulingIsSet_;
    std::string schedulerOrder_;
    bool schedulerOrderIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_InferDeploymentVersionItemResp_H_

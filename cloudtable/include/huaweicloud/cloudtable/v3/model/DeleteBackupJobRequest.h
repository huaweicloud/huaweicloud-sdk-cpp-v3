
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DeleteBackupJobRequest_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DeleteBackupJobRequest_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Request Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  DeleteBackupJobRequest
    : public ModelBase
{
public:
    DeleteBackupJobRequest();
    virtual ~DeleteBackupJobRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// DeleteBackupJobRequest members

    /// <summary>
    /// **参数解释**：集群ID。获取方法，请参见[获取集群ID](cloudtable_api_0016.html)。 **约束限制**：不涉及 **取值范围**：只能由英文字母、数字以及“-”组成，且长度为1-64个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：备份任务ID，同时也是定时任务ID。 **约束限制**：不涉及 **取值范围**：由英文字母、数字以及“-”组成，且长度为1-64个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getJobId() const;
    bool jobIdIsSet() const;
    void unsetjobId();
    void setJobId(const std::string& value);

    /// <summary>
    /// **参数解释**：是否删除该备份任务创建的备份。 **约束限制**：不涉及 **取值范围**： - true：同时删除该任务已产生的备份 - false：仅删除备份任务配置  **默认取值**：false。
    /// </summary>

    bool isIsDeleteBackups() const;
    bool isDeleteBackupsIsSet() const;
    void unsetisDeleteBackups();
    void setIsDeleteBackups(bool value);

    /// <summary>
    /// **参数解释**：语言类型。 **约束限制**：不涉及 **取值范围**： - zh-cn：中文 - en-us：英文  **默认取值**：en-us。
    /// </summary>

    std::string getXLanguage() const;
    bool xLanguageIsSet() const;
    void unsetxLanguage();
    void setXLanguage(const std::string& value);


protected:
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::string jobId_;
    bool jobIdIsSet_;
    bool isDeleteBackups_;
    bool isDeleteBackupsIsSet_;
    std::string xLanguage_;
    bool xLanguageIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    DeleteBackupJobRequest& dereference_from_shared_ptr(std::shared_ptr<DeleteBackupJobRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DeleteBackupJobRequest_H_

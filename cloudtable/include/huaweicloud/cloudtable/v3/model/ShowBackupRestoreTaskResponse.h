
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupRestoreTaskResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupRestoreTaskResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/BackupDatabaseMapping.h>
#include <huaweicloud/cloudtable/v3/model/BackupRestoreTask.h>
#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ShowBackupRestoreTaskResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowBackupRestoreTaskResponse();
    virtual ~ShowBackupRestoreTaskResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowBackupRestoreTaskResponse members

    /// <summary>
    /// **参数解释**：备份或恢复任务ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getTaskId() const;
    bool taskIdIsSet() const;
    void unsettaskId();
    void setTaskId(const std::string& value);

    /// <summary>
    /// **参数解释**：任务类型。 **约束限制**：不涉及。 **取值范围**：BACKUP（备份）、RESTORE（恢复）。 **默认取值**：不涉及。
    /// </summary>

    std::string getTaskType() const;
    bool taskTypeIsSet() const;
    void unsettaskType();
    void setTaskType(const std::string& value);

    /// <summary>
    /// **参数解释**：任务状态。 **约束限制**：不涉及。 **取值范围**：RUNNING（执行中）、FAILED（失败）、STOPPED（已取消）、SUCCESS（成功）。 **默认取值**：提交任务时写入 RUNNING。
    /// </summary>

    std::string getTaskStatus() const;
    bool taskStatusIsSet() const;
    void unsettaskStatus();
    void setTaskStatus(const std::string& value);

    /// <summary>
    /// **参数解释**：任务进度。 **约束限制**：不涉及。 **取值范围**：0%-100% 形式的百分比字符串。 **默认取值**：不涉及。
    /// </summary>

    std::string getTaskProgress() const;
    bool taskProgressIsSet() const;
    void unsettaskProgress();
    void setTaskProgress(const std::string& value);

    /// <summary>
    /// **参数解释**：目标集群ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getTargetClusterId() const;
    bool targetClusterIdIsSet() const;
    void unsettargetClusterId();
    void setTargetClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：目标集群名称。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getTargetClusterName() const;
    bool targetClusterNameIsSet() const;
    void unsettargetClusterName();
    void setTargetClusterName(const std::string& value);

    /// <summary>
    /// **参数解释**：备份ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getBackupId() const;
    bool backupIdIsSet() const;
    void unsetbackupId();
    void setBackupId(const std::string& value);

    /// <summary>
    /// **参数解释**：备份名称。 **约束限制**：不涉及。 **取值范围**：长度 1-128 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getBackupName() const;
    bool backupNameIsSet() const;
    void unsetbackupName();
    void setBackupName(const std::string& value);

    /// <summary>
    /// **参数解释**：备份任务ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getBackupJobId() const;
    bool backupJobIdIsSet() const;
    void unsetbackupJobId();
    void setBackupJobId(const std::string& value);

    /// <summary>
    /// **参数解释**：任务失败原因。 **约束限制**：不涉及。 **取值范围**：长度 1-255 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getErrorMsg() const;
    bool errorMsgIsSet() const;
    void unseterrorMsg();
    void setErrorMsg(const std::string& value);

    /// <summary>
    /// **参数解释**：任务开始时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及。
    /// </summary>

    std::string getStartTime() const;
    bool startTimeIsSet() const;
    void unsetstartTime();
    void setStartTime(const std::string& value);

    /// <summary>
    /// **参数解释**：任务结束时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及，任务未结束时不返回。
    /// </summary>

    std::string getEndTime() const;
    bool endTimeIsSet() const;
    void unsetendTime();
    void setEndTime(const std::string& value);

    /// <summary>
    /// **参数解释**：任务携带的库表映射元数据。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-1024。 **默认取值**：不涉及，metadata 为空时返回空数组。
    /// </summary>

    std::vector<BackupDatabaseMapping>& getMetadata();
    bool metadataIsSet() const;
    void unsetmetadata();
    void setMetadata(const std::vector<BackupDatabaseMapping>& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::string taskId_;
    bool taskIdIsSet_;
    std::string taskType_;
    bool taskTypeIsSet_;
    std::string taskStatus_;
    bool taskStatusIsSet_;
    std::string taskProgress_;
    bool taskProgressIsSet_;
    std::string targetClusterId_;
    bool targetClusterIdIsSet_;
    std::string targetClusterName_;
    bool targetClusterNameIsSet_;
    std::string backupId_;
    bool backupIdIsSet_;
    std::string backupName_;
    bool backupNameIsSet_;
    std::string backupJobId_;
    bool backupJobIdIsSet_;
    std::string errorMsg_;
    bool errorMsgIsSet_;
    std::string startTime_;
    bool startTimeIsSet_;
    std::string endTime_;
    bool endTimeIsSet_;
    std::vector<BackupDatabaseMapping> metadata_;
    bool metadataIsSet_;
    std::string xRequestId_;
    bool xRequestIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupRestoreTaskResponse_H_

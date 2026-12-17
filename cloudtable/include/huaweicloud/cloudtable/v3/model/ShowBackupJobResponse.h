
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupJobResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupJobResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/BackupDatabaseObject.h>
#include <string>
#include <huaweicloud/cloudtable/v3/model/BackupJob.h>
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
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ShowBackupJobResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowBackupJobResponse();
    virtual ~ShowBackupJobResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowBackupJobResponse members

    /// <summary>
    /// **参数解释**：任务ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getJobId() const;
    bool jobIdIsSet() const;
    void unsetjobId();
    void setJobId(const std::string& value);

    /// <summary>
    /// **参数解释**：任务类型。 **约束限制**：不涉及。 **取值范围**：SCHEDULED（定时任务）、ONE_TIME（一次性任务）。 **默认取值**：不涉及。
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);

    /// <summary>
    /// **参数解释**：任务名称。 **约束限制**：不涉及。 **取值范围**：长度 1-128 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getJobName() const;
    bool jobNameIsSet() const;
    void unsetjobName();
    void setJobName(const std::string& value);

    /// <summary>
    /// **参数解释**：备份范围，由 database_objects 的形态推导。 **约束限制**：不涉及。 **取值范围**：CLUSTER、DATABASE、TABLES。 **默认取值**：不涉及，按 database_objects 自动推导。
    /// </summary>

    std::string getBackupScope() const;
    bool backupScopeIsSet() const;
    void unsetbackupScope();
    void setBackupScope(const std::string& value);

    /// <summary>
    /// **参数解释**：首次执行时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间，入参按 yyyy-MM-dd&#39;T&#39;HH:mm:ss&#39;Z&#39; 解析。 **默认取值**：不涉及。
    /// </summary>

    std::string getStartTime() const;
    bool startTimeIsSet() const;
    void unsetstartTime();
    void setStartTime(const std::string& value);

    /// <summary>
    /// **参数解释**：执行间隔天数。 **约束限制**：不涉及。 **取值范围**：1-999。 **默认取值**：不涉及。
    /// </summary>

    int32_t getIntervalDays() const;
    bool intervalDaysIsSet() const;
    void unsetintervalDays();
    void setIntervalDays(int32_t value);

    /// <summary>
    /// **参数解释**：已备份数量。 **约束限制**：不涉及。 **取值范围**：大于等于 0 的整数。 **默认取值**：不涉及。
    /// </summary>

    int32_t getBackupCount() const;
    bool backupCountIsSet() const;
    void unsetbackupCount();
    void setBackupCount(int32_t value);

    /// <summary>
    /// **参数解释**：保留数量，仅对该任务生成的备份生效。 **约束限制**：不涉及。 **取值范围**：1-100。 **默认取值**：不涉及。
    /// </summary>

    int32_t getRetentionCount() const;
    bool retentionCountIsSet() const;
    void unsetretentionCount();
    void setRetentionCount(int32_t value);

    /// <summary>
    /// **参数解释**：任务描述。 **约束限制**：不涉及。 **取值范围**：长度 0-255 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);

    /// <summary>
    /// **参数解释**：任务启用状态。 **约束限制**：不涉及。 **取值范围**：true、false。 **默认取值**：不涉及。
    /// </summary>

    bool isIsEnabled() const;
    bool isEnabledIsSet() const;
    void unsetisEnabled();
    void setIsEnabled(bool value);

    /// <summary>
    /// **参数解释**：创建时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及。
    /// </summary>

    std::string getCreateTime() const;
    bool createTimeIsSet() const;
    void unsetcreateTime();
    void setCreateTime(const std::string& value);

    /// <summary>
    /// **参数解释**：更新时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及。
    /// </summary>

    std::string getUpdateTime() const;
    bool updateTimeIsSet() const;
    void unsetupdateTime();
    void setUpdateTime(const std::string& value);

    /// <summary>
    /// **参数解释**：最近一次执行失败的原因。 **约束限制**：不涉及。 **取值范围**：长度 1-255 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getErrorMsg() const;
    bool errorMsgIsSet() const;
    void unseterrorMsg();
    void setErrorMsg(const std::string& value);

    /// <summary>
    /// **参数解释**：最近执行的任务ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及，任务尚未执行时不返回。
    /// </summary>

    std::string getLastTaskId() const;
    bool lastTaskIdIsSet() const;
    void unsetlastTaskId();
    void setLastTaskId(const std::string& value);

    /// <summary>
    /// **参数解释**：上次执行时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及。
    /// </summary>

    std::string getLastExecuteTime() const;
    bool lastExecuteTimeIsSet() const;
    void unsetlastExecuteTime();
    void setLastExecuteTime(const std::string& value);

    /// <summary>
    /// **参数解释**：下次执行时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及。
    /// </summary>

    std::string getNextExecuteTime() const;
    bool nextExecuteTimeIsSet() const;
    void unsetnextExecuteTime();
    void setNextExecuteTime(const std::string& value);

    /// <summary>
    /// **参数解释**：任务配置的数据库对象列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-2000。 **默认取值**：不涉及。
    /// </summary>

    std::vector<BackupDatabaseObject>& getDatabaseObjects();
    bool databaseObjectsIsSet() const;
    void unsetdatabaseObjects();
    void setDatabaseObjects(const std::vector<BackupDatabaseObject>& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::string jobId_;
    bool jobIdIsSet_;
    std::string type_;
    bool typeIsSet_;
    std::string jobName_;
    bool jobNameIsSet_;
    std::string backupScope_;
    bool backupScopeIsSet_;
    std::string startTime_;
    bool startTimeIsSet_;
    int32_t intervalDays_;
    bool intervalDaysIsSet_;
    int32_t backupCount_;
    bool backupCountIsSet_;
    int32_t retentionCount_;
    bool retentionCountIsSet_;
    std::string description_;
    bool descriptionIsSet_;
    bool isEnabled_;
    bool isEnabledIsSet_;
    std::string createTime_;
    bool createTimeIsSet_;
    std::string updateTime_;
    bool updateTimeIsSet_;
    std::string errorMsg_;
    bool errorMsgIsSet_;
    std::string lastTaskId_;
    bool lastTaskIdIsSet_;
    std::string lastExecuteTime_;
    bool lastExecuteTimeIsSet_;
    std::string nextExecuteTime_;
    bool nextExecuteTimeIsSet_;
    std::vector<BackupDatabaseObject> databaseObjects_;
    bool databaseObjectsIsSet_;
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

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupJobResponse_H_

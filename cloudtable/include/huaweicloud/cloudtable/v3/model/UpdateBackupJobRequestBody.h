
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateBackupJobRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateBackupJobRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/BackupDatabaseObject.h>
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
/// **参数解释**：更新备份任务请求体。job_name 必填，其余字段未传时保留原值；任务类型创建后不可变更，仅 SCHEDULED 任务支持更新。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  UpdateBackupJobRequestBody
    : public ModelBase
{
public:
    UpdateBackupJobRequestBody();
    virtual ~UpdateBackupJobRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateBackupJobRequestBody members

    /// <summary>
    /// **参数解释**：任务名称，单次备份会用它作为备份名称。 **约束限制**：不涉及 **取值范围**：只能由中文、英文字母、数字、“_”、“-”和“.”组成，且长度为1-128个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getJobName() const;
    bool jobNameIsSet() const;
    void unsetjobName();
    void setJobName(const std::string& value);

    /// <summary>
    /// **参数解释**：要备份的数据库与对象列表。 **约束限制**：只列库不带对象表示库级备份；带对象表示表级备份。 **取值范围**：数组元素个数0-2000。 **默认取值**：不涉及，缺省按集群级备份。
    /// </summary>

    std::vector<BackupDatabaseObject>& getDatabaseObjects();
    bool databaseObjectsIsSet() const;
    void unsetdatabaseObjects();
    void setDatabaseObjects(const std::vector<BackupDatabaseObject>& value);

    /// <summary>
    /// **参数解释**：备份任务的首次执行时间，精确到秒。 **约束限制**：任务类型为SCHEDULED时必填。任务类型为ONE_TIME时可省略。 **取值范围**：格式为yyyy-MM-ddTHH:mm:ss，可带时区后缀Z或±HH:mm，建议带时区，例如2026-11-19T10:00:00+08:00等于北京时间10点。不带时区时按UTC解释，例如2026-11-19T02:00:00等于北京时间2026-11-19T10:00:00。 **默认取值**：不涉及
    /// </summary>

    std::string getStartTime() const;
    bool startTimeIsSet() const;
    void unsetstartTime();
    void setStartTime(const std::string& value);

    /// <summary>
    /// **参数解释**：执行间隔天数。 **约束限制**：任务类型为SCHEDULED时必填，且必须大于0。 **取值范围**：1-999。 **默认取值**：不涉及
    /// </summary>

    int32_t getIntervalDays() const;
    bool intervalDaysIsSet() const;
    void unsetintervalDays();
    void setIntervalDays(int32_t value);

    /// <summary>
    /// **参数解释**：备份保留数量。 **约束限制**：任务类型为SCHEDULED时必填，仅对该任务生成的备份生效。 **取值范围**：1-100。 **默认取值**：不涉及
    /// </summary>

    int32_t getRetentionCount() const;
    bool retentionCountIsSet() const;
    void unsetretentionCount();
    void setRetentionCount(int32_t value);

    /// <summary>
    /// **参数解释**：任务是否启用。 **约束限制**：更新时不传则保留原值。 **取值范围**： - true：按计划执行 - false：暂停执行  **默认取值**：不涉及
    /// </summary>

    bool isIsEnabled() const;
    bool isEnabledIsSet() const;
    void unsetisEnabled();
    void setIsEnabled(bool value);

    /// <summary>
    /// **参数解释**：任务描述。 **约束限制**：不涉及 **取值范围**：长度0-255个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);


protected:
    std::string jobName_;
    bool jobNameIsSet_;
    std::vector<BackupDatabaseObject> databaseObjects_;
    bool databaseObjectsIsSet_;
    std::string startTime_;
    bool startTimeIsSet_;
    int32_t intervalDays_;
    bool intervalDaysIsSet_;
    int32_t retentionCount_;
    bool retentionCountIsSet_;
    bool isEnabled_;
    bool isEnabledIsSet_;
    std::string description_;
    bool descriptionIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateBackupJobRequestBody_H_


#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateBackupJobRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateBackupJobRequestBody_H_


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
/// **参数解释**：创建备份任务请求 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  CreateBackupJobRequestBody
    : public ModelBase
{
public:
    CreateBackupJobRequestBody();
    virtual ~CreateBackupJobRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateBackupJobRequestBody members

    /// <summary>
    /// **参数解释**：任务类型。 **约束限制**：当任务类型为周期性备份时，start_time、interval_days、retention_count必填 **取值范围**： - SCHEDULED：按start_time、interval_days周期性备份 - ONE_TIME：提交后立即执行一次备份  **默认取值**：不涉及
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);

    /// <summary>
    /// **参数解释**：任务名称。 **约束限制**：不涉及 **取值范围**：只能由中文、英文字母、数字、“_”、“-”和“.”组成，且长度为1-128个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getJobName() const;
    bool jobNameIsSet() const;
    void unsetjobName();
    void setJobName(const std::string& value);

    /// <summary>
    /// **参数解释**：要备份的数据库与对象列表。 **约束限制**：不传表示集群级备份；只列库不带对象表示库级备份；带对象表示表级备份。 **取值范围**：数组元素个数0-2000。 **默认取值**：不涉及，缺省按集群级备份。
    /// </summary>

    std::vector<BackupDatabaseObject>& getDatabaseObjects();
    bool databaseObjectsIsSet() const;
    void unsetdatabaseObjects();
    void setDatabaseObjects(const std::vector<BackupDatabaseObject>& value);

    /// <summary>
    /// **参数解释**：备份任务的首次执行时间，精确到秒。 **约束限制**：任务类型为SCHEDULED时必填。任务类型为ONE_TIME时可省略。 **取值范围**：格式为yyyy-MM-ddTHH:mm:ss。可带时区后缀Z或±HH:mm，建议带时区，例如2026-11-19T10:00:00+08:00等于北京时间10点。不带时区时按UTC解释，例如2026-11-19T02:00:00等于北京时间2026-11-19T10:00:00。 **默认取值**：不涉及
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
    std::string type_;
    bool typeIsSet_;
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

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateBackupJobRequestBody_H_

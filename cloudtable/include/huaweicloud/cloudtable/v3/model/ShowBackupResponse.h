
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/BackupInfo.h>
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
/// Response Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ShowBackupResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowBackupResponse();
    virtual ~ShowBackupResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowBackupResponse members

    /// <summary>
    /// **参数解释**：备份ID，取自查询备份列表接口返回的 backup_list[].backup_id。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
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
    /// **参数解释**：备份描述。 **约束限制**：不涉及。 **取值范围**：长度 0-255 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);

    /// <summary>
    /// **参数解释**：备份状态。 **约束限制**：不涉及。 **取值范围**：BACKUPING（备份中）、AVAILABLE（已就绪）、UNAVAILABLE（不可用）。 **默认取值**：创建备份时写入 BACKUPING。
    /// </summary>

    std::string getBackupStatus() const;
    bool backupStatusIsSet() const;
    void unsetbackupStatus();
    void setBackupStatus(const std::string& value);

    /// <summary>
    /// **参数解释**：备份占用大小，单位字节。 **约束限制**：不涉及。 **取值范围**：大于等于 0 的整数，由各备份对象大小累加得出。 **默认取值**：不涉及，非 AVAILABLE 状态不返回。
    /// </summary>

    int64_t getBackupSize() const;
    bool backupSizeIsSet() const;
    void unsetbackupSize();
    void setBackupSize(int64_t value);

    /// <summary>
    /// **参数解释**：备份创建时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及。
    /// </summary>

    std::string getCreateTime() const;
    bool createTimeIsSet() const;
    void unsetcreateTime();
    void setCreateTime(const std::string& value);

    /// <summary>
    /// **参数解释**：备份完成时间。 **约束限制**：不涉及。 **取值范围**：符合 date-time 格式的 UTC 时间。 **默认取值**：不涉及，备份未完成时不返回该字段。
    /// </summary>

    std::string getEndTime() const;
    bool endTimeIsSet() const;
    void unsetendTime();
    void setEndTime(const std::string& value);

    /// <summary>
    /// **参数解释**：备份来源。 **约束限制**：不涉及。 **取值范围**：AUTO、MANUAL。 **默认取值**：不涉及。
    /// </summary>

    std::string getBackupSource() const;
    bool backupSourceIsSet() const;
    void unsetbackupSource();
    void setBackupSource(const std::string& value);

    /// <summary>
    /// **参数解释**：关联的备份任务ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getTaskId() const;
    bool taskIdIsSet() const;
    void unsettaskId();
    void setTaskId(const std::string& value);

    /// <summary>
    /// **参数解释**：备份包含的数据库对象列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-2000。 **默认取值**：不涉及。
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
    std::string backupId_;
    bool backupIdIsSet_;
    std::string backupName_;
    bool backupNameIsSet_;
    std::string description_;
    bool descriptionIsSet_;
    std::string backupStatus_;
    bool backupStatusIsSet_;
    int64_t backupSize_;
    bool backupSizeIsSet_;
    std::string createTime_;
    bool createTimeIsSet_;
    std::string endTime_;
    bool endTimeIsSet_;
    std::string backupSource_;
    bool backupSourceIsSet_;
    std::string taskId_;
    bool taskIdIsSet_;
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

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowBackupResponse_H_

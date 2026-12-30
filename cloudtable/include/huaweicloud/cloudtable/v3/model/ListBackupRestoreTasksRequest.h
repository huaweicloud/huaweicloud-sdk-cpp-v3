
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListBackupRestoreTasksRequest_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListBackupRestoreTasksRequest_H_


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
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListBackupRestoreTasksRequest
    : public ModelBase
{
public:
    ListBackupRestoreTasksRequest();
    virtual ~ListBackupRestoreTasksRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListBackupRestoreTasksRequest members

    /// <summary>
    /// **参数解释**：集群ID。获取方法，请参见[获取集群ID](cloudtable_api_0016.html)。 **约束限制**：不涉及 **取值范围**：只能由英文字母、数字以及“-”组成，且长度为1-64个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：语言类型。 **约束限制**：不涉及 **取值范围**： - zh-cn：中文 - en-us：英文  **默认取值**：en-us。
    /// </summary>

    std::string getXLanguage() const;
    bool xLanguageIsSet() const;
    void unsetxLanguage();
    void setXLanguage(const std::string& value);

    /// <summary>
    /// **参数解释**：每页返回的数据条数，用于分页控制。 **约束限制**：不涉及 **取值范围**：1到100之间（含1和100）的整数。 **默认取值**：10。
    /// </summary>

    int32_t getLimit() const;
    bool limitIsSet() const;
    void unsetlimit();
    void setLimit(int32_t value);

    /// <summary>
    /// **参数解释**：分页偏移量，从0开始。 **约束限制**：不涉及 **取值范围**：大于等于0。 **默认取值**：0。
    /// </summary>

    int32_t getOffset() const;
    bool offsetIsSet() const;
    void unsetoffset();
    void setOffset(int32_t value);

    /// <summary>
    /// **参数解释**：任务类型筛选，不传表示查询所有类型。 **约束限制**：不涉及 **取值范围**： - BACKUP：备份任务 - RESTORE：恢复任务  **默认取值**：不涉及
    /// </summary>

    std::string getTaskType() const;
    bool taskTypeIsSet() const;
    void unsettaskType();
    void setTaskType(const std::string& value);

    /// <summary>
    /// **参数解释**：任务ID筛选。 **约束限制**：不涉及 **取值范围**：由英文字母、数字以及“-”组成，且长度为1-64个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getTaskId() const;
    bool taskIdIsSet() const;
    void unsettaskId();
    void setTaskId(const std::string& value);

    /// <summary>
    /// **参数解释**：排序字段。 **约束限制**：不涉及 **取值范围**： - start_time：开始时间 - end_time：结束时间  **默认取值**：start_time
    /// </summary>

    std::string getSortKey() const;
    bool sortKeyIsSet() const;
    void unsetsortKey();
    void setSortKey(const std::string& value);

    /// <summary>
    /// **参数解释**：排序方向。 **约束限制**：不涉及 **取值范围**： - asc：升序 - desc：降序  **默认取值**：desc。
    /// </summary>

    std::string getSortDir() const;
    bool sortDirIsSet() const;
    void unsetsortDir();
    void setSortDir(const std::string& value);


protected:
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::string xLanguage_;
    bool xLanguageIsSet_;
    int32_t limit_;
    bool limitIsSet_;
    int32_t offset_;
    bool offsetIsSet_;
    std::string taskType_;
    bool taskTypeIsSet_;
    std::string taskId_;
    bool taskIdIsSet_;
    std::string sortKey_;
    bool sortKeyIsSet_;
    std::string sortDir_;
    bool sortDirIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    ListBackupRestoreTasksRequest& dereference_from_shared_ptr(std::shared_ptr<ListBackupRestoreTasksRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListBackupRestoreTasksRequest_H_

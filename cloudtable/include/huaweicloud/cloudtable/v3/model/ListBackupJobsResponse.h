
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListBackupJobsResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListBackupJobsResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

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
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListBackupJobsResponse
    : public ModelBase, public HttpResponse
{
public:
    ListBackupJobsResponse();
    virtual ~ListBackupJobsResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListBackupJobsResponse members

    /// <summary>
    /// **参数解释**：备份任务总数。 **取值范围**：大于等于0的整数。
    /// </summary>

    int64_t getTotalCount() const;
    bool totalCountIsSet() const;
    void unsettotalCount();
    void setTotalCount(int64_t value);

    /// <summary>
    /// **参数解释**：备份任务列表。 **取值范围**：数组元素个数0-1024。
    /// </summary>

    std::vector<BackupJob>& getBackupJobs();
    bool backupJobsIsSet() const;
    void unsetbackupJobs();
    void setBackupJobs(const std::vector<BackupJob>& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    int64_t totalCount_;
    bool totalCountIsSet_;
    std::vector<BackupJob> backupJobs_;
    bool backupJobsIsSet_;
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

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListBackupJobsResponse_H_

#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_CloudTableMeta_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_CloudTableMeta_H_

#include <huaweicloud/core/http/HttpRequestDef.h>
#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {

using namespace HuaweiCloud::Sdk::Core::Http;

class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  CloudTableMeta {
public:
    static HttpRequestDef genRequestDefForAddClusterDisk();
    static HttpRequestDef genRequestDefForCancelBackupRestoreTask();
    static HttpRequestDef genRequestDefForCreateBackupJob();
    static HttpRequestDef genRequestDefForCreateCluster();
    static HttpRequestDef genRequestDefForDeleteBackup();
    static HttpRequestDef genRequestDefForDeleteBackupJob();
    static HttpRequestDef genRequestDefForDeleteCluster();
    static HttpRequestDef genRequestDefForExpandClusterDisk();
    static HttpRequestDef genRequestDefForExpandClusterNodes();
    static HttpRequestDef genRequestDefForListBackupJobs();
    static HttpRequestDef genRequestDefForListBackupRestoreTasks();
    static HttpRequestDef genRequestDefForListBackups();
    static HttpRequestDef genRequestDefForListClickHouseShards();
    static HttpRequestDef genRequestDefForListClusterInstances();
    static HttpRequestDef genRequestDefForListClusters();
    static HttpRequestDef genRequestDefForListFlavors();
    static HttpRequestDef genRequestDefForRestartCluster();
    static HttpRequestDef genRequestDefForRestartInstance();
    static HttpRequestDef genRequestDefForRestoreBackup();
    static HttpRequestDef genRequestDefForShowBackup();
    static HttpRequestDef genRequestDefForShowBackupJob();
    static HttpRequestDef genRequestDefForShowBackupRestoreTask();
    static HttpRequestDef genRequestDefForShowClusterDetail();
    static HttpRequestDef genRequestDefForShowClusterJob();
    static HttpRequestDef genRequestDefForShrinkClusterNodes();
    static HttpRequestDef genRequestDefForUpdateBackupJob();
    static HttpRequestDef genRequestDefForUpdateClusterFlavor();
    static HttpRequestDef genRequestDefForUpdateClusterInfo();
};

}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_CloudTableMeta_H_

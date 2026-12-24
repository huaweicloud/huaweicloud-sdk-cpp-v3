#ifndef HUAWEICLOUD_SDK_ECS_V2_EcsMeta_H_
#define HUAWEICLOUD_SDK_ECS_V2_EcsMeta_H_

#include <huaweicloud/core/http/HttpRequestDef.h>
#include <huaweicloud/ecs/v2/EcsExport.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {

using namespace HuaweiCloud::Sdk::Core::Http;

class HUAWEICLOUD_ECS_V2_EXPORT  EcsMeta {
public:
    static HttpRequestDef genRequestDefForAcceptScheduledEvent();
    static HttpRequestDef genRequestDefForAddServerGroupMember();
    static HttpRequestDef genRequestDefForAssociateServerVirtualIp();
    static HttpRequestDef genRequestDefForAttachServerVolume();
    static HttpRequestDef genRequestDefForBatchAddServerGroupMember();
    static HttpRequestDef genRequestDefForBatchAddServerNics();
    static HttpRequestDef genRequestDefForBatchAttachSharableVolumes();
    static HttpRequestDef genRequestDefForBatchCreateServerTags();
    static HttpRequestDef genRequestDefForBatchDeleteServerGroupMember();
    static HttpRequestDef genRequestDefForBatchDeleteServerNics();
    static HttpRequestDef genRequestDefForBatchDeleteServerTags();
    static HttpRequestDef genRequestDefForBatchDetachVolumes();
    static HttpRequestDef genRequestDefForBatchRebootServers();
    static HttpRequestDef genRequestDefForBatchResetServersPassword();
    static HttpRequestDef genRequestDefForBatchResizeServers();
    static HttpRequestDef genRequestDefForBatchStartServers();
    static HttpRequestDef genRequestDefForBatchStopServers();
    static HttpRequestDef genRequestDefForBatchUpdateServersName();
    static HttpRequestDef genRequestDefForCancelScheduledEvent();
    static HttpRequestDef genRequestDefForChangeServerChargeMode();
    static HttpRequestDef genRequestDefForChangeServerNetworkInterface();
    static HttpRequestDef genRequestDefForChangeServerOsWithCloudInit();
    static HttpRequestDef genRequestDefForChangeServerOsWithoutCloudInit();
    static HttpRequestDef genRequestDefForChangeVpc();
    static HttpRequestDef genRequestDefForCreateLaunchTemplate();
    static HttpRequestDef genRequestDefForCreateLaunchTemplateVersion();
    static HttpRequestDef genRequestDefForCreatePostPaidServers();
    static HttpRequestDef genRequestDefForCreateScheduledEvent();
    static HttpRequestDef genRequestDefForCreateServerGroup();
    static HttpRequestDef genRequestDefForCreateServers();
    static HttpRequestDef genRequestDefForDeleteLaunchTemplateVersions();
    static HttpRequestDef genRequestDefForDeleteLaunchTemplates();
    static HttpRequestDef genRequestDefForDeleteRecycleBinServer();
    static HttpRequestDef genRequestDefForDeleteServerGroup();
    static HttpRequestDef genRequestDefForDeleteServerGroupMember();
    static HttpRequestDef genRequestDefForDeleteServerMetadata();
    static HttpRequestDef genRequestDefForDeleteServerPassword();
    static HttpRequestDef genRequestDefForDeleteServers();
    static HttpRequestDef genRequestDefForDetachServerVolume();
    static HttpRequestDef genRequestDefForDisassociateServerVirtualIp();
    static HttpRequestDef genRequestDefForExecuteServerDump();
    static HttpRequestDef genRequestDefForExecuteServerRedeploy();
    static HttpRequestDef genRequestDefForListCloudServers();
    static HttpRequestDef genRequestDefForListFlavorSellPolicies();
    static HttpRequestDef genRequestDefForListFlavors();
    static HttpRequestDef genRequestDefForListLaunchTemplateVersions();
    static HttpRequestDef genRequestDefForListRecycleBinServers();
    static HttpRequestDef genRequestDefForListResizeFlavors();
    static HttpRequestDef genRequestDefForListScheduledEvents();
    static HttpRequestDef genRequestDefForListServerAzInfo();
    static HttpRequestDef genRequestDefForListServerBlockDevices();
    static HttpRequestDef genRequestDefForListServerGroups();
    static HttpRequestDef genRequestDefForListServerInterfaces();
    static HttpRequestDef genRequestDefForListServerTags();
    static HttpRequestDef genRequestDefForListServerVolumeAttachments();
    static HttpRequestDef genRequestDefForListServersByTag();
    static HttpRequestDef genRequestDefForListServersDetails();
    static HttpRequestDef genRequestDefForListTemplates();
    static HttpRequestDef genRequestDefForMigrateServer();
    static HttpRequestDef genRequestDefForNovaAssociateSecurityGroup();
    static HttpRequestDef genRequestDefForNovaAttachInterface();
    static HttpRequestDef genRequestDefForNovaCreateKeypair();
    static HttpRequestDef genRequestDefForNovaCreateServers();
    static HttpRequestDef genRequestDefForNovaDeleteKeypair();
    static HttpRequestDef genRequestDefForNovaDeleteServer();
    static HttpRequestDef genRequestDefForNovaDisassociateSecurityGroup();
    static HttpRequestDef genRequestDefForNovaListAvailabilityZones();
    static HttpRequestDef genRequestDefForNovaListKeypairs();
    static HttpRequestDef genRequestDefForNovaListServerSecurityGroups();
    static HttpRequestDef genRequestDefForNovaListServers();
    static HttpRequestDef genRequestDefForNovaListServersDetails();
    static HttpRequestDef genRequestDefForNovaShowFlavorExtraSpecs();
    static HttpRequestDef genRequestDefForNovaShowKeypair();
    static HttpRequestDef genRequestDefForNovaShowServer();
    static HttpRequestDef genRequestDefForNovaShowServerInterface();
    static HttpRequestDef genRequestDefForRegisterServerMonitor();
    static HttpRequestDef genRequestDefForReinstallServerWithCloudInit();
    static HttpRequestDef genRequestDefForReinstallServerWithoutCloudInit();
    static HttpRequestDef genRequestDefForResetServerPassword();
    static HttpRequestDef genRequestDefForResizePostPaidServer();
    static HttpRequestDef genRequestDefForResizeServer();
    static HttpRequestDef genRequestDefForRevertRecycleBinServer();
    static HttpRequestDef genRequestDefForShowAppendableVolumeQuota();
    static HttpRequestDef genRequestDefForShowFlavorCapacity();
    static HttpRequestDef genRequestDefForShowMetadataOptions();
    static HttpRequestDef genRequestDefForShowRecycleBin();
    static HttpRequestDef genRequestDefForShowResetPasswordFlag();
    static HttpRequestDef genRequestDefForShowSerialConsoleActions();
    static HttpRequestDef genRequestDefForShowServer();
    static HttpRequestDef genRequestDefForShowServerAttachableNicNum();
    static HttpRequestDef genRequestDefForShowServerBlockDevice();
    static HttpRequestDef genRequestDefForShowServerConsoleOutput();
    static HttpRequestDef genRequestDefForShowServerGroup();
    static HttpRequestDef genRequestDefForShowServerLimits();
    static HttpRequestDef genRequestDefForShowServerPassword();
    static HttpRequestDef genRequestDefForShowServerRemoteConsole();
    static HttpRequestDef genRequestDefForShowServerTags();
    static HttpRequestDef genRequestDefForUpdateLaunchTemplateDefaultVersion();
    static HttpRequestDef genRequestDefForUpdateMetadataOptions();
    static HttpRequestDef genRequestDefForUpdateRecycleBin();
    static HttpRequestDef genRequestDefForUpdateRecycleBinPolicy();
    static HttpRequestDef genRequestDefForUpdateScheduledEvent();
    static HttpRequestDef genRequestDefForUpdateSerialConsoleOptions();
    static HttpRequestDef genRequestDefForUpdateServer();
    static HttpRequestDef genRequestDefForUpdateServerAutoTerminateTime();
    static HttpRequestDef genRequestDefForUpdateServerBlockDevice();
    static HttpRequestDef genRequestDefForUpdateServerInterface();
    static HttpRequestDef genRequestDefForUpdateServerMetadata();
    static HttpRequestDef genRequestDefForNovaListVersions();
    static HttpRequestDef genRequestDefForNovaShowVersion();
    static HttpRequestDef genRequestDefForShowJob();
};

}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_EcsMeta_H_

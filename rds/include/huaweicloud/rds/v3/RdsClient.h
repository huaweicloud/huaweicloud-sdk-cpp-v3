#ifndef HUAWEICLOUD_SDK_RDS_V3_RdsClient_H_
#define HUAWEICLOUD_SDK_RDS_V3_RdsClient_H_

#include <huaweicloud/rds/v3/RdsExport.h>
#include <huaweicloud/core/Client.h>
#include <huaweicloud/core/ClientBuilder.h>


#include <huaweicloud/rds/v3/model/AddLogConfigResponseBody.h>
#include <huaweicloud/rds/v3/model/AddPostgresqlHbaConfRequest.h>
#include <huaweicloud/rds/v3/model/AddPostgresqlHbaConfResponse.h>
#include <huaweicloud/rds/v3/model/ApplyConfigurationAsyncRequest.h>
#include <huaweicloud/rds/v3/model/ApplyConfigurationAsyncResponse.h>
#include <huaweicloud/rds/v3/model/ApplyConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/AttachEipRequest.h>
#include <huaweicloud/rds/v3/model/AttachEipResponse.h>
#include <huaweicloud/rds/v3/model/BatchDeleteBackupRequestBody.h>
#include <huaweicloud/rds/v3/model/BatchDeleteInstanceRequest.h>
#include <huaweicloud/rds/v3/model/BatchDeleteInstanceResponse.h>
#include <huaweicloud/rds/v3/model/BatchDeleteManualBackupRequest.h>
#include <huaweicloud/rds/v3/model/BatchDeleteManualBackupResponse.h>
#include <huaweicloud/rds/v3/model/BatchExecuteEventsRequest.h>
#include <huaweicloud/rds/v3/model/BatchExecuteEventsResponse.h>
#include <huaweicloud/rds/v3/model/BatchResizeFlavorRequest.h>
#include <huaweicloud/rds/v3/model/BatchResizeFlavorRequestBody.h>
#include <huaweicloud/rds/v3/model/BatchResizeFlavorResponse.h>
#include <huaweicloud/rds/v3/model/BatchRestoreDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/BatchRestoreDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/BatchRestorePostgreSqlTablesRequest.h>
#include <huaweicloud/rds/v3/model/BatchRestorePostgreSqlTablesResponse.h>
#include <huaweicloud/rds/v3/model/BatchShutdownInsReq.h>
#include <huaweicloud/rds/v3/model/BatchStopInstanceRequest.h>
#include <huaweicloud/rds/v3/model/BatchStopInstanceResponse.h>
#include <huaweicloud/rds/v3/model/BatchTagActionAddRequestBody.h>
#include <huaweicloud/rds/v3/model/BatchTagActionDelRequestBody.h>
#include <huaweicloud/rds/v3/model/BatchTagAddActionRequest.h>
#include <huaweicloud/rds/v3/model/BatchTagAddActionResponse.h>
#include <huaweicloud/rds/v3/model/BatchTagDelActionRequest.h>
#include <huaweicloud/rds/v3/model/BatchTagDelActionResponse.h>
#include <huaweicloud/rds/v3/model/BatchUpgradeInstancesRequest.h>
#include <huaweicloud/rds/v3/model/BatchUpgradeInstancesResponse.h>
#include <huaweicloud/rds/v3/model/BatchUpgradeRequestBody.h>
#include <huaweicloud/rds/v3/model/BindEipRequest.h>
#include <huaweicloud/rds/v3/model/BinlogClearPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/ChangeBackupConfigRequest.h>
#include <huaweicloud/rds/v3/model/ChangeBackupConfigResponse.h>
#include <huaweicloud/rds/v3/model/ChangeFailoverModeRequest.h>
#include <huaweicloud/rds/v3/model/ChangeFailoverModeResponse.h>
#include <huaweicloud/rds/v3/model/ChangeFailoverStrategyRequest.h>
#include <huaweicloud/rds/v3/model/ChangeFailoverStrategyResponse.h>
#include <huaweicloud/rds/v3/model/ChangeOpsWindowRequest.h>
#include <huaweicloud/rds/v3/model/ChangeOpsWindowResponse.h>
#include <huaweicloud/rds/v3/model/CheckInstanceForUpgradeRequest.h>
#include <huaweicloud/rds/v3/model/CheckInstanceForUpgradeResponse.h>
#include <huaweicloud/rds/v3/model/CheckWeakPasswordRequest.h>
#include <huaweicloud/rds/v3/model/CheckWeakpwdRequest.h>
#include <huaweicloud/rds/v3/model/CheckWeakpwdResponse.h>
#include <huaweicloud/rds/v3/model/CollectInstanceStatisticRequest.h>
#include <huaweicloud/rds/v3/model/CollectInstanceStatisticResponse.h>
#include <huaweicloud/rds/v3/model/CompareConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/CompareConfigurationRequestBody.h>
#include <huaweicloud/rds/v3/model/CompareConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/ConfigurationCopyRequestBody.h>
#include <huaweicloud/rds/v3/model/ConfigurationForCreation.h>
#include <huaweicloud/rds/v3/model/ConfigurationForUpdate.h>
#include <huaweicloud/rds/v3/model/CopyConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/CopyConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/CreateBinlogMergeRequest.h>
#include <huaweicloud/rds/v3/model/CreateBinlogMergeRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateBinlogMergeResponse.h>
#include <huaweicloud/rds/v3/model/CreateConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/CreateConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/CreateDiskSpaceDiagnosisRequest.h>
#include <huaweicloud/rds/v3/model/CreateDiskSpaceDiagnosisRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateDiskSpaceDiagnosisResponse.h>
#include <huaweicloud/rds/v3/model/CreateDnsNameRequest.h>
#include <huaweicloud/rds/v3/model/CreateDnsNameRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateDnsNameResponse.h>
#include <huaweicloud/rds/v3/model/CreateDrsJobTaskRequest.h>
#include <huaweicloud/rds/v3/model/CreateDrsJobTaskResponse.h>
#include <huaweicloud/rds/v3/model/CreateDrsTaskReq.h>
#include <huaweicloud/rds/v3/model/CreateInstanceIam5Request.h>
#include <huaweicloud/rds/v3/model/CreateInstanceIam5Response.h>
#include <huaweicloud/rds/v3/model/CreateInstanceRequest.h>
#include <huaweicloud/rds/v3/model/CreateInstanceResponse.h>
#include <huaweicloud/rds/v3/model/CreateManualBackupRequest.h>
#include <huaweicloud/rds/v3/model/CreateManualBackupRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateManualBackupResponse.h>
#include <huaweicloud/rds/v3/model/CreateMysqlMultiProxyRequest.h>
#include <huaweicloud/rds/v3/model/CreateRdSforMySqlProxyRequest.h>
#include <huaweicloud/rds/v3/model/CreateRdSforMySqlProxyResponse.h>
#include <huaweicloud/rds/v3/model/CreateRebuildSlaveRequest.h>
#include <huaweicloud/rds/v3/model/CreateRebuildSlaveResponse.h>
#include <huaweicloud/rds/v3/model/CreateRestoreInstanceRequest.h>
#include <huaweicloud/rds/v3/model/CreateRestoreInstanceRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateRestoreInstanceResponse.h>
#include <huaweicloud/rds/v3/model/CreateSqlLimitRequest.h>
#include <huaweicloud/rds/v3/model/CreateSqlLimitResponse.h>
#include <huaweicloud/rds/v3/model/CreateSqlLimitRuleReqV3.h>
#include <huaweicloud/rds/v3/model/CreateXelLogDownloadRequest.h>
#include <huaweicloud/rds/v3/model/CreateXelLogDownloadRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateXelLogDownloadResponse.h>
#include <huaweicloud/rds/v3/model/CustomerCreateInstanceReq.h>
#include <huaweicloud/rds/v3/model/CustomerModifyAutoEnlargePolicyReq.h>
#include <huaweicloud/rds/v3/model/CustomerModifyAutoUpgradePolicyReq.h>
#include <huaweicloud/rds/v3/model/CustomerUpgradeDatabaseVersionReq.h>
#include <huaweicloud/rds/v3/model/CustomerUpgradeDatabaseVersionReqNew.h>
#include <huaweicloud/rds/v3/model/CustomerUpgradeMajorVersionReq.h>
#include <huaweicloud/rds/v3/model/DataIpRequest.h>
#include <huaweicloud/rds/v3/model/DeleteBackupSelectionRequest.h>
#include <huaweicloud/rds/v3/model/DeleteBackupSelectionRequestBody.h>
#include <huaweicloud/rds/v3/model/DeleteBackupSelectionResponse.h>
#include <huaweicloud/rds/v3/model/DeleteBinlogMergeRequest.h>
#include <huaweicloud/rds/v3/model/DeleteBinlogMergeRequestBody.h>
#include <huaweicloud/rds/v3/model/DeleteBinlogMergeResponse.h>
#include <huaweicloud/rds/v3/model/DeleteConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/DeleteConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/DeleteDisasterRecoveryRequest.h>
#include <huaweicloud/rds/v3/model/DeleteDisasterRecoveryRequestBody.h>
#include <huaweicloud/rds/v3/model/DeleteDisasterRecoveryResponse.h>
#include <huaweicloud/rds/v3/model/DeleteInstanceRequest.h>
#include <huaweicloud/rds/v3/model/DeleteInstanceResponse.h>
#include <huaweicloud/rds/v3/model/DeleteJobRequest.h>
#include <huaweicloud/rds/v3/model/DeleteJobResponse.h>
#include <huaweicloud/rds/v3/model/DeleteLogConfigResponseBody.h>
#include <huaweicloud/rds/v3/model/DeleteLogLtsConfigsRequest.h>
#include <huaweicloud/rds/v3/model/DeleteLogLtsConfigsResponse.h>
#include <huaweicloud/rds/v3/model/DeleteManualBackupRequest.h>
#include <huaweicloud/rds/v3/model/DeleteManualBackupResponse.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlHbaConfRequest.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlHbaConfResponse.h>
#include <huaweicloud/rds/v3/model/DeleteRdSforMySqlProxyRequest.h>
#include <huaweicloud/rds/v3/model/DeleteRdSforMySqlProxyResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSqlLimitRequest.h>
#include <huaweicloud/rds/v3/model/DeleteSqlLimitResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSqlLimitRuleReqV3.h>
#include <huaweicloud/rds/v3/model/DownloadErrorlogRequest.h>
#include <huaweicloud/rds/v3/model/DownloadErrorlogResponse.h>
#include <huaweicloud/rds/v3/model/DownloadSlowlogRequest.h>
#include <huaweicloud/rds/v3/model/DownloadSlowlogResponse.h>
#include <huaweicloud/rds/v3/model/EnableConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/EnableConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/EnlargeVolumeRequestBody.h>
#include <huaweicloud/rds/v3/model/ErrorResponse.h>
#include <huaweicloud/rds/v3/model/ErrorRsp.h>
#include <huaweicloud/rds/v3/model/ErrorlogForLtsRequest.h>
#include <huaweicloud/rds/v3/model/ExecuteOptimizeTableSpaceRequest.h>
#include <huaweicloud/rds/v3/model/ExecuteOptimizeTableSpaceRequestBody.h>
#include <huaweicloud/rds/v3/model/ExecuteOptimizeTableSpaceResponse.h>
#include <huaweicloud/rds/v3/model/FailoverModeRequest.h>
#include <huaweicloud/rds/v3/model/FailoverRequest.h>
#include <huaweicloud/rds/v3/model/FailoverStrategyRequest.h>
#include <huaweicloud/rds/v3/model/FollowerMigrateRequest.h>
#include <huaweicloud/rds/v3/model/GenerateAuditlogDownloadLinkRequest.h>
#include <huaweicloud/rds/v3/model/GetInstancesOpsMetricNamesRequest.h>
#include <huaweicloud/rds/v3/model/GetInstancesOpsMetricNamesResponse.h>
#include <huaweicloud/rds/v3/model/InstanceRequest.h>
#include <huaweicloud/rds/v3/model/InstanceRestartRequsetBody.h>
#include <huaweicloud/rds/v3/model/ListAuditlogsRequest.h>
#include <huaweicloud/rds/v3/model/ListAuditlogsResponse.h>
#include <huaweicloud/rds/v3/model/ListAutoScalingHistoryRequest.h>
#include <huaweicloud/rds/v3/model/ListAutoScalingHistoryResponse.h>
#include <huaweicloud/rds/v3/model/ListAutoScalingPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ListAutoScalingPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ListAvailableManagementIpCidrRequest.h>
#include <huaweicloud/rds/v3/model/ListAvailableManagementIpCidrResponse.h>
#include <huaweicloud/rds/v3/model/ListBackupTransfersRequest.h>
#include <huaweicloud/rds/v3/model/ListBackupTransfersResponse.h>
#include <huaweicloud/rds/v3/model/ListBackupsRequest.h>
#include <huaweicloud/rds/v3/model/ListBackupsResponse.h>
#include <huaweicloud/rds/v3/model/ListCollationsRequest.h>
#include <huaweicloud/rds/v3/model/ListCollationsResponse.h>
#include <huaweicloud/rds/v3/model/ListComputeResourceRequest.h>
#include <huaweicloud/rds/v3/model/ListComputeResourceResponse.h>
#include <huaweicloud/rds/v3/model/ListConfigurationApplyHistoriesRequest.h>
#include <huaweicloud/rds/v3/model/ListConfigurationApplyHistoriesResponse.h>
#include <huaweicloud/rds/v3/model/ListConfigurationsRequest.h>
#include <huaweicloud/rds/v3/model/ListConfigurationsResponse.h>
#include <huaweicloud/rds/v3/model/ListDatastoresRequest.h>
#include <huaweicloud/rds/v3/model/ListDatastoresResponse.h>
#include <huaweicloud/rds/v3/model/ListDrInfosRequest.h>
#include <huaweicloud/rds/v3/model/ListDrInfosResponse.h>
#include <huaweicloud/rds/v3/model/ListDrRelationsRequest.h>
#include <huaweicloud/rds/v3/model/ListDrRelationsResponse.h>
#include <huaweicloud/rds/v3/model/ListEngineFlavorsRequest.h>
#include <huaweicloud/rds/v3/model/ListEngineFlavorsResponse.h>
#include <huaweicloud/rds/v3/model/ListErrorLogsNewRequest.h>
#include <huaweicloud/rds/v3/model/ListErrorLogsNewResponse.h>
#include <huaweicloud/rds/v3/model/ListErrorLogsRequest.h>
#include <huaweicloud/rds/v3/model/ListErrorLogsResponse.h>
#include <huaweicloud/rds/v3/model/ListErrorlogForLtsRequest.h>
#include <huaweicloud/rds/v3/model/ListErrorlogForLtsResponse.h>
#include <huaweicloud/rds/v3/model/ListFlavorsRequest.h>
#include <huaweicloud/rds/v3/model/ListFlavorsResizeRequest.h>
#include <huaweicloud/rds/v3/model/ListFlavorsResizeResponse.h>
#include <huaweicloud/rds/v3/model/ListFlavorsResponse.h>
#include <huaweicloud/rds/v3/model/ListHistoryDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/ListHistoryDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/ListHistorySessionsRequest.h>
#include <huaweicloud/rds/v3/model/ListHistorySessionsResponse.h>
#include <huaweicloud/rds/v3/model/ListHistoryTopSqlsRequest.h>
#include <huaweicloud/rds/v3/model/ListHistoryTopSqlsResponse.h>
#include <huaweicloud/rds/v3/model/ListHistoryWaitEventsRequest.h>
#include <huaweicloud/rds/v3/model/ListHistoryWaitEventsResponse.h>
#include <huaweicloud/rds/v3/model/ListInspectionHistoriesRequest.h>
#include <huaweicloud/rds/v3/model/ListInspectionHistoriesResponse.h>
#include <huaweicloud/rds/v3/model/ListInstanceBackupSummaryRequest.h>
#include <huaweicloud/rds/v3/model/ListInstanceBackupSummaryResponse.h>
#include <huaweicloud/rds/v3/model/ListInstanceDiagnosisRequest.h>
#include <huaweicloud/rds/v3/model/ListInstanceDiagnosisResponse.h>
#include <huaweicloud/rds/v3/model/ListInstanceParamHistoriesRequest.h>
#include <huaweicloud/rds/v3/model/ListInstanceParamHistoriesResponse.h>
#include <huaweicloud/rds/v3/model/ListInstanceTagsRequest.h>
#include <huaweicloud/rds/v3/model/ListInstanceTagsResponse.h>
#include <huaweicloud/rds/v3/model/ListInstancesConfigurationsRequest.h>
#include <huaweicloud/rds/v3/model/ListInstancesConfigurationsResponse.h>
#include <huaweicloud/rds/v3/model/ListInstancesInfoDiagnosisRequest.h>
#include <huaweicloud/rds/v3/model/ListInstancesInfoDiagnosisResponse.h>
#include <huaweicloud/rds/v3/model/ListInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ListInstancesResourceMetricsRequest.h>
#include <huaweicloud/rds/v3/model/ListInstancesResourceMetricsResponse.h>
#include <huaweicloud/rds/v3/model/ListInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ListInstancesSupportFastRestoreRequest.h>
#include <huaweicloud/rds/v3/model/ListInstancesSupportFastRestoreRequestBody.h>
#include <huaweicloud/rds/v3/model/ListInstancesSupportFastRestoreResponse.h>
#include <huaweicloud/rds/v3/model/ListJobInfoDetailRequest.h>
#include <huaweicloud/rds/v3/model/ListJobInfoDetailResponse.h>
#include <huaweicloud/rds/v3/model/ListJobInfoRequest.h>
#include <huaweicloud/rds/v3/model/ListJobInfoResponse.h>
#include <huaweicloud/rds/v3/model/ListLogLtsConfigsRequest.h>
#include <huaweicloud/rds/v3/model/ListLogLtsConfigsResponse.h>
#include <huaweicloud/rds/v3/model/ListMajorVersionFeatureRequest.h>
#include <huaweicloud/rds/v3/model/ListMajorVersionFeatureResponse.h>
#include <huaweicloud/rds/v3/model/ListOffSiteBackupsRequest.h>
#include <huaweicloud/rds/v3/model/ListOffSiteBackupsResponse.h>
#include <huaweicloud/rds/v3/model/ListOffSiteInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ListOffSiteInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ListOffSiteRestoreTimesRequest.h>
#include <huaweicloud/rds/v3/model/ListOffSiteRestoreTimesResponse.h>
#include <huaweicloud/rds/v3/model/ListOperateRecordRequest.h>
#include <huaweicloud/rds/v3/model/ListOperateRecordRequestBody.h>
#include <huaweicloud/rds/v3/model/ListOperateRecordResponse.h>
#include <huaweicloud/rds/v3/model/ListPackLogInfosRequest.h>
#include <huaweicloud/rds/v3/model/ListPackLogInfosResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlHbaInfoHistoryRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlHbaInfoHistoryResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlHbaInfoRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlHbaInfoResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlListHistoryTablesRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlListHistoryTablesResponse.h>
#include <huaweicloud/rds/v3/model/ListPredefinedTagRequest.h>
#include <huaweicloud/rds/v3/model/ListPredefinedTagResponse.h>
#include <huaweicloud/rds/v3/model/ListProjectTagsRequest.h>
#include <huaweicloud/rds/v3/model/ListProjectTagsResponse.h>
#include <huaweicloud/rds/v3/model/ListRdSforMySqlProxyRequest.h>
#include <huaweicloud/rds/v3/model/ListRdSforMySqlProxyResponse.h>
#include <huaweicloud/rds/v3/model/ListRdSforMysqlProxyFlavorsRequest.h>
#include <huaweicloud/rds/v3/model/ListRdSforMysqlProxyFlavorsResponse.h>
#include <huaweicloud/rds/v3/model/ListReadOnlyReplayDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/ListReadOnlyReplayDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/ListRecycleInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ListRecycleInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ListRestoreTimesRequest.h>
#include <huaweicloud/rds/v3/model/ListRestoreTimesResponse.h>
#include <huaweicloud/rds/v3/model/ListRetainBackupsRequest.h>
#include <huaweicloud/rds/v3/model/ListRetainBackupsResponse.h>
#include <huaweicloud/rds/v3/model/ListScheduleEventsRequest.h>
#include <huaweicloud/rds/v3/model/ListScheduleEventsResponse.h>
#include <huaweicloud/rds/v3/model/ListScheduleTasksRequest.h>
#include <huaweicloud/rds/v3/model/ListScheduleTasksResponse.h>
#include <huaweicloud/rds/v3/model/ListShareBackupsRequest.h>
#include <huaweicloud/rds/v3/model/ListShareBackupsResponse.h>
#include <huaweicloud/rds/v3/model/ListSimplifiedInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ListSimplifiedInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ListSlowLogFileRequest.h>
#include <huaweicloud/rds/v3/model/ListSlowLogFileResponse.h>
#include <huaweicloud/rds/v3/model/ListSlowLogStatisticsForLtsRequest.h>
#include <huaweicloud/rds/v3/model/ListSlowLogStatisticsForLtsResponse.h>
#include <huaweicloud/rds/v3/model/ListSlowLogsNewRequest.h>
#include <huaweicloud/rds/v3/model/ListSlowLogsNewResponse.h>
#include <huaweicloud/rds/v3/model/ListSlowLogsRequest.h>
#include <huaweicloud/rds/v3/model/ListSlowLogsResponse.h>
#include <huaweicloud/rds/v3/model/ListSlowlogForLtsRequest.h>
#include <huaweicloud/rds/v3/model/ListSlowlogForLtsResponse.h>
#include <huaweicloud/rds/v3/model/ListSlowlogStatisticsRequest.h>
#include <huaweicloud/rds/v3/model/ListSlowlogStatisticsResponse.h>
#include <huaweicloud/rds/v3/model/ListSmallVersionRequest.h>
#include <huaweicloud/rds/v3/model/ListSmallVersionResponse.h>
#include <huaweicloud/rds/v3/model/ListSparseBackupPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ListSparseBackupPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ListSqlLimitRequest.h>
#include <huaweicloud/rds/v3/model/ListSqlLimitResponse.h>
#include <huaweicloud/rds/v3/model/ListSslCertDownloadLinkRequest.h>
#include <huaweicloud/rds/v3/model/ListSslCertDownloadLinkResponse.h>
#include <huaweicloud/rds/v3/model/ListStorageTypesRequest.h>
#include <huaweicloud/rds/v3/model/ListStorageTypesResponse.h>
#include <huaweicloud/rds/v3/model/ListTasksRequest.h>
#include <huaweicloud/rds/v3/model/ListTasksResponse.h>
#include <huaweicloud/rds/v3/model/ListTopSqlsRequest.h>
#include <huaweicloud/rds/v3/model/ListTopSqlsResponse.h>
#include <huaweicloud/rds/v3/model/ListUpdateBackupEnhancePolicyRequest.h>
#include <huaweicloud/rds/v3/model/ListUpdateBackupEnhancePolicyResponse.h>
#include <huaweicloud/rds/v3/model/ListUpgradeHistoriesRequest.h>
#include <huaweicloud/rds/v3/model/ListUpgradeHistoriesResponse.h>
#include <huaweicloud/rds/v3/model/ListVolumeInfoRequest.h>
#include <huaweicloud/rds/v3/model/ListVolumeInfoResponse.h>
#include <huaweicloud/rds/v3/model/ListXellogFilesRequest.h>
#include <huaweicloud/rds/v3/model/ListXellogFilesResponse.h>
#include <huaweicloud/rds/v3/model/LogReplayDatabaseReq.h>
#include <huaweicloud/rds/v3/model/MigrateFollowerRequest.h>
#include <huaweicloud/rds/v3/model/MigrateFollowerResponse.h>
#include <huaweicloud/rds/v3/model/ModifiyInstanceNameRequest.h>
#include <huaweicloud/rds/v3/model/ModifyDnsNameRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifyMySqlProxyRouteModeRequest.h>
#include <huaweicloud/rds/v3/model/ModifyNewBackupEncryptRequest.h>
#include <huaweicloud/rds/v3/model/ModifyNewBackupEncryptRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifyNewBackupEncryptResponse.h>
#include <huaweicloud/rds/v3/model/ModifyPostgresqlHbaConfRequest.h>
#include <huaweicloud/rds/v3/model/ModifyPostgresqlHbaConfResponse.h>
#include <huaweicloud/rds/v3/model/ModifyRdSforMySqlProxyRouteModeRequest.h>
#include <huaweicloud/rds/v3/model/ModifyRdSforMySqlProxyRouteModeResponse.h>
#include <huaweicloud/rds/v3/model/MultipleDeleteInsReq.h>
#include <huaweicloud/rds/v3/model/NotifyReplaceNodeRequest.h>
#include <huaweicloud/rds/v3/model/NotifyReplaceNodeResponse.h>
#include <huaweicloud/core/utils/Object.h>
#include <huaweicloud/rds/v3/model/OperateEventReq.h>
#include <huaweicloud/rds/v3/model/OpsWindowRequest.h>
#include <huaweicloud/rds/v3/model/PostgreSQLHistoryDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/PostgreSQLHistoryTableRequest.h>
#include <huaweicloud/rds/v3/model/PostgreSQLRestoreDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/PostgreSQLRestoreTableRequest.h>
#include <huaweicloud/rds/v3/model/PostgresqlHbaConf.h>
#include <huaweicloud/rds/v3/model/PostgresqlHbaHistory.h>
#include <huaweicloud/rds/v3/model/PostgresqlPreCheckUpgradeMajorVersionReq.h>
#include <huaweicloud/rds/v3/model/QueryDRInfoRequest.h>
#include <huaweicloud/rds/v3/model/QueryNewBackupEncryptionRequest.h>
#include <huaweicloud/rds/v3/model/QueryNewBackupEncryptionResponse.h>
#include <huaweicloud/rds/v3/model/RdsDBFaultPolicyReq.h>
#include <huaweicloud/rds/v3/model/RdsUpgradePrecheckV3Req.h>
#include <huaweicloud/rds/v3/model/RecyclePolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/ReduceVolumeRequestBody.h>
#include <huaweicloud/rds/v3/model/ReplaceNodeRequest.h>
#include <huaweicloud/rds/v3/model/ResetConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/ResetConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/ResizeFlavorRequest.h>
#include <huaweicloud/rds/v3/model/RestoreExistInstanceRequest.h>
#include <huaweicloud/rds/v3/model/RestoreExistInstanceResponse.h>
#include <huaweicloud/rds/v3/model/RestoreExistingInstanceRequestBody.h>
#include <huaweicloud/rds/v3/model/RestoreLogReplayDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/RestoreLogReplayDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/RestoreTablesNewRequest.h>
#include <huaweicloud/rds/v3/model/RestoreTablesNewRequestBody.h>
#include <huaweicloud/rds/v3/model/RestoreTablesNewResponse.h>
#include <huaweicloud/rds/v3/model/RestoreTablesRequest.h>
#include <huaweicloud/rds/v3/model/RestoreTablesRequestBody.h>
#include <huaweicloud/rds/v3/model/RestoreTablesResponse.h>
#include <huaweicloud/rds/v3/model/RestoreToExistingInstanceRequest.h>
#include <huaweicloud/rds/v3/model/RestoreToExistingInstanceRequestBody.h>
#include <huaweicloud/rds/v3/model/RestoreToExistingInstanceResponse.h>
#include <huaweicloud/rds/v3/model/SecondMonitor.h>
#include <huaweicloud/rds/v3/model/SecurityGroupRequest.h>
#include <huaweicloud/rds/v3/model/SetAuditlogPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetAuditlogPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/SetAuditlogPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetAutoEnlargePolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetAutoEnlargePolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetAutoScalingPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetAutoScalingPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/SetAutoScalingPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetAutoUpgradePolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetAutoUpgradePolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetBackupPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetBackupPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/SetBackupPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetBackupRetainPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetBackupRetainPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/SetBackupRetainPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetBinlogClearPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetBinlogClearPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetConfigurationRequestBody.h>
#include <huaweicloud/rds/v3/model/SetInstancesProxyRestartRequest.h>
#include <huaweicloud/rds/v3/model/SetInstancesProxyRestartResponse.h>
#include <huaweicloud/rds/v3/model/SetLogLtsConfigsRequest.h>
#include <huaweicloud/rds/v3/model/SetLogLtsConfigsResponse.h>
#include <huaweicloud/rds/v3/model/SetOffSiteBackupPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetOffSiteBackupPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/SetOffSiteBackupPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetRdsDBFaultPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetRdsDBFaultPolicyResponse.h>
#include <huaweicloud/rds/v3/model/SetSecondLevelMonitorRequest.h>
#include <huaweicloud/rds/v3/model/SetSecondLevelMonitorResponse.h>
#include <huaweicloud/rds/v3/model/SetSecurityGroupRequest.h>
#include <huaweicloud/rds/v3/model/SetSecurityGroupResponse.h>
#include <huaweicloud/rds/v3/model/SetSensitiveSlowLogRequest.h>
#include <huaweicloud/rds/v3/model/SetSensitiveSlowLogResponse.h>
#include <huaweicloud/rds/v3/model/SetTransferPolicyRequest.h>
#include <huaweicloud/rds/v3/model/SetTransferPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/SetTransferPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowAuditlogDownloadLinkRequest.h>
#include <huaweicloud/rds/v3/model/ShowAuditlogDownloadLinkResponse.h>
#include <huaweicloud/rds/v3/model/ShowAuditlogPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowAuditlogPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowAutoEnlargePolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowAutoEnlargePolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowAutoUpgradePolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowAutoUpgradePolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowAvailableBuildDrInstanceRequest.h>
#include <huaweicloud/rds/v3/model/ShowAvailableBuildDrInstanceResponse.h>
#include <huaweicloud/rds/v3/model/ShowAvailableCorsVpcsRequest.h>
#include <huaweicloud/rds/v3/model/ShowAvailableCorsVpcsResponse.h>
#include <huaweicloud/rds/v3/model/ShowAvailableVersionRequest.h>
#include <huaweicloud/rds/v3/model/ShowAvailableVersionResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupConfigRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupConfigResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupDownloadLinkRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupDownloadLinkResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupRetainPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupRetainPolicyRequestBody.h>
#include <huaweicloud/rds/v3/model/ShowBackupRetainPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupUsageAlarmConfigRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupUsageAlarmConfigResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupUsageExceededInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupUsageExceededInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ShowBackupUsageRequest.h>
#include <huaweicloud/rds/v3/model/ShowBackupUsageResponse.h>
#include <huaweicloud/rds/v3/model/ShowBinlogClearPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowBinlogClearPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/ShowConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/ShowDatabaseLevelDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/ShowDatabaseLevelDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/ShowDnsNameRequest.h>
#include <huaweicloud/rds/v3/model/ShowDnsNameResponse.h>
#include <huaweicloud/rds/v3/model/ShowDomainNameRequest.h>
#include <huaweicloud/rds/v3/model/ShowDomainNameResponse.h>
#include <huaweicloud/rds/v3/model/ShowDrReplicaStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowDrReplicaStatusResponse.h>
#include <huaweicloud/rds/v3/model/ShowDrsJobNameRequest.h>
#include <huaweicloud/rds/v3/model/ShowDrsJobNameResponse.h>
#include <huaweicloud/rds/v3/model/ShowHistorySessionAnalyseDownloadInfoRequest.h>
#include <huaweicloud/rds/v3/model/ShowHistorySessionAnalyseDownloadInfoResponse.h>
#include <huaweicloud/rds/v3/model/ShowHotClodSeparationStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowHotClodSeparationStatusResponse.h>
#include <huaweicloud/rds/v3/model/ShowIncreBackupPolicy1Request.h>
#include <huaweicloud/rds/v3/model/ShowIncreBackupPolicy1Response.h>
#include <huaweicloud/rds/v3/model/ShowInstanceConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/ShowInstanceConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/ShowOffSiteBackupPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowOffSiteBackupPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowPrecheckResultRequest.h>
#include <huaweicloud/rds/v3/model/ShowPrecheckResultResponse.h>
#include <huaweicloud/rds/v3/model/ShowQuotasRequest.h>
#include <huaweicloud/rds/v3/model/ShowQuotasResponse.h>
#include <huaweicloud/rds/v3/model/ShowRebuildSlaveStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowRebuildSlaveStatusResponse.h>
#include <huaweicloud/rds/v3/model/ShowRecyclePolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowRecyclePolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowReplicationStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowReplicationStatusResponse.h>
#include <huaweicloud/rds/v3/model/ShowRestartPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowRestartPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowRestoreTablesRequest.h>
#include <huaweicloud/rds/v3/model/ShowRestoreTablesRequestBody.h>
#include <huaweicloud/rds/v3/model/ShowRestoreTablesResponse.h>
#include <huaweicloud/rds/v3/model/ShowRiskInfoRequest.h>
#include <huaweicloud/rds/v3/model/ShowRiskInfoResponse.h>
#include <huaweicloud/rds/v3/model/ShowSecondLevelMonitoringRequest.h>
#include <huaweicloud/rds/v3/model/ShowSecondLevelMonitoringResponse.h>
#include <huaweicloud/rds/v3/model/ShowStorageUsedSpaceRequest.h>
#include <huaweicloud/rds/v3/model/ShowStorageUsedSpaceResponse.h>
#include <huaweicloud/rds/v3/model/ShowTaskDetailRequest.h>
#include <huaweicloud/rds/v3/model/ShowTaskDetailResponse.h>
#include <huaweicloud/rds/v3/model/ShowTdeStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowTdeStatusResponse.h>
#include <huaweicloud/rds/v3/model/ShowTopObjectsRequest.h>
#include <huaweicloud/rds/v3/model/ShowTopObjectsResponse.h>
#include <huaweicloud/rds/v3/model/ShowTransferPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowTransferPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowUpgradeDbMajorVersionStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowUpgradeDbMajorVersionStatusResponse.h>
#include <huaweicloud/rds/v3/model/ShowVectorStorageConfigRequest.h>
#include <huaweicloud/rds/v3/model/ShowVectorStorageConfigResponse.h>
#include <huaweicloud/rds/v3/model/SimplifiedInstancesRequest.h>
#include <huaweicloud/rds/v3/model/Single2Ha.h>
#include <huaweicloud/rds/v3/model/SlowLogStatisticsForLtsRequest.h>
#include <huaweicloud/rds/v3/model/SlowlogDownloadRequest.h>
#include <huaweicloud/rds/v3/model/SlowlogForLtsRequest.h>
#include <huaweicloud/rds/v3/model/SslOptionRequest.h>
#include <huaweicloud/rds/v3/model/StartFailoverRequest.h>
#include <huaweicloud/rds/v3/model/StartFailoverResponse.h>
#include <huaweicloud/rds/v3/model/StartInstanceEnlargeVolumeActionRequest.h>
#include <huaweicloud/rds/v3/model/StartInstanceEnlargeVolumeActionResponse.h>
#include <huaweicloud/rds/v3/model/StartInstanceReduceVolumeActionRequest.h>
#include <huaweicloud/rds/v3/model/StartInstanceReduceVolumeActionResponse.h>
#include <huaweicloud/rds/v3/model/StartInstanceRestartActionRequest.h>
#include <huaweicloud/rds/v3/model/StartInstanceRestartActionResponse.h>
#include <huaweicloud/rds/v3/model/StartInstanceSingleToHaActionRequest.h>
#include <huaweicloud/rds/v3/model/StartInstanceSingleToHaActionResponse.h>
#include <huaweicloud/rds/v3/model/StartRecyclePolicyRequest.h>
#include <huaweicloud/rds/v3/model/StartRecyclePolicyResponse.h>
#include <huaweicloud/rds/v3/model/StartResizeFlavorActionRequest.h>
#include <huaweicloud/rds/v3/model/StartResizeFlavorActionResponse.h>
#include <huaweicloud/rds/v3/model/StartupInstanceRequest.h>
#include <huaweicloud/rds/v3/model/StartupInstanceResponse.h>
#include <huaweicloud/rds/v3/model/StopBackupRequest.h>
#include <huaweicloud/rds/v3/model/StopBackupResponse.h>
#include <huaweicloud/rds/v3/model/StopInstanceRequest.h>
#include <huaweicloud/rds/v3/model/StopInstanceResponse.h>
#include <huaweicloud/rds/v3/model/SwitchSqlLimitControlReqV3.h>
#include <huaweicloud/rds/v3/model/SwitchSqlLimitRequest.h>
#include <huaweicloud/rds/v3/model/SwitchSqlLimitResponse.h>
#include <huaweicloud/rds/v3/model/SwitchSslRequest.h>
#include <huaweicloud/rds/v3/model/SwitchSslResponse.h>
#include <huaweicloud/rds/v3/model/TaskDetailRequest.h>
#include <huaweicloud/rds/v3/model/ToPeriodReq.h>
#include <huaweicloud/rds/v3/model/TransferBackupRequest.h>
#include <huaweicloud/rds/v3/model/TransferBackupRequestBody.h>
#include <huaweicloud/rds/v3/model/TransferBackupResponse.h>
#include <huaweicloud/rds/v3/model/UnlockNodeReadonlyStatusRequest.h>
#include <huaweicloud/rds/v3/model/UnlockNodeReadonlyStatusRequestBody.h>
#include <huaweicloud/rds/v3/model/UnlockNodeReadonlyStatusResponse.h>
#include <huaweicloud/rds/v3/model/UpdateBackupUsageAlarmConfigRequest.h>
#include <huaweicloud/rds/v3/model/UpdateBackupUsageAlarmConfigRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateBackupUsageAlarmConfigResponse.h>
#include <huaweicloud/rds/v3/model/UpdateConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/UpdateConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDataIpRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDataIpResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDbPortRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDnsNameRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDnsNameResponse.h>
#include <huaweicloud/rds/v3/model/UpdateIncreBackupPolicy1Request.h>
#include <huaweicloud/rds/v3/model/UpdateIncreBackupPolicy1RequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateIncreBackupPolicy1Response.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceAliasRequest.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceAliasResponse.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceBackupMethodRequest.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceBackupMethodRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceBackupMethodResponse.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceConfigurationAsyncRequest.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceConfigurationAsyncResponse.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceConfigurationRequest.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceConfigurationRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceConfigurationResponse.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceNameRequest.h>
#include <huaweicloud/rds/v3/model/UpdateInstanceNameResponse.h>
#include <huaweicloud/rds/v3/model/UpdatePortRequest.h>
#include <huaweicloud/rds/v3/model/UpdatePortResponse.h>
#include <huaweicloud/rds/v3/model/UpdateRdsInstanceAliasRequest.h>
#include <huaweicloud/rds/v3/model/UpdateSparseBackupPolicyReq.h>
#include <huaweicloud/rds/v3/model/UpdateSparseBackupPolicyRequest.h>
#include <huaweicloud/rds/v3/model/UpdateSparseBackupPolicyResponse.h>
#include <huaweicloud/rds/v3/model/UpdateSqlLimitRequest.h>
#include <huaweicloud/rds/v3/model/UpdateSqlLimitResponse.h>
#include <huaweicloud/rds/v3/model/UpdateSqlLimitRuleReqV3.h>
#include <huaweicloud/rds/v3/model/UpdateTdeStatusRequest.h>
#include <huaweicloud/rds/v3/model/UpdateTdeStatusRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateTdeStatusResponse.h>
#include <huaweicloud/rds/v3/model/UpdateTimeZoneRequest.h>
#include <huaweicloud/rds/v3/model/UpdateTimeZoneRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateTimeZoneResponse.h>
#include <huaweicloud/rds/v3/model/UpdateToPeriodRequest.h>
#include <huaweicloud/rds/v3/model/UpdateToPeriodResponse.h>
#include <huaweicloud/rds/v3/model/UpdateVectorStorageConfigReq.h>
#include <huaweicloud/rds/v3/model/UpdateVectorStorageConfigRequest.h>
#include <huaweicloud/rds/v3/model/UpdateVectorStorageConfigResponse.h>
#include <huaweicloud/rds/v3/model/UpgradeDbMajorVersionPreCheckRequest.h>
#include <huaweicloud/rds/v3/model/UpgradeDbMajorVersionPreCheckResponse.h>
#include <huaweicloud/rds/v3/model/UpgradeDbMajorVersionRequest.h>
#include <huaweicloud/rds/v3/model/UpgradeDbMajorVersionResponse.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionFinalConfirmRequest.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionFinalConfirmRequestBody.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionFinalConfirmResponse.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionNewRequest.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionNewResponse.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionRequest.h>
#include <huaweicloud/rds/v3/model/UpgradeDbVersionResponse.h>
#include <huaweicloud/rds/v3/model/UpgradeLargeVersionRequest.h>
#include <huaweicloud/rds/v3/model/UpgradeLargeVersionResponse.h>
#include <huaweicloud/rds/v3/model/UpgradePgMajorVersion.h>
#include <huaweicloud/rds/v3/model/UploadHistorySessionAnalyaseBody.h>
#include <huaweicloud/rds/v3/model/UploadHistorySessionAnalyaseRequest.h>
#include <huaweicloud/rds/v3/model/UploadHistorySessionAnalyaseResponse.h>
#include <string>
#include <vector>
#include <cpprest/details/basic_types.h>

#include <huaweicloud/rds/v3/model/ListApiVersionNewRequest.h>
#include <huaweicloud/rds/v3/model/ListApiVersionNewResponse.h>
#include <huaweicloud/rds/v3/model/ListApiVersionRequest.h>
#include <huaweicloud/rds/v3/model/ListApiVersionResponse.h>
#include <huaweicloud/rds/v3/model/ShowApiVersionRequest.h>
#include <huaweicloud/rds/v3/model/ShowApiVersionResponse.h>
#include <string>

#include <huaweicloud/rds/v3/model/ErrorResponse.h>
#include <huaweicloud/rds/v3/model/ShowMsdtcLocalHostRequest.h>
#include <huaweicloud/rds/v3/model/ShowMsdtcLocalHostResponse.h>
#include <string>

#include <huaweicloud/rds/v3/model/AllowDbUserPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/AllowDbUserPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/CreateDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/CreateDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/CreateDbUserRequest.h>
#include <huaweicloud/rds/v3/model/CreateDbUserResponse.h>
#include <huaweicloud/rds/v3/model/DatabaseForCreation.h>
#include <huaweicloud/rds/v3/model/DbUserPwdRequest.h>
#include <huaweicloud/rds/v3/model/DeleteDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/DeleteDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/DeleteDbUserRequest.h>
#include <huaweicloud/rds/v3/model/DeleteDbUserResponse.h>
#include <huaweicloud/rds/v3/model/ErrorResponse.h>
#include <huaweicloud/rds/v3/model/GrantRequest.h>
#include <huaweicloud/rds/v3/model/ListAuthorizedDatabasesRequest.h>
#include <huaweicloud/rds/v3/model/ListAuthorizedDatabasesResponse.h>
#include <huaweicloud/rds/v3/model/ListAuthorizedDbUsersRequest.h>
#include <huaweicloud/rds/v3/model/ListAuthorizedDbUsersResponse.h>
#include <huaweicloud/rds/v3/model/ListDatabasesRequest.h>
#include <huaweicloud/rds/v3/model/ListDatabasesResponse.h>
#include <huaweicloud/rds/v3/model/ListDbUsersRequest.h>
#include <huaweicloud/rds/v3/model/ListDbUsersResponse.h>
#include <huaweicloud/rds/v3/model/ListInstanceAllProxyVersionRequest.h>
#include <huaweicloud/rds/v3/model/ListInstanceAllProxyVersionResponse.h>
#include <huaweicloud/rds/v3/model/MysqlReadOnlySwitch.h>
#include <huaweicloud/rds/v3/model/PwdResetRequest.h>
#include <huaweicloud/rds/v3/model/ResetPwdRequest.h>
#include <huaweicloud/rds/v3/model/ResetPwdResponse.h>
#include <huaweicloud/rds/v3/model/RevokeRequest.h>
#include <huaweicloud/rds/v3/model/RevokeRequestBody.h>
#include <huaweicloud/rds/v3/model/RevokeResponse.h>
#include <huaweicloud/rds/v3/model/SetDbUserPwdRequest.h>
#include <huaweicloud/rds/v3/model/SetDbUserPwdResponse.h>
#include <huaweicloud/rds/v3/model/SetHostPrivilegeRequestV3.h>
#include <huaweicloud/rds/v3/model/SetReadOnlySwitchRequest.h>
#include <huaweicloud/rds/v3/model/SetReadOnlySwitchResponse.h>
#include <huaweicloud/rds/v3/model/ShowMySqlProxySlowLogListRequest.h>
#include <huaweicloud/rds/v3/model/ShowMySqlProxySlowLogListResponse.h>
#include <huaweicloud/rds/v3/model/SwitchMySqlProxyEipRequest.h>
#include <huaweicloud/rds/v3/model/SwitchMySqlProxyEipRequestBody.h>
#include <huaweicloud/rds/v3/model/SwitchMySqlProxyEipResponse.h>
#include <huaweicloud/rds/v3/model/SwitchMySqlProxySlowLogRequest.h>
#include <huaweicloud/rds/v3/model/SwitchMySqlProxySlowLogRequestBody.h>
#include <huaweicloud/rds/v3/model/SwitchMySqlProxySlowLogResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseReq.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDbUserCommentRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDbUserCommentResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDbUserReq.h>
#include <huaweicloud/rds/v3/model/UpdateHostPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/UpdateHostPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/UpdateInstancesProxyPortRequest.h>
#include <huaweicloud/rds/v3/model/UpdateInstancesProxyPortRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateInstancesProxyPortResponse.h>
#include <huaweicloud/rds/v3/model/UserForCreation.h>
#include <string>

#include <huaweicloud/rds/v3/model/AllowDbPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/AllowDbPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/ChangeProxyScaleRequest.h>
#include <huaweicloud/rds/v3/model/ChangeProxyScaleResponse.h>
#include <huaweicloud/rds/v3/model/ChangeTheDelayThresholdRequest.h>
#include <huaweicloud/rds/v3/model/ChangeTheDelayThresholdResponse.h>
#include <huaweicloud/rds/v3/model/ChangingTheDelayThresholdRequestBody.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlDatabaseSchemaRequest.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlDatabaseSchemaResponse.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlDbUserRequest.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlDbUserResponse.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlExtensionRequest.h>
#include <huaweicloud/rds/v3/model/CreatePostgresqlExtensionResponse.h>
#include <huaweicloud/rds/v3/model/DatabaseUserRoleRequest.h>
#include <huaweicloud/rds/v3/model/DbUserPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/DbUserPwdRequest.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlDbUserRequest.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlDbUserResponse.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlExtensionRequest.h>
#include <huaweicloud/rds/v3/model/DeletePostgresqlExtensionResponse.h>
#include <huaweicloud/rds/v3/model/ErrorResponse.h>
#include <huaweicloud/rds/v3/model/ExecutePrivilegeDatabaseUserRoleRequest.h>
#include <huaweicloud/rds/v3/model/ExecutePrivilegeDatabaseUserRoleResponse.h>
#include <huaweicloud/rds/v3/model/ExecuteRevokeDatabaseUserRoleRequest.h>
#include <huaweicloud/rds/v3/model/ExecuteRevokeDatabaseUserRoleResponse.h>
#include <huaweicloud/rds/v3/model/ExtensionRequest.h>
#include <huaweicloud/rds/v3/model/ListDatabaseUserRoleRequest.h>
#include <huaweicloud/rds/v3/model/ListDatabaseUserRoleResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlDatabaseSchemasRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlDatabaseSchemasResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlDatabasesRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlDatabasesResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlDbUserPaginatedRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlDbUserPaginatedResponse.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlExtensionRequest.h>
#include <huaweicloud/rds/v3/model/ListPostgresqlExtensionResponse.h>
#include <huaweicloud/rds/v3/model/ModifyParamRequest.h>
#include <huaweicloud/rds/v3/model/ModifyProxyWeightRequest.h>
#include <huaweicloud/rds/v3/model/OpenProxyRequest.h>
#include <huaweicloud/rds/v3/model/PostgresqlDatabaseForCreation.h>
#include <huaweicloud/rds/v3/model/PostgresqlDatabaseSchemaReq.h>
#include <huaweicloud/rds/v3/model/PostgresqlGrantRequest.h>
#include <huaweicloud/rds/v3/model/PostgresqlUserForCreation.h>
#include <huaweicloud/rds/v3/model/RevokePostgresqlDbPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/RevokePostgresqlDbPrivilegeRequestBody.h>
#include <huaweicloud/rds/v3/model/RevokePostgresqlDbPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/ScaleProxyRequestBody.h>
#include <huaweicloud/rds/v3/model/SearchQueryScaleComputeFlavorsRequest.h>
#include <huaweicloud/rds/v3/model/SearchQueryScaleComputeFlavorsResponse.h>
#include <huaweicloud/rds/v3/model/SearchQueryScaleFlavorsRequest.h>
#include <huaweicloud/rds/v3/model/SearchQueryScaleFlavorsResponse.h>
#include <huaweicloud/rds/v3/model/SetDatabaseUserPrivilegeReqV3.h>
#include <huaweicloud/rds/v3/model/SetDatabaseUserPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/SetDatabaseUserPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/SetPostgresqlDbUserPwdRequest.h>
#include <huaweicloud/rds/v3/model/SetPostgresqlDbUserPwdResponse.h>
#include <huaweicloud/rds/v3/model/ShowInformationAboutDatabaseProxyRequest.h>
#include <huaweicloud/rds/v3/model/ShowInformationAboutDatabaseProxyResponse.h>
#include <huaweicloud/rds/v3/model/ShowPostgresqlParamValueRequest.h>
#include <huaweicloud/rds/v3/model/ShowPostgresqlParamValueResponse.h>
#include <huaweicloud/rds/v3/model/ShowRecoveryTimeWindowRequest.h>
#include <huaweicloud/rds/v3/model/ShowRecoveryTimeWindowResponse.h>
#include <huaweicloud/rds/v3/model/ShowReplayDelayStatusRequest.h>
#include <huaweicloud/rds/v3/model/ShowReplayDelayStatusResponse.h>
#include <huaweicloud/rds/v3/model/StartDatabaseProxyRequest.h>
#include <huaweicloud/rds/v3/model/StartDatabaseProxyResponse.h>
#include <huaweicloud/rds/v3/model/StopDatabaseProxyRequest.h>
#include <huaweicloud/rds/v3/model/StopDatabaseProxyResponse.h>
#include <huaweicloud/rds/v3/model/SwitchLogReplayRequest.h>
#include <huaweicloud/rds/v3/model/SwitchLogReplayRequestBody.h>
#include <huaweicloud/rds/v3/model/SwitchLogReplayResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseOwnerRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseOwnerRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseOwnerResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDatabaseReq.h>
#include <huaweicloud/rds/v3/model/UpdateDbUserPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/UpdateDbUserPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDbUserReq.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlDbUserCommentRequest.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlDbUserCommentResponse.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlExtensionRequest.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlExtensionResponse.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlParameterValueRequest.h>
#include <huaweicloud/rds/v3/model/UpdatePostgresqlParameterValueResponse.h>
#include <huaweicloud/rds/v3/model/UpdateReadWeightRequest.h>
#include <huaweicloud/rds/v3/model/UpdateReadWeightResponse.h>
#include <string>

#include <huaweicloud/rds/v3/model/CreateIntelligentKillSessionRequest.h>
#include <huaweicloud/rds/v3/model/CreateIntelligentKillSessionResponse.h>
#include <huaweicloud/rds/v3/model/ErrorResponse.h>
#include <huaweicloud/rds/v3/model/GetInstancesNoIndexTablesRequest.h>
#include <huaweicloud/rds/v3/model/GetInstancesNoIndexTablesResponse.h>
#include <huaweicloud/rds/v3/model/GetInstancesOpsResourceUsageRequest.h>
#include <huaweicloud/rds/v3/model/GetInstancesOpsResourceUsageResponse.h>
#include <huaweicloud/rds/v3/model/IntelligentKillSessionReq.h>
#include <huaweicloud/rds/v3/model/QueryAutoSqlLimitingRequest.h>
#include <huaweicloud/rds/v3/model/QueryAutoSqlLimitingResponse.h>
#include <huaweicloud/rds/v3/model/RotateAuditLogRequest.h>
#include <huaweicloud/rds/v3/model/RotateAuditLogRequestBody.h>
#include <huaweicloud/rds/v3/model/RotateAuditLogResponse.h>
#include <huaweicloud/rds/v3/model/ShowAgencyPolicyRequest.h>
#include <huaweicloud/rds/v3/model/ShowAgencyPolicyResponse.h>
#include <huaweicloud/rds/v3/model/ShowAutoCesAlarmRequest.h>
#include <huaweicloud/rds/v3/model/ShowAutoCesAlarmResponse.h>
#include <huaweicloud/rds/v3/model/ShowDiskSpaceDiagnosisRequest.h>
#include <huaweicloud/rds/v3/model/ShowDiskSpaceDiagnosisResponse.h>
#include <huaweicloud/rds/v3/model/ShowIntelligentKillSessionHistoryRequest.h>
#include <huaweicloud/rds/v3/model/ShowIntelligentKillSessionHistoryResponse.h>
#include <huaweicloud/rds/v3/model/ShowIntelligentKillSessionStatisticRequest.h>
#include <huaweicloud/rds/v3/model/ShowIntelligentKillSessionStatisticResponse.h>
#include <huaweicloud/rds/v3/model/ShowSqlDiagnosisRequest.h>
#include <huaweicloud/rds/v3/model/ShowSqlDiagnosisResponse.h>
#include <string>

#include <huaweicloud/rds/v3/model/AddCopyDatabaseRequestBody.h>
#include <huaweicloud/rds/v3/model/AddMsdtcRequestBody.h>
#include <huaweicloud/rds/v3/model/AllowSqlserverDbUserPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/AllowSqlserverDbUserPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/BatchAddMsdtcsRequest.h>
#include <huaweicloud/rds/v3/model/BatchAddMsdtcsResponse.h>
#include <huaweicloud/rds/v3/model/BatchModifyPublicationRequest.h>
#include <huaweicloud/rds/v3/model/BatchModifyPublicationResponse.h>
#include <huaweicloud/rds/v3/model/BatchModifyPublicationsRequestBody.h>
#include <huaweicloud/rds/v3/model/BatchModifySubscriptionRequest.h>
#include <huaweicloud/rds/v3/model/BatchModifySubscriptionResponse.h>
#include <huaweicloud/rds/v3/model/CollectPublicationMonitorRequest.h>
#include <huaweicloud/rds/v3/model/CollectPublicationMonitorResponse.h>
#include <huaweicloud/rds/v3/model/CollectSubscriptionMonitorRequest.h>
#include <huaweicloud/rds/v3/model/CollectSubscriptionMonitorResponse.h>
#include <huaweicloud/rds/v3/model/CopyDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/CopyDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/CreateDistributionRequest.h>
#include <huaweicloud/rds/v3/model/CreateDistributionRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateDistributionResponse.h>
#include <huaweicloud/rds/v3/model/CreateJobScheduleRequest.h>
#include <huaweicloud/rds/v3/model/CreateJobScheduleRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateJobScheduleResponse.h>
#include <huaweicloud/rds/v3/model/CreatePublicationRequest.h>
#include <huaweicloud/rds/v3/model/CreatePublicationResponse.h>
#include <huaweicloud/rds/v3/model/CreatePublicationsRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateSqlserverDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/CreateSqlserverDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/CreateSqlserverDbUserRequest.h>
#include <huaweicloud/rds/v3/model/CreateSqlserverDbUserResponse.h>
#include <huaweicloud/rds/v3/model/CreateSubscriptionRequest.h>
#include <huaweicloud/rds/v3/model/CreateSubscriptionRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateSubscriptionResponse.h>
#include <huaweicloud/rds/v3/model/DeleteDistributionRequest.h>
#include <huaweicloud/rds/v3/model/DeleteDistributionResponse.h>
#include <huaweicloud/rds/v3/model/DeleteJobScheduleRequest.h>
#include <huaweicloud/rds/v3/model/DeleteJobScheduleResponse.h>
#include <huaweicloud/rds/v3/model/DeleteMsdtcLocalHostRequest.h>
#include <huaweicloud/rds/v3/model/DeleteMsdtcLocalHostRequestBody.h>
#include <huaweicloud/rds/v3/model/DeleteMsdtcLocalHostResponse.h>
#include <huaweicloud/rds/v3/model/DeletePublicationRequest.h>
#include <huaweicloud/rds/v3/model/DeletePublicationRequestBody.h>
#include <huaweicloud/rds/v3/model/DeletePublicationResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSqlserverDatabaseExRequest.h>
#include <huaweicloud/rds/v3/model/DeleteSqlserverDatabaseExResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSqlserverDatabaseRequest.h>
#include <huaweicloud/rds/v3/model/DeleteSqlserverDatabaseResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSqlserverDbUserRequest.h>
#include <huaweicloud/rds/v3/model/DeleteSqlserverDbUserResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSubscriptionRequest.h>
#include <huaweicloud/rds/v3/model/DeleteSubscriptionRequestBody.h>
#include <huaweicloud/rds/v3/model/DeleteSubscriptionResponse.h>
#include <huaweicloud/rds/v3/model/DropDatabaseV3Req.h>
#include <huaweicloud/rds/v3/model/ErrorResponse.h>
#include <huaweicloud/rds/v3/model/ListAuthorizedSqlserverDbUsersRequest.h>
#include <huaweicloud/rds/v3/model/ListAuthorizedSqlserverDbUsersResponse.h>
#include <huaweicloud/rds/v3/model/ListBusinessPartnersRequest.h>
#include <huaweicloud/rds/v3/model/ListBusinessPartnersResponse.h>
#include <huaweicloud/rds/v3/model/ListDbAgentJobHistoryStepsRequest.h>
#include <huaweicloud/rds/v3/model/ListDbAgentJobHistoryStepsResponse.h>
#include <huaweicloud/rds/v3/model/ListDbAgentJobHistorysRequest.h>
#include <huaweicloud/rds/v3/model/ListDbAgentJobHistorysResponse.h>
#include <huaweicloud/rds/v3/model/ListDbAgentJobsRequest.h>
#include <huaweicloud/rds/v3/model/ListDbAgentJobsResponse.h>
#include <huaweicloud/rds/v3/model/ListDistributionRequest.h>
#include <huaweicloud/rds/v3/model/ListDistributionResponse.h>
#include <huaweicloud/rds/v3/model/ListDistributorInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ListDistributorInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ListJobSchedulesRequest.h>
#include <huaweicloud/rds/v3/model/ListJobSchedulesResponse.h>
#include <huaweicloud/rds/v3/model/ListMarketplaceEngineProductsRequest.h>
#include <huaweicloud/rds/v3/model/ListMarketplaceEngineProductsResponse.h>
#include <huaweicloud/rds/v3/model/ListMsdtcHostsRequest.h>
#include <huaweicloud/rds/v3/model/ListMsdtcHostsResponse.h>
#include <huaweicloud/rds/v3/model/ListPublications4SubscriptionRequest.h>
#include <huaweicloud/rds/v3/model/ListPublications4SubscriptionRequestBody.h>
#include <huaweicloud/rds/v3/model/ListPublications4SubscriptionResponse.h>
#include <huaweicloud/rds/v3/model/ListPublicationsRequest.h>
#include <huaweicloud/rds/v3/model/ListPublicationsResponse.h>
#include <huaweicloud/rds/v3/model/ListRemoteDbRequest.h>
#include <huaweicloud/rds/v3/model/ListRemoteDbRequestBody.h>
#include <huaweicloud/rds/v3/model/ListRemoteDbResponse.h>
#include <huaweicloud/rds/v3/model/ListReplicationErrorsRequest.h>
#include <huaweicloud/rds/v3/model/ListReplicationErrorsResponse.h>
#include <huaweicloud/rds/v3/model/ListReplicationProfilesRequest.h>
#include <huaweicloud/rds/v3/model/ListReplicationProfilesResponse.h>
#include <huaweicloud/rds/v3/model/ListSqlserverDatabasesRequest.h>
#include <huaweicloud/rds/v3/model/ListSqlserverDatabasesResponse.h>
#include <huaweicloud/rds/v3/model/ListSqlserverDbUsersRequest.h>
#include <huaweicloud/rds/v3/model/ListSqlserverDbUsersResponse.h>
#include <huaweicloud/rds/v3/model/ListSubscriberInstancesRequest.h>
#include <huaweicloud/rds/v3/model/ListSubscriberInstancesResponse.h>
#include <huaweicloud/rds/v3/model/ListSubscriptionsRequest.h>
#include <huaweicloud/rds/v3/model/ListSubscriptionsResponse.h>
#include <huaweicloud/rds/v3/model/ModifyCollationRequest.h>
#include <huaweicloud/rds/v3/model/ModifyCollationRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifyCollationResponse.h>
#include <huaweicloud/rds/v3/model/ModifyDbAgentJobRequest.h>
#include <huaweicloud/rds/v3/model/ModifyDbAgentJobRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifyDbAgentJobResponse.h>
#include <huaweicloud/rds/v3/model/ModifyJobScheduleRequest.h>
#include <huaweicloud/rds/v3/model/ModifyJobScheduleRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifyJobScheduleResponse.h>
#include <huaweicloud/rds/v3/model/ModifyPublicationRequest.h>
#include <huaweicloud/rds/v3/model/ModifyPublicationResponse.h>
#include <huaweicloud/rds/v3/model/ModifyPublicationsRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifySubscriptionsRequestBody.h>
#include <huaweicloud/rds/v3/model/RefreshPublicationSnapshotRequest.h>
#include <huaweicloud/rds/v3/model/RefreshPublicationSnapshotResponse.h>
#include <huaweicloud/rds/v3/model/RefreshSubscriptionRequest.h>
#include <huaweicloud/rds/v3/model/RefreshSubscriptionResponse.h>
#include <huaweicloud/rds/v3/model/RestartDbAgentJobRequest.h>
#include <huaweicloud/rds/v3/model/RestartDbAgentJobResponse.h>
#include <huaweicloud/rds/v3/model/RevokeSqlserverDbUserPrivilegeRequest.h>
#include <huaweicloud/rds/v3/model/RevokeSqlserverDbUserPrivilegeResponse.h>
#include <huaweicloud/rds/v3/model/SetInstancesDbShrinkRequest.h>
#include <huaweicloud/rds/v3/model/SetInstancesDbShrinkResponse.h>
#include <huaweicloud/rds/v3/model/SetInstancesNewDbShrinkRequest.h>
#include <huaweicloud/rds/v3/model/SetInstancesNewDbShrinkResponse.h>
#include <huaweicloud/rds/v3/model/SqlserverDatabaseForCreation.h>
#include <huaweicloud/rds/v3/model/SqlserverGrantRequest.h>
#include <huaweicloud/rds/v3/model/SqlserverRevokeRequest.h>
#include <huaweicloud/rds/v3/model/SqlserverUserForCreation.h>
#include <huaweicloud/rds/v3/model/SwitchDbAgentJobRequest.h>
#include <huaweicloud/rds/v3/model/SwitchDbAgentJobResponse.h>
#include <huaweicloud/rds/v3/model/SyncReplicationMetadataRequest.h>
#include <huaweicloud/rds/v3/model/SyncReplicationMetadataResponse.h>
#include <huaweicloud/rds/v3/model/UpdateDBShrinkRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateStatisticsRequest.h>
#include <huaweicloud/rds/v3/model/UpdateStatisticsRequestBody.h>
#include <huaweicloud/rds/v3/model/UpdateStatisticsResponse.h>
#include <huaweicloud/rds/v3/model/ValidateInstanceConnectionRequest.h>
#include <huaweicloud/rds/v3/model/ValidateInstanceConnectionRequestBody.h>
#include <huaweicloud/rds/v3/model/ValidateInstanceConnectionResponse.h>
#include <string>

#include <huaweicloud/rds/v3/model/CloseAutoSqlLimitingRequest.h>
#include <huaweicloud/rds/v3/model/CloseAutoSqlLimitingResponse.h>
#include <huaweicloud/rds/v3/model/ListSqlStatisticsRequest.h>
#include <huaweicloud/rds/v3/model/ListSqlStatisticsResponse.h>
#include <huaweicloud/rds/v3/model/OpenAutoSqlLimitingRequest.h>
#include <huaweicloud/rds/v3/model/OpenAutoSqlLimitingResponse.h>
#include <huaweicloud/rds/v3/model/ResetViewSqlStatisticsRequest.h>
#include <huaweicloud/rds/v3/model/ResetViewSqlStatisticsResponse.h>
#include <huaweicloud/rds/v3/model/UpdateAutoSqlLimitingReq.h>
#include <string>

#include <huaweicloud/rds/v3/model/CreateSupabaseApplicationRequest.h>
#include <huaweicloud/rds/v3/model/CreateSupabaseApplicationRequestBody.h>
#include <huaweicloud/rds/v3/model/CreateSupabaseApplicationResponse.h>
#include <huaweicloud/rds/v3/model/DeleteSupabaseApplicationRequest.h>
#include <huaweicloud/rds/v3/model/DeleteSupabaseApplicationResponse.h>
#include <huaweicloud/rds/v3/model/ListAiApplicationsRequest.h>
#include <huaweicloud/rds/v3/model/ListAiApplicationsResponse.h>
#include <huaweicloud/rds/v3/model/ListSupabaseApplicationApiKeysRequest.h>
#include <huaweicloud/rds/v3/model/ListSupabaseApplicationApiKeysResponse.h>
#include <huaweicloud/rds/v3/model/ListSupabaseApplicationFlavorsRequest.h>
#include <huaweicloud/rds/v3/model/ListSupabaseApplicationFlavorsResponse.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationAuthConfigRequest.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationAuthConfigRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationAuthConfigResponse.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationPasswordRequest.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationPasswordRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationPasswordResponse.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationStorageRequest.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationStorageRequestBody.h>
#include <huaweicloud/rds/v3/model/ModifySupabaseApplicationStorageResponse.h>
#include <huaweicloud/rds/v3/model/ResetSupabaseApplicationApiKeyRequest.h>
#include <huaweicloud/rds/v3/model/ResetSupabaseApplicationApiKeyResponse.h>
#include <huaweicloud/rds/v3/model/RestartSupabaseApplicationRequest.h>
#include <huaweicloud/rds/v3/model/RestartSupabaseApplicationResponse.h>
#include <huaweicloud/rds/v3/model/ShowSupabaseApplicationApiKeyValueRequest.h>
#include <huaweicloud/rds/v3/model/ShowSupabaseApplicationApiKeyValueResponse.h>
#include <huaweicloud/rds/v3/model/ShowSupabaseApplicationAuthConfigRequest.h>
#include <huaweicloud/rds/v3/model/ShowSupabaseApplicationAuthConfigResponse.h>
#include <huaweicloud/rds/v3/model/ShowSupabaseApplicationRequest.h>
#include <huaweicloud/rds/v3/model/ShowSupabaseApplicationResponse.h>
#include <huaweicloud/rds/v3/model/StartSupabaseApplicationRequest.h>
#include <huaweicloud/rds/v3/model/StartSupabaseApplicationResponse.h>
#include <huaweicloud/rds/v3/model/StopSupabaseApplicationRequest.h>
#include <huaweicloud/rds/v3/model/StopSupabaseApplicationResponse.h>
#include <huaweicloud/rds/v3/model/SwitchSupabaseApplicationEipBindRequest.h>
#include <huaweicloud/rds/v3/model/SwitchSupabaseApplicationEipBindRequestBody.h>
#include <huaweicloud/rds/v3/model/SwitchSupabaseApplicationEipBindResponse.h>
#include <huaweicloud/rds/v3/model/SwitchSupabaseApplicationSslRequest.h>
#include <huaweicloud/rds/v3/model/SwitchSupabaseApplicationSslRequestBody.h>
#include <huaweicloud/rds/v3/model/SwitchSupabaseApplicationSslResponse.h>
#include <string>

#include <huaweicloud/rds/v3/model/GetAvailableVpcsRequest.h>
#include <huaweicloud/rds/v3/model/GetAvailableVpcsResponse.h>
#include <string>

#include <cpprest/details/basic_types.h>
#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Object.h>
#undef U
#include <boost/optional.hpp>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {

using namespace HuaweiCloud::Sdk::Core;
using namespace HuaweiCloud::Sdk::Rds::V3::Model;

class HUAWEICLOUD_RDS_V3_EXPORT  RdsClient : public Client
{
public:

    RdsClient();

    virtual ~RdsClient();

    static ClientBuilder<RdsClient> newBuilder();

    // 在pg_hba.conf文件最后新增单个或多个配置
    //
    // 以传入配置全量覆盖当前pg_hba.conf文件内容，入参为空时用默认配置覆盖当前文件内容
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<AddPostgresqlHbaConfResponse> addPostgresqlHbaConf(
        AddPostgresqlHbaConfRequest &request
    );
    // 应用参数模板
    //
    // 应用参数模板。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ApplyConfigurationAsyncResponse> applyConfigurationAsync(
        ApplyConfigurationAsyncRequest &request
    );
    // 绑定和解绑弹性公网IP
    //
    // 绑定和解绑弹性公网IP。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<AttachEipResponse> attachEip(
        AttachEipRequest &request
    );
    // 批量删除实例
    //
    // 批量删除数据库实例
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchDeleteInstanceResponse> batchDeleteInstance(
        BatchDeleteInstanceRequest &request
    );
    // 批量删除手动备份
    //
    // 批量删除手动备份。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchDeleteManualBackupResponse> batchDeleteManualBackup(
        BatchDeleteManualBackupRequest &request
    );
    // 操作EG事件中心通知的事件
    //
    // 操作EG事件中心通知的事件
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchExecuteEventsResponse> batchExecuteEvents(
        BatchExecuteEventsRequest &request
    );
    // 批量变更实例规格
    //
    // 批量变更实例规格
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchResizeFlavorResponse> batchResizeFlavor(
        BatchResizeFlavorRequest &request
    );
    // 库级时间点恢复
    //
    // 库级时间点恢复
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchRestoreDatabaseResponse> batchRestoreDatabase(
        BatchRestoreDatabaseRequest &request
    );
    // 表级时间点恢复（PostgreSQL）
    //
    // 表级时间点恢复（PostgreSQL）
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchRestorePostgreSqlTablesResponse> batchRestorePostgreSqlTables(
        BatchRestorePostgreSqlTablesRequest &request
    );
    // 批量停止实例
    //
    // 批量停止实例
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchStopInstanceResponse> batchStopInstance(
        BatchStopInstanceRequest &request
    );
    // 批量添加标签
    //
    // 批量添加标签。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchTagAddActionResponse> batchTagAddAction(
        BatchTagAddActionRequest &request
    );
    // 批量删除标签
    //
    // 批量删除标签。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchTagDelActionResponse> batchTagDelAction(
        BatchTagDelActionRequest &request
    );
    // 批量小版本升级
    //
    // 批量升级实例的小版本。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchUpgradeInstancesResponse> batchUpgradeInstances(
        BatchUpgradeInstancesRequest &request
    );
    // 切换实例备份方式（PostgreSQL）
    //
    // 备份管理通用配置接口，目前支持切换备份方式
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ChangeBackupConfigResponse> changeBackupConfig(
        ChangeBackupConfigRequest &request
    );
    // 更改主备实例的数据同步方式
    //
    // 更改主备实例的数据同步方式。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ChangeFailoverModeResponse> changeFailoverMode(
        ChangeFailoverModeRequest &request
    );
    // 切换主备实例的倒换策略
    //
    // 切换主备实例的倒换策略.
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ChangeFailoverStrategyResponse> changeFailoverStrategy(
        ChangeFailoverStrategyRequest &request
    );
    // 设置可维护时间段
    //
    // 设置可维护时间段
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ChangeOpsWindowResponse> changeOpsWindow(
        ChangeOpsWindowRequest &request
    );
    // 大版本升级预检查
    //
    // 提供mysql5.7升级mysql8.0预检查接口
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CheckInstanceForUpgradeResponse> checkInstanceForUpgrade(
        CheckInstanceForUpgradeRequest &request
    );
    // 弱密码校验
    //
    // 弱密码校验。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CheckWeakpwdResponse> checkWeakpwd(
        CheckWeakpwdRequest &request
    );
    // 总览页面实例统计
    //
    // 总览页面实例统计
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CollectInstanceStatisticResponse> collectInstanceStatistic(
        CollectInstanceStatisticRequest &request
    );
    // 比较参数模板
    //
    // 比较参数模板
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CompareConfigurationResponse> compareConfiguration(
        CompareConfigurationRequest &request
    );
    // 复制参数模板
    //
    // 复制参数模板
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CopyConfigurationResponse> copyConfiguration(
        CopyConfigurationRequest &request
    );
    // 合并Binlog
    //
    // 合并Binlog
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateBinlogMergeResponse> createBinlogMerge(
        CreateBinlogMergeRequest &request
    );
    // 创建参数模板
    //
    // 创建参数模板。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateConfigurationResponse> createConfiguration(
        CreateConfigurationRequest &request
    );
    // 磁盘容量趋势诊断
    //
    // 磁盘容量趋势诊断
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateDiskSpaceDiagnosisResponse> createDiskSpaceDiagnosis(
        CreateDiskSpaceDiagnosisRequest &request
    );
    // 申请域名
    //
    // 申请域名
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateDnsNameResponse> createDnsName(
        CreateDnsNameRequest &request
    );
    // 创建drs同步任务
    //
    // 创建drs同步任务
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateDrsJobTaskResponse> createDrsJobTask(
        CreateDrsJobTaskRequest &request
    );
    // 创建数据库实例
    //
    // 创建数据库实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateInstanceResponse> createInstance(
        CreateInstanceRequest &request
    );
    // 创建数据库实例V5接口，仅支持IAM5的新平面认证方式（AK/SK认证方式）
    //
    // 创建数据库实例V5接口，仅支持IAM5的新平面认证方式（AK/SK认证方式）
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateInstanceIam5Response> createInstanceIam5(
        CreateInstanceIam5Request &request
    );
    // 创建手动备份
    //
    // 创建手动备份。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateManualBackupResponse> createManualBackup(
        CreateManualBackupRequest &request
    );
    // 开启数据库代理
    //
    // 开启数据库代理。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateRdSforMySqlProxyResponse> createRdSforMySqlProxy(
        CreateRdSforMySqlProxyRequest &request
    );
    // 重建从机
    //
    // 重建从机，消除复制延迟
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateRebuildSlaveResponse> createRebuildSlave(
        CreateRebuildSlaveRequest &request
    );
    // 恢复到新实例
    //
    // 恢复到新实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateRestoreInstanceResponse> createRestoreInstance(
        CreateRestoreInstanceRequest &request
    );
    // 新增SQL限流
    //
    // 新增SQL限流
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateSqlLimitResponse> createSqlLimit(
        CreateSqlLimitRequest &request
    );
    // 获取扩展日志下载信息
    //
    // 获取扩展日志下载信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateXelLogDownloadResponse> createXelLogDownload(
        CreateXelLogDownloadRequest &request
    );
    // 删除实例选择是否保留自动备份
    //
    // 删除实例时选择是否删除或保留自动备份。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteBackupSelectionResponse> deleteBackupSelection(
        DeleteBackupSelectionRequest &request
    );
    // 删除Binlog合并记录
    //
    // 删除Binlog合并记录
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteBinlogMergeResponse> deleteBinlogMerge(
        DeleteBinlogMergeRequest &request
    );
    // 删除参数模板
    //
    // 删除参数模板。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteConfigurationResponse> deleteConfiguration(
        DeleteConfigurationRequest &request
    );
    // 解除实例容灾关系接口
    //
    // 解除实例容灾关系接口
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteDisasterRecoveryResponse> deleteDisasterRecovery(
        DeleteDisasterRecoveryRequest &request
    );
    // 删除数据库实例
    //
    // 删除数据库实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteInstanceResponse> deleteInstance(
        DeleteInstanceRequest &request
    );
    // 删除即时任务
    //
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteJobResponse> deleteJob(
        DeleteJobRequest &request
    );
    // 解除LTS配置信息
    //
    // 解除LTS配置信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteLogLtsConfigsResponse> deleteLogLtsConfigs(
        DeleteLogLtsConfigsRequest &request
    );
    // 删除手动备份
    //
    // 删除手动备份。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteManualBackupResponse> deleteManualBackup(
        DeleteManualBackupRequest &request
    );
    // 删除pg_hba.conf文件的单个或多个配置
    //
    // 删除pg_hba.conf文件的单个或多个配置，以priority做唯一标识
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeletePostgresqlHbaConfResponse> deletePostgresqlHbaConf(
        DeletePostgresqlHbaConfRequest &request
    );
    // 关闭数据库代理
    //
    // 关闭数据库代理。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteRdSforMySqlProxyResponse> deleteRdSforMySqlProxy(
        DeleteRdSforMySqlProxyRequest &request
    );
    // 删除SQL限流
    //
    // 删除SQL限流
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteSqlLimitResponse> deleteSqlLimit(
        DeleteSqlLimitRequest &request
    );
    // 获取错误日志下载链接
    //
    // 获取错误日志下载链接。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DownloadErrorlogResponse> downloadErrorlog(
        DownloadErrorlogRequest &request
    );
    // 获取慢日志下载链接
    //
    // 获取慢日志下载链接。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DownloadSlowlogResponse> downloadSlowlog(
        DownloadSlowlogRequest &request
    );
    // 应用参数模板
    //
    // 应用参数模板。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<EnableConfigurationResponse> enableConfiguration(
        EnableConfigurationRequest &request
    );
    // 清理表碎片空间
    //
    // 清理表碎片空间
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ExecuteOptimizeTableSpaceResponse> executeOptimizeTableSpace(
        ExecuteOptimizeTableSpaceRequest &request
    );
    // 查询实例CES监控指标名称列表
    //
    // 查询实例CES监控指标名称列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<GetInstancesOpsMetricNamesResponse> getInstancesOpsMetricNames(
        GetInstancesOpsMetricNamesRequest &request
    );
    // 获取审计日志列表
    //
    // 获取审计日志列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAuditlogsResponse> listAuditlogs(
        ListAuditlogsRequest &request
    );
    // 查询自动变配历史
    //
    // 查询自动变配历史。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAutoScalingHistoryResponse> listAutoScalingHistory(
        ListAutoScalingHistoryRequest &request
    );
    // 查询自动变配策略
    //
    // 查询自动变配策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAutoScalingPolicyResponse> listAutoScalingPolicy(
        ListAutoScalingPolicyRequest &request
    );
    // 查询可用管理IP网段
    //
    // 查询可用管理IP网段
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAvailableManagementIpCidrResponse> listAvailableManagementIpCidr(
        ListAvailableManagementIpCidrRequest &request
    );
    // 查询转储任务列表
    //
    // 查询转储任务列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListBackupTransfersResponse> listBackupTransfers(
        ListBackupTransfersRequest &request
    );
    // 获取备份列表
    //
    // 获取备份列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListBackupsResponse> listBackups(
        ListBackupsRequest &request
    );
    // 查询SQLServer可用字符集
    //
    // 查询SQLServer可用字符集
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListCollationsResponse> listCollations(
        ListCollationsRequest &request
    );
    // 获取资源包详情
    //
    // 获取资源包详情
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListComputeResourceResponse> listComputeResource(
        ListComputeResourceRequest &request
    );
    // 查询参数组应用历史
    //
    // 查询参数组应用历史
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListConfigurationApplyHistoriesResponse> listConfigurationApplyHistories(
        ListConfigurationApplyHistoriesRequest &request
    );
    // 获取参数模板列表
    //
    // 获取参数模板列表，包括所有数据库的默认参数模板和用户创建的参数模板。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListConfigurationsResponse> listConfigurations(
        ListConfigurationsRequest &request
    );
    // 查询数据库引擎的版本
    //
    // 查询数据库引擎的版本。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDatastoresResponse> listDatastores(
        ListDatastoresRequest &request
    );
    // 查询容灾管理列表
    //
    // 查询容灾管理列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDrInfosResponse> listDrInfos(
        ListDrInfosRequest &request
    );
    // 批量查询容灾实例信息
    //
    // 批量查询容灾实例信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDrRelationsResponse> listDrRelations(
        ListDrRelationsRequest &request
    );
    // 查询实例可变更规格
    //
    // 查询实例可变更规格
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListEngineFlavorsResponse> listEngineFlavors(
        ListEngineFlavorsRequest &request
    );
    // 查询数据库错误日志
    //
    // 查询数据库错误日志。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListErrorLogsResponse> listErrorLogs(
        ListErrorLogsRequest &request
    );
    // 查询数据库错误日志
    //
    // 查询数据库错误日志。(与原v3接口相比修改offset,符合华为云服务开放 API遵从性规范3.0)
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListErrorLogsNewResponse> listErrorLogsNew(
        ListErrorLogsNewRequest &request
    );
    // 查询实例的错误日志数据
    //
    // 查询实例的错误日志数据。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListErrorlogForLtsResponse> listErrorlogForLts(
        ListErrorlogForLtsRequest &request
    );
    // 查询数据库规格
    //
    // 查询数据库规格。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListFlavorsResponse> listFlavors(
        ListFlavorsRequest &request
    );
    // 查询数据库可变更规格接口
    //
    // 查询数据库可变更规格接口
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListFlavorsResizeResponse> listFlavorsResize(
        ListFlavorsResizeRequest &request
    );
    // 查询指定时间点可恢复的库
    //
    // 查询指定时间点可恢复的库
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListHistoryDatabaseResponse> listHistoryDatabase(
        ListHistoryDatabaseRequest &request
    );
    // 查询历史会话
    //
    // 查询历史会话
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListHistorySessionsResponse> listHistorySessions(
        ListHistorySessionsRequest &request
    );
    // 查询历史TOP SQL（瞬时）
    //
    // 查询历史TOP SQL（瞬时）
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListHistoryTopSqlsResponse> listHistoryTopSqls(
        ListHistoryTopSqlsRequest &request
    );
    // 查询历史等待事件
    //
    // 查询历史等待事件
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListHistoryWaitEventsResponse> listHistoryWaitEvents(
        ListHistoryWaitEventsRequest &request
    );
    // 查询实例大版本升级检查历史
    //
    // 查询实例大版本升级检查历史。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInspectionHistoriesResponse> listInspectionHistories(
        ListInspectionHistoriesRequest &request
    );
    // 获取实例备份概览列表
    //
    // 获取实例备份概览列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstanceBackupSummaryResponse> listInstanceBackupSummary(
        ListInstanceBackupSummaryRequest &request
    );
    // 获取诊断后的实例数量
    //
    // 获取诊断后的实例数量
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstanceDiagnosisResponse> listInstanceDiagnosis(
        ListInstanceDiagnosisRequest &request
    );
    // 查询实例参数修改历史
    //
    // 实例参数修改历史。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstanceParamHistoriesResponse> listInstanceParamHistories(
        ListInstanceParamHistoriesRequest &request
    );
    // 查询实例标签
    //
    // 查询实例标签。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstanceTagsResponse> listInstanceTags(
        ListInstanceTagsRequest &request
    );
    // 查询数据库实例列表
    //
    // 查询数据库实例列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstancesResponse> listInstances(
        ListInstancesRequest &request
    );
    // 查询应用参数模版的实例列表
    //
    // 查询应用参数模版的实例列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstancesConfigurationsResponse> listInstancesConfigurations(
        ListInstancesConfigurationsRequest &request
    );
    // 获取指定诊断项的诊断结果
    //
    // 获取指定诊断项的诊断结果
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstancesInfoDiagnosisResponse> listInstancesInfoDiagnosis(
        ListInstancesInfoDiagnosisRequest &request
    );
    // 查询监控大盘列表
    //
    // 查询监控大盘列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstancesResourceMetricsResponse> listInstancesResourceMetrics(
        ListInstancesResourceMetricsRequest &request
    );
    // 获取实例是否能使用极速恢复
    //
    // 批量获取实例是否能在库表恢复时使用极速恢复。
    // 
    // - 调用接口前，您需要了解API 认证鉴权。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstancesSupportFastRestoreResponse> listInstancesSupportFastRestore(
        ListInstancesSupportFastRestoreRequest &request
    );
    // 获取指定ID的任务信息
    //
    // 获取指定ID的任务信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListJobInfoResponse> listJobInfo(
        ListJobInfoRequest &request
    );
    // 获取指定实例和时间范围的任务信息（SQL Server）
    //
    // 获取指定实例和时间范围的任务信息（SQL Server）。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListJobInfoDetailResponse> listJobInfoDetail(
        ListJobInfoDetailRequest &request
    );
    // 获取LTS配置信息
    //
    // 获取LTS配置信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListLogLtsConfigsResponse> listLogLtsConfigs(
        ListLogLtsConfigsRequest &request
    );
    // 查询版本支持特性
    //
    // 查询版本支持特性。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListMajorVersionFeatureResponse> listMajorVersionFeature(
        ListMajorVersionFeatureRequest &request
    );
    // 查询跨区域备份列表
    //
    // 查询跨区域备份列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListOffSiteBackupsResponse> listOffSiteBackups(
        ListOffSiteBackupsRequest &request
    );
    // 查询跨区域备份实例列表
    //
    // 查询跨区域备份实例列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListOffSiteInstancesResponse> listOffSiteInstances(
        ListOffSiteInstancesRequest &request
    );
    // 查询跨区域备份可恢复时间段
    //
    // 查询跨区域备份可恢复时间段。
    // 如果您备份策略中的保存天数设置较长，建议您传入查询日期“date”。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListOffSiteRestoreTimesResponse> listOffSiteRestoreTimes(
        ListOffSiteRestoreTimesRequest &request
    );
    // 查询指定实例的操作记录
    //
    // 查询指定实例的操作记录
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListOperateRecordResponse> listOperateRecord(
        ListOperateRecordRequest &request
    );
    // 查询binlog合并下载文件
    //
    // 查询binlog合并下载文件
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPackLogInfosResponse> listPackLogInfos(
        ListPackLogInfosRequest &request
    );
    // 查询实例的pg_hba.conf文件配置
    //
    // 查询实例的pg_hba.conf文件配置
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlHbaInfoResponse> listPostgresqlHbaInfo(
        ListPostgresqlHbaInfoRequest &request
    );
    // 查询实例的pg_hba.conf文件修改历史
    //
    // 查询实例的pg_hba.conf文件修改历史
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlHbaInfoHistoryResponse> listPostgresqlHbaInfoHistory(
        ListPostgresqlHbaInfoHistoryRequest &request
    );
    // 查询指定时间点可恢复的表(PostgreSQL)
    //
    // 查询指定时间点可恢复的表(PostgreSQL)
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlListHistoryTablesResponse> listPostgresqlListHistoryTables(
        ListPostgresqlListHistoryTablesRequest &request
    );
    // 查询预定义标签
    //
    // 查询预定义标签
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPredefinedTagResponse> listPredefinedTag(
        ListPredefinedTagRequest &request
    );
    // 查询项目标签
    //
    // 查询项目标签。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListProjectTagsResponse> listProjectTags(
        ListProjectTagsRequest &request
    );
    // 查询数据库代理信息列表
    //
    // 查询数据库代理信息列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListRdSforMySqlProxyResponse> listRdSforMySqlProxy(
        ListRdSforMySqlProxyRequest &request
    );
    // 查询数据库代理规格信息
    //
    // 查询数据库代理规格信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListRdSforMysqlProxyFlavorsResponse> listRdSforMysqlProxyFlavors(
        ListRdSforMysqlProxyFlavorsRequest &request
    );
    // 查询只读实例可恢复到主实例的库
    //
    // 查询只读实例可恢复到主实例的库
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListReadOnlyReplayDatabaseResponse> listReadOnlyReplayDatabase(
        ListReadOnlyReplayDatabaseRequest &request
    );
    // 查询回收站
    //
    // 查询回收站实例信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListRecycleInstancesResponse> listRecycleInstances(
        ListRecycleInstancesRequest &request
    );
    // 查询可恢复时间段
    //
    // 查询可恢复时间段。
    // 如果您备份策略中的保存天数设置较长，建议您传入查询日期“date”。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListRestoreTimesResponse> listRestoreTimes(
        ListRestoreTimesRequest &request
    );
    // 查询被删除实例保留的备份
    //
    // 查询被删除实例保留的备份
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListRetainBackupsResponse> listRetainBackups(
        ListRetainBackupsRequest &request
    );
    // 查询事件列表
    //
    // 查询事件列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListScheduleEventsResponse> listScheduleEvents(
        ListScheduleEventsRequest &request
    );
    // 查询定时任务列表
    //
    // 查询定时任务列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListScheduleTasksResponse> listScheduleTasks(
        ListScheduleTasksRequest &request
    );
    // 查询共享备份列表
    //
    // 查询共享备份列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListShareBackupsResponse> listShareBackups(
        ListShareBackupsRequest &request
    );
    // 获取指定实例详情
    //
    // 获取指定实例详情
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSimplifiedInstancesResponse> listSimplifiedInstances(
        ListSimplifiedInstancesRequest &request
    );
    // 查询慢日志文件列表
    //
    // 查询慢日志文件列表。
    // 调用该接口取到慢日志文件名后，可以调用接口/v3/{project_id}/instances/{instance_id}/slowlog-download 获取慢日志文件下载链接
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSlowLogFileResponse> listSlowLogFile(
        ListSlowLogFileRequest &request
    );
    // 查询实例慢日志的统计数据
    //
    // 查询实例慢日志的统计数据。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSlowLogStatisticsForLtsResponse> listSlowLogStatisticsForLts(
        ListSlowLogStatisticsForLtsRequest &request
    );
    // 查询数据库慢日志
    //
    // 查询数据库慢日志。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSlowLogsResponse> listSlowLogs(
        ListSlowLogsRequest &request
    );
    // 查询数据库慢日志
    //
    // 查询数据库慢日志。(与原v3接口相比修改offset,符合华为云服务开放 API遵从性规范3.0)
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSlowLogsNewResponse> listSlowLogsNew(
        ListSlowLogsNewRequest &request
    );
    // 查询实例的慢日志数据
    //
    // 查询实例的慢日志数据。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSlowlogForLtsResponse> listSlowlogForLts(
        ListSlowlogForLtsRequest &request
    );
    // 获取慢日志统计信息
    //
    // 获取慢日志统计信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSlowlogStatisticsResponse> listSlowlogStatistics(
        ListSlowlogStatisticsRequest &request
    );
    // 查询小版本号
    //
    // 查询小版本号
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSmallVersionResponse> listSmallVersion(
        ListSmallVersionRequest &request
    );
    // 查询稀疏备份策略
    //
    // 查询稀疏备份策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSparseBackupPolicyResponse> listSparseBackupPolicy(
        ListSparseBackupPolicyRequest &request
    );
    // 查询SQL限流列表
    //
    // 查询SQL限流列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSqlLimitResponse> listSqlLimit(
        ListSqlLimitRequest &request
    );
    // 获取SSL证书下载地址
    //
    // 获取SSL证书下载地址
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSslCertDownloadLinkResponse> listSslCertDownloadLink(
        ListSslCertDownloadLinkRequest &request
    );
    // 查询数据库磁盘类型
    //
    // 查询数据库磁盘类型。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListStorageTypesResponse> listStorageTypes(
        ListStorageTypesRequest &request
    );
    // 查询即时任务列表
    //
    // 查询即时任务列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListTasksResponse> listTasks(
        ListTasksRequest &request
    );
    // 查询TOP SQL相关信息
    //
    // 查询TOP SQL相关信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListTopSqlsResponse> listTopSqls(
        ListTopSqlsRequest &request
    );
    // 查询高级备份策略
    //
    // 查询高级备份策略，可查看自定义稀疏备份等
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListUpdateBackupEnhancePolicyResponse> listUpdateBackupEnhancePolicy(
        ListUpdateBackupEnhancePolicyRequest &request
    );
    // 查询实例大版本升级历史信息
    //
    // 查询实例大版本升级历史信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListUpgradeHistoriesResponse> listUpgradeHistories(
        ListUpgradeHistoriesRequest &request
    );
    // 查询实例的磁盘信息
    //
    // 查询实例的磁盘信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListVolumeInfoResponse> listVolumeInfo(
        ListVolumeInfoRequest &request
    );
    // 查询扩展日志文件列表
    //
    // 查询扩展日志文件列表。
    // 查询扩展日志文件列表，可以调用接口/v3/{project_id}/instances/{instance_id}/xellog-download 获取扩展日志下载链接
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListXellogFilesResponse> listXellogFiles(
        ListXellogFilesRequest &request
    );
    // 迁移主备实例的备机
    //
    // 迁移主备实例的备机
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<MigrateFollowerResponse> migrateFollower(
        MigrateFollowerRequest &request
    );
    // 设置备份加密开关
    //
    // 设置备份加密开关
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyNewBackupEncryptResponse> modifyNewBackupEncrypt(
        ModifyNewBackupEncryptRequest &request
    );
    // 修改pg_hba.conf文件的单个或多个配置
    //
    // 修改/新增pg_hba.conf文件的单个或多个配置，以priority做唯一标识，priority不存在的新增，存在的修改
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyPostgresqlHbaConfResponse> modifyPostgresqlHbaConf(
        ModifyPostgresqlHbaConfRequest &request
    );
    // 设置读写分离路由模式
    //
    // 设置读写分离路由模式。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyRdSforMySqlProxyRouteModeResponse> modifyRdSforMySqlProxyRouteMode(
        ModifyRdSforMySqlProxyRouteModeRequest &request
    );
    // 备机顶替只读节点
    //
    // 备机顶替只读节点。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<NotifyReplaceNodeResponse> notifyReplaceNode(
        NotifyReplaceNodeRequest &request
    );
    // 查询未加密实例是否打开备份加密开关
    //
    // 查询未加密实例是否打开备份加密开关
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<QueryNewBackupEncryptionResponse> queryNewBackupEncryption(
        QueryNewBackupEncryptionRequest &request
    );
    // 重置自定义参数模板
    //
    // 重置自定义参数模板
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ResetConfigurationResponse> resetConfiguration(
        ResetConfigurationRequest &request
    );
    // 恢复到已有实例
    //
    // 恢复到已有实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestoreExistInstanceResponse> restoreExistInstance(
        RestoreExistInstanceRequest &request
    );
    // 延迟库只读，恢复库到主实例
    //
    // 延迟库只读，恢复库到主实例
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestoreLogReplayDatabaseResponse> restoreLogReplayDatabase(
        RestoreLogReplayDatabaseRequest &request
    );
    // 表级时间点恢复(MySQL)
    //
    // 表级时间点恢复(MySQL)。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestoreTablesResponse> restoreTables(
        RestoreTablesRequest &request
    );
    // 表级时间点恢复(MySQL)
    //
    // 表级时间点恢复(MySQL)。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestoreTablesNewResponse> restoreTablesNew(
        RestoreTablesNewRequest &request
    );
    // 恢复到已有实例
    //
    // 恢复到已有实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestoreToExistingInstanceResponse> restoreToExistingInstance(
        RestoreToExistingInstanceRequest &request
    );
    // 设置审计日志策略
    //
    // 设置审计日志策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetAuditlogPolicyResponse> setAuditlogPolicy(
        SetAuditlogPolicyRequest &request
    );
    // 设置自动扩容策略
    //
    // 设置实例存储空间自动扩容策略，按扩容量扣除存储费用。
    // 可用存储空间小于设置值或者10GB时，自动扩容当前存储空间的15%（非10倍数向上取整，账户余额不足，会导致自动扩容失败）。
    // 设置只读实例自动扩容与主实例自动扩容互不影响，对只读实例设置自动扩容时，可选择大于或等于主实例的存储空间。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetAutoEnlargePolicyResponse> setAutoEnlargePolicy(
        SetAutoEnlargePolicyRequest &request
    );
    // 修改自动变配策略
    //
    // 修改自动变配的策略，包括自动升配和降配。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetAutoScalingPolicyResponse> setAutoScalingPolicy(
        SetAutoScalingPolicyRequest &request
    );
    // 设置实例内核小版本自动升级策略
    //
    // 设置实例内核小版本自动升级策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetAutoUpgradePolicyResponse> setAutoUpgradePolicy(
        SetAutoUpgradePolicyRequest &request
    );
    // 设置自动备份策略
    //
    // 设置自动备份策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetBackupPolicyResponse> setBackupPolicy(
        SetBackupPolicyRequest &request
    );
    // 设置备份保留策略
    //
    // 设置备份保留策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetBackupRetainPolicyResponse> setBackupRetainPolicy(
        SetBackupRetainPolicyRequest &request
    );
    // 设置binlog本地保留时长
    //
    // 修改指定实例的binlog本地保留时长。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetBinlogClearPolicyResponse> setBinlogClearPolicy(
        SetBinlogClearPolicyRequest &request
    );
    // 重启数据库代理
    //
    // 重启数据库代理。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetInstancesProxyRestartResponse> setInstancesProxyRestart(
        SetInstancesProxyRestartRequest &request
    );
    // 关联LTS配置信息
    //
    // 关联LTS配置信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetLogLtsConfigsResponse> setLogLtsConfigs(
        SetLogLtsConfigsRequest &request
    );
    // 设置跨区域备份策略
    //
    // 设置跨区域备份策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetOffSiteBackupPolicyResponse> setOffSiteBackupPolicy(
        SetOffSiteBackupPolicyRequest &request
    );
    // 设置内核故障的处理策略
    //
    // 设置内核故障的处理策略：优先切换或优先修复。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetRdsDBFaultPolicyResponse> setRdsDBFaultPolicy(
        SetRdsDBFaultPolicyRequest &request
    );
    // 设置秒级监控策略
    //
    // 设置实例秒级监控策略，约五分钟后生效，对于1秒监控和5秒监控，计费方式为按需付费（每小时扣费一次）。
    // 设置只读实例秒级监控与主实例互不影响。
    // 规格变更到4U以下的实例，秒级监控功能会自动关闭。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetSecondLevelMonitorResponse> setSecondLevelMonitor(
        SetSecondLevelMonitorRequest &request
    );
    // 修改安全组
    //
    // 修改安全组
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetSecurityGroupResponse> setSecurityGroup(
        SetSecurityGroupRequest &request
    );
    // 慢日志敏感信息的开关
    //
    // V3慢日志敏感信息的开关
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetSensitiveSlowLogResponse> setSensitiveSlowLog(
        SetSensitiveSlowLogRequest &request
    );
    // 设置自动转储策略
    //
    // 设置自动转储策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetTransferPolicyResponse> setTransferPolicy(
        SetTransferPolicyRequest &request
    );
    // 生成审计日志下载链接
    //
    // 生成审计日志下载链接。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAuditlogDownloadLinkResponse> showAuditlogDownloadLink(
        ShowAuditlogDownloadLinkRequest &request
    );
    // 查询审计日志策略
    //
    // 查询审计日志策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAuditlogPolicyResponse> showAuditlogPolicy(
        ShowAuditlogPolicyRequest &request
    );
    // 查询自动扩容策略
    //
    // 查询实例存储空间自动扩容策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAutoEnlargePolicyResponse> showAutoEnlargePolicy(
        ShowAutoEnlargePolicyRequest &request
    );
    // 查询实例内核小版本自动升级策略
    //
    // 查询实例内核小版本自动升级策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAutoUpgradePolicyResponse> showAutoUpgradePolicy(
        ShowAutoUpgradePolicyRequest &request
    );
    // 查询可用于搭建容灾的主实例或灾备实例
    //
    // 查询可用于搭建容灾的主实例或灾备实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAvailableBuildDrInstanceResponse> showAvailableBuildDrInstance(
        ShowAvailableBuildDrInstanceRequest &request
    );
    // 查询云耀实例的VPC服务信息
    //
    // 查询云耀实例的VPC服务信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAvailableCorsVpcsResponse> showAvailableCorsVpcs(
        ShowAvailableCorsVpcsRequest &request
    );
    // 查询实例可升级的目标版本
    //
    // 查询实例可升级的目标版本
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAvailableVersionResponse> showAvailableVersion(
        ShowAvailableVersionRequest &request
    );
    // 查询实例备份方式（PostgreSQL）
    //
    // 查询备份管理配置接口。目前支持查询备份方式。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupConfigResponse> showBackupConfig(
        ShowBackupConfigRequest &request
    );
    // 获取备份下载链接
    //
    // 获取备份下载链接。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupDownloadLinkResponse> showBackupDownloadLink(
        ShowBackupDownloadLinkRequest &request
    );
    // 查询自动备份策略
    //
    // 查询自动备份策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupPolicyResponse> showBackupPolicy(
        ShowBackupPolicyRequest &request
    );
    // 查询备份保留策略
    //
    // 查询备份保留策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupRetainPolicyResponse> showBackupRetainPolicy(
        ShowBackupRetainPolicyRequest &request
    );
    // 查询备份用量总览
    //
    // 查询备份用量总览
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupUsageResponse> showBackupUsage(
        ShowBackupUsageRequest &request
    );
    // 查询备份空间告警配置
    //
    // 查询备份空间告警配置，未配置时返回默认值。告警关闭时仅返回alarm_enabled字段。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupUsageAlarmConfigResponse> showBackupUsageAlarmConfig(
        ShowBackupUsageAlarmConfigRequest &request
    );
    // 查询备份空间超阈值实例列表
    //
    // 查询当前项目和账号下备份空间使用量超过告警阈值的实例列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBackupUsageExceededInstancesResponse> showBackupUsageExceededInstances(
        ShowBackupUsageExceededInstancesRequest &request
    );
    // 获取binlog本地保留时长
    //
    // 查寻指定实例的binlog本地保留时长。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowBinlogClearPolicyResponse> showBinlogClearPolicy(
        ShowBinlogClearPolicyRequest &request
    );
    // 获取指定参数模板的参数
    //
    // 获取指定参数模板的参数。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowConfigurationResponse> showConfiguration(
        ShowConfigurationRequest &request
    );
    // 查询库级备份包含的库
    //
    // 查询库级备份包含的库
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowDatabaseLevelDatabaseResponse> showDatabaseLevelDatabase(
        ShowDatabaseLevelDatabaseRequest &request
    );
    // 查询实例ipv6域名。
    //
    // 查询实例ipv6域名。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowDnsNameResponse> showDnsName(
        ShowDnsNameRequest &request
    );
    // 查询实例ipv4域名
    //
    // 查询实例ipv4域名
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowDomainNameResponse> showDomainName(
        ShowDomainNameRequest &request
    );
    // 查询跨云容灾复制状态
    //
    // 建立跨云容灾关系后，查询主实例和灾备实例间的复制状态及延迟。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowDrReplicaStatusResponse> showDrReplicaStatus(
        ShowDrReplicaStatusRequest &request
    );
    // 查询实例的drs任务名称
    //
    // 查询实例的drs任务名称
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowDrsJobNameResponse> showDrsJobName(
        ShowDrsJobNameRequest &request
    );
    // 查询历史会话分析的下载信息
    //
    // 查询历史会话分析的下载信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowHistorySessionAnalyseDownloadInfoResponse> showHistorySessionAnalyseDownloadInfo(
        ShowHistorySessionAnalyseDownloadInfoRequest &request
    );
    // 查询冷热分离是否开启
    //
    // 查询冷热分离是否开启
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowHotClodSeparationStatusResponse> showHotClodSeparationStatus(
        ShowHotClodSeparationStatusRequest &request
    );
    // 获取增备策略
    //
    // 获取增备策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowIncreBackupPolicy1Response> showIncreBackupPolicy1(
        ShowIncreBackupPolicy1Request &request
    );
    // 获取指定实例的参数模板
    //
    // 获取指定实例的参数模板。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowInstanceConfigurationResponse> showInstanceConfiguration(
        ShowInstanceConfigurationRequest &request
    );
    // 查询跨区域备份策略
    //
    // 查询跨区域备份策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowOffSiteBackupPolicyResponse> showOffSiteBackupPolicy(
        ShowOffSiteBackupPolicyRequest &request
    );
    // 获取mysql5.7升级mysql8.0预检查结果
    //
    // 获取mysql5.7升级mysql8.0预检查结果
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowPrecheckResultResponse> showPrecheckResult(
        ShowPrecheckResultRequest &request
    );
    // 查询配额
    //
    // 查询当前项目下资源配额情况。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowQuotasResponse> showQuotas(
        ShowQuotasRequest &request
    );
    // 查询重建从机状态
    //
    // 查询重建从机的状态
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowRebuildSlaveStatusResponse> showRebuildSlaveStatus(
        ShowRebuildSlaveStatusRequest &request
    );
    // 查询回收站的回收策略。
    //
    // 查询回收站的回收策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowRecyclePolicyResponse> showRecyclePolicy(
        ShowRecyclePolicyRequest &request
    );
    // 获取实例的复制状态。
    //
    // 获取实例的复制状态。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowReplicationStatusResponse> showReplicationStatus(
        ShowReplicationStatusRequest &request
    );
    // 查询实例重启策略
    //
    // 查询实例重启策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowRestartPolicyResponse> showRestartPolicy(
        ShowRestartPolicyRequest &request
    );
    // 获取已恢复库表信息
    //
    // 获取已恢复库表信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowRestoreTablesResponse> showRestoreTables(
        ShowRestoreTablesRequest &request
    );
    // 查询指定实例的风险版本信息
    //
    // 查询指定实例的风险版本信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowRiskInfoResponse> showRiskInfo(
        ShowRiskInfoRequest &request
    );
    // 查询秒级监控策略
    //
    // 查询实例秒级监控策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowSecondLevelMonitoringResponse> showSecondLevelMonitoring(
        ShowSecondLevelMonitoringRequest &request
    );
    // 查询实例磁盘空间使用量
    //
    // 查询实例磁盘空间使用量。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowStorageUsedSpaceResponse> showStorageUsedSpace(
        ShowStorageUsedSpaceRequest &request
    );
    // 获取任务信息
    //
    // 获取任务信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowTaskDetailResponse> showTaskDetail(
        ShowTaskDetailRequest &request
    );
    // 根据实例id查询TDE状态
    //
    // 根据实例id查询TDE状态
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowTdeStatusResponse> showTdeStatus(
        ShowTdeStatusRequest &request
    );
    // 查询top对象
    //
    // 查询top对象
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowTopObjectsResponse> showTopObjects(
        ShowTopObjectsRequest &request
    );
    // 查询自动转储策略
    //
    // 查询自动转储策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowTransferPolicyResponse> showTransferPolicy(
        ShowTransferPolicyRequest &request
    );
    // 查询大版本检查状态或升级状态
    //
    // 查询大版本检查状态或升级状态。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowUpgradeDbMajorVersionStatusResponse> showUpgradeDbMajorVersionStatus(
        ShowUpgradeDbMajorVersionStatusRequest &request
    );
    // 查询实例的向量存储配置
    //
    // 查询实例的向量存储配置
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowVectorStorageConfigResponse> showVectorStorageConfig(
        ShowVectorStorageConfigRequest &request
    );
    // 手动倒换主备
    //
    // 手动倒换主备.
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartFailoverResponse> startFailover(
        StartFailoverRequest &request
    );
    // 扩容数据库实例的磁盘空间
    //
    // 扩容数据库实例的磁盘空间。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartInstanceEnlargeVolumeActionResponse> startInstanceEnlargeVolumeAction(
        StartInstanceEnlargeVolumeActionRequest &request
    );
    // 数据库实例的磁盘空间缩容
    //
    // 数据库实例的磁盘空间缩容。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartInstanceReduceVolumeActionResponse> startInstanceReduceVolumeAction(
        StartInstanceReduceVolumeActionRequest &request
    );
    // 重启数据库实例
    //
    // 重启数据库实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartInstanceRestartActionResponse> startInstanceRestartAction(
        StartInstanceRestartActionRequest &request
    );
    // 单机转主备实例
    //
    // 单机转主备实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartInstanceSingleToHaActionResponse> startInstanceSingleToHaAction(
        StartInstanceSingleToHaActionRequest &request
    );
    // 设置回收站策略
    //
    // 设置回收站策略。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartRecyclePolicyResponse> startRecyclePolicy(
        StartRecyclePolicyRequest &request
    );
    // 变更数据库实例的规格
    //
    // 变更数据库实例的规格。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartResizeFlavorActionResponse> startResizeFlavorAction(
        StartResizeFlavorActionRequest &request
    );
    // 开启实例
    //
    // 停止实例以节省费用，在停止数据库实例后，支持手动重新开启实例。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartupInstanceResponse> startupInstance(
        StartupInstanceRequest &request
    );
    // 停止备份
    //
    // 停止创建备份
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StopBackupResponse> stopBackup(
        StopBackupRequest &request
    );
    // 停止实例
    //
    // 实例进行关机，通过暂时停止按需实例以节省费用，实例默认停止七天。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StopInstanceResponse> stopInstance(
        StopInstanceRequest &request
    );
    // 开启/关闭/禁用所有SQL限流
    //
    // 开启/关闭/禁用所有SQL限流
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchSqlLimitResponse> switchSqlLimit(
        SwitchSqlLimitRequest &request
    );
    // 设置SSL数据加密
    //
    // 设置SSL数据加密。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchSslResponse> switchSsl(
        SwitchSslRequest &request
    );
    // 手动转储备份
    //
    // 手动转储备份
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<TransferBackupResponse> transferBackup(
        TransferBackupRequest &request
    );
    // 解除节点只读状态接口
    //
    // 解除节点只读状态接口
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UnlockNodeReadonlyStatusResponse> unlockNodeReadonlyStatus(
        UnlockNodeReadonlyStatusRequest &request
    );
    // 修改备份空间告警配置
    //
    // 修改备份空间告警配置，包括告警开关、阈值百分比和增量百分比。关闭告警时不需要传阈值和增量参数。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateBackupUsageAlarmConfigResponse> updateBackupUsageAlarmConfig(
        UpdateBackupUsageAlarmConfigRequest &request
    );
    // 修改参数模板参数
    //
    // 修改参数模板参数。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateConfigurationResponse> updateConfiguration(
        UpdateConfigurationRequest &request
    );
    // 修改内网地址
    //
    // 修改内网地址
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateDataIpResponse> updateDataIp(
        UpdateDataIpRequest &request
    );
    // 修改域名
    //
    // 修改域名
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateDnsNameResponse> updateDnsName(
        UpdateDnsNameRequest &request
    );
    // 修改增备策略
    //
    // 修改增备策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateIncreBackupPolicy1Response> updateIncreBackupPolicy1(
        UpdateIncreBackupPolicy1Request &request
    );
    // 修改实例备注信息
    //
    // 修改指定数据库实例的备注信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateInstanceAliasResponse> updateInstanceAlias(
        UpdateInstanceAliasRequest &request
    );
    // 切换实例备份方式
    //
    // 切换实例备份方式
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateInstanceBackupMethodResponse> updateInstanceBackupMethod(
        UpdateInstanceBackupMethodRequest &request
    );
    // 修改指定实例的参数
    //
    // 修改指定实例的参数。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateInstanceConfigurationResponse> updateInstanceConfiguration(
        UpdateInstanceConfigurationRequest &request
    );
    // 修改指定实例的参数
    //
    // 修改指定实例的参数。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateInstanceConfigurationAsyncResponse> updateInstanceConfigurationAsync(
        UpdateInstanceConfigurationAsyncRequest &request
    );
    // 修改实例名称
    //
    // 修改实例名称。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateInstanceNameResponse> updateInstanceName(
        UpdateInstanceNameRequest &request
    );
    // 修改数据库端口
    //
    // 修改数据库端口
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdatePortResponse> updatePort(
        UpdatePortRequest &request
    );
    // 修改实例稀疏备份策略
    //
    // 修改实例稀疏备份策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateSparseBackupPolicyResponse> updateSparseBackupPolicy(
        UpdateSparseBackupPolicyRequest &request
    );
    // 修改SQL限流
    //
    // 修改SQL限流
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateSqlLimitResponse> updateSqlLimit(
        UpdateSqlLimitRequest &request
    );
    // TDE开关
    //
    // TDE开关。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateTdeStatusResponse> updateTdeStatus(
        UpdateTdeStatusRequest &request
    );
    // 修改时区
    //
    // 修改时区
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateTimeZoneResponse> updateTimeZone(
        UpdateTimeZoneRequest &request
    );
    // RDS实例按需转包周期
    //
    // RDS实例按需转包周期
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateToPeriodResponse> updateToPeriod(
        UpdateToPeriodRequest &request
    );
    // 修改实例的向量存储配置
    //
    // 修改实例的向量存储配置，开启或关闭向量存储功能。该接口为异步接口，返回工作流ID。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateVectorStorageConfigResponse> updateVectorStorageConfig(
        UpdateVectorStorageConfigRequest &request
    );
    // PostgreSQL数据库升级大版本
    //
    // PostgreSQL数据库升级大版本。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpgradeDbMajorVersionResponse> upgradeDbMajorVersion(
        UpgradeDbMajorVersionRequest &request
    );
    // 大版本升级前进行升级检查
    //
    // 大版本升级前进行升级检查。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpgradeDbMajorVersionPreCheckResponse> upgradeDbMajorVersionPreCheck(
        UpgradeDbMajorVersionPreCheckRequest &request
    );
    // 升级内核小版本
    //
    // 对实例进行小版本升级。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpgradeDbVersionResponse> upgradeDbVersion(
        UpgradeDbVersionRequest &request
    );
    // 数据库小版本升级后最后确认操作
    //
    // 数据库小版本升级后最后确认操作
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpgradeDbVersionFinalConfirmResponse> upgradeDbVersionFinalConfirm(
        UpgradeDbVersionFinalConfirmRequest &request
    );
    // 升级内核小版本
    //
    // 对实例进行小版本升级。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpgradeDbVersionNewResponse> upgradeDbVersionNew(
        UpgradeDbVersionNewRequest &request
    );
    // MySQL大版本升级
    //
    // 提供mysql5.7升级mysql8.0的下发接口
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpgradeLargeVersionResponse> upgradeLargeVersion(
        UpgradeLargeVersionRequest &request
    );
    // 上传历史会话分析
    //
    // 上传历史会话分析
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UploadHistorySessionAnalyaseResponse> uploadHistorySessionAnalyase(
        UploadHistorySessionAnalyaseRequest &request
    );

    // 查询API版本列表
    //
    // 查询API版本列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListApiVersionResponse> listApiVersion(
        ListApiVersionRequest &request
    );
    // 查询API版本列表
    //
    // 查询API版本列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListApiVersionNewResponse> listApiVersionNew(
        ListApiVersionNewRequest &request
    );
    // 查询指定的API版本信息
    //
    // 查询指定的API版本信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowApiVersionResponse> showApiVersion(
        ShowApiVersionRequest &request
    );

    // 获取msdtc本机信息
    //
    // 获取msdtc本机信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowMsdtcLocalHostResponse> showMsdtcLocalHost(
        ShowMsdtcLocalHostRequest &request
    );

    // 授权数据库帐号
    //
    // 授权数据库帐号。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<AllowDbUserPrivilegeResponse> allowDbUserPrivilege(
        AllowDbUserPrivilegeRequest &request
    );
    // 创建数据库
    //
    // 创建数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateDatabaseResponse> createDatabase(
        CreateDatabaseRequest &request
    );
    // 创建数据库用户
    //
    // 在指定实例中创建数据库帐号。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateDbUserResponse> createDbUser(
        CreateDbUserRequest &request
    );
    // 删除数据库
    //
    // 删除数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteDatabaseResponse> deleteDatabase(
        DeleteDatabaseRequest &request
    );
    // 删除数据库用户
    //
    // 删除数据库用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteDbUserResponse> deleteDbUser(
        DeleteDbUserRequest &request
    );
    // 查询指定用户的已授权数据库
    //
    // 查询指定用户的已授权数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAuthorizedDatabasesResponse> listAuthorizedDatabases(
        ListAuthorizedDatabasesRequest &request
    );
    // 查询指定数据库的已授权用户
    //
    // 查询指定数据库的已授权用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAuthorizedDbUsersResponse> listAuthorizedDbUsers(
        ListAuthorizedDbUsersRequest &request
    );
    // 查询数据库列表
    //
    // 查询数据库列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDatabasesResponse> listDatabases(
        ListDatabasesRequest &request
    );
    // 查询数据库用户列表
    //
    // 查询数据库用户列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDbUsersResponse> listDbUsers(
        ListDbUsersRequest &request
    );
    // 查询实例代理节点的引擎版本信息
    //
    // 获取某个实例下代理节点的引擎版本信息，用于版本升级判断。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListInstanceAllProxyVersionResponse> listInstanceAllProxyVersion(
        ListInstanceAllProxyVersionRequest &request
    );
    // 重置数据库密码
    //
    // 重置数据库密码.
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ResetPwdResponse> resetPwd(
        ResetPwdRequest &request
    );
    // 解除数据库帐号权限
    //
    // 解除数据库帐号权限。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RevokeResponse> revoke(
        RevokeRequest &request
    );
    // 设置数据库账号密码
    //
    // 设置数据库账号密码
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetDbUserPwdResponse> setDbUserPwd(
        SetDbUserPwdRequest &request
    );
    // 设置数据库用户只读参数
    //
    // 根据业务需求，设置数据库用户只读
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetReadOnlySwitchResponse> setReadOnlySwitch(
        SetReadOnlySwitchRequest &request
    );
    // 查询数据库代理慢日志信息列表
    //
    // 查询数据库代理慢日志信息列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowMySqlProxySlowLogListResponse> showMySqlProxySlowLogList(
        ShowMySqlProxySlowLogListRequest &request
    );
    // 数据库代理绑定解绑弹性公网IP
    //
    // 数据库代理绑定解绑弹性公网IP。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchMySqlProxyEipResponse> switchMySqlProxyEip(
        SwitchMySqlProxyEipRequest &request
    );
    // 更改数据库代理慢日志上报开关
    //
    // 更改数据库代理慢日志上报开关。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchMySqlProxySlowLogResponse> switchMySqlProxySlowLog(
        SwitchMySqlProxySlowLogRequest &request
    );
    // 修改指定实例的数据库备注
    //
    // 修改指定实例中的数据库备注。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateDatabaseResponse> updateDatabase(
        UpdateDatabaseRequest &request
    );
    // 修改数据库用户名备注
    //
    // 修改数据库用户名备注
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateDbUserCommentResponse> updateDbUserComment(
        UpdateDbUserCommentRequest &request
    );
    // 修改实例下用户host信息
    //
    // 修改实例下用户host信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateHostPrivilegeResponse> updateHostPrivilege(
        UpdateHostPrivilegeRequest &request
    );
    // 修改数据库代理端口号
    //
    // 修改数据库代理端口号。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateInstancesProxyPortResponse> updateInstancesProxyPort(
        UpdateInstancesProxyPortRequest &request
    );

    // 授权数据库帐号
    //
    // 在指定实例的数据库中, 设置帐号的权限。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<AllowDbPrivilegeResponse> allowDbPrivilege(
        AllowDbPrivilegeRequest &request
    );
    // 数据库代理规格变更
    //
    // 数据库代理实例进行规格变更。
    // 
    // - 调用接口前，您需要了解API 认证鉴权。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ChangeProxyScaleResponse> changeProxyScale(
        ChangeProxyScaleRequest &request
    );
    // 修改读写分离阈值
    //
    // 修改指定实例的读写分离延时阈值。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ChangeTheDelayThresholdResponse> changeTheDelayThreshold(
        ChangeTheDelayThresholdRequest &request
    );
    // 创建数据库
    //
    // 在指定实例中创建数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreatePostgresqlDatabaseResponse> createPostgresqlDatabase(
        CreatePostgresqlDatabaseRequest &request
    );
    // 创建数据库SCHEMA
    //
    // 在指定实例的数据库中, 创建数据库schema。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreatePostgresqlDatabaseSchemaResponse> createPostgresqlDatabaseSchema(
        CreatePostgresqlDatabaseSchemaRequest &request
    );
    // 创建数据库用户
    //
    // 在指定实例中创建数据库用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreatePostgresqlDbUserResponse> createPostgresqlDbUser(
        CreatePostgresqlDbUserRequest &request
    );
    // 创建插件
    //
    // 在指定数据库上创建插件。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreatePostgresqlExtensionResponse> createPostgresqlExtension(
        CreatePostgresqlExtensionRequest &request
    );
    // 删除数据库
    //
    // 删除数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeletePostgresqlDatabaseResponse> deletePostgresqlDatabase(
        DeletePostgresqlDatabaseRequest &request
    );
    // 删除数据库用户
    //
    // 删除数据库用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeletePostgresqlDbUserResponse> deletePostgresqlDbUser(
        DeletePostgresqlDbUserRequest &request
    );
    // 删除插件
    //
    // 在指定数据库上删除插件。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeletePostgresqlExtensionResponse> deletePostgresqlExtension(
        DeletePostgresqlExtensionRequest &request
    );
    // 授予用户角色
    //
    // 授予用户角色
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ExecutePrivilegeDatabaseUserRoleResponse> executePrivilegeDatabaseUserRole(
        ExecutePrivilegeDatabaseUserRoleRequest &request
    );
    // 撤回用户角色
    //
    // 撤回用户角色
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ExecuteRevokeDatabaseUserRoleResponse> executeRevokeDatabaseUserRole(
        ExecuteRevokeDatabaseUserRoleRequest &request
    );
    // 查询数据库角色信息
    //
    // 查询数据库角色信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDatabaseUserRoleResponse> listDatabaseUserRole(
        ListDatabaseUserRoleRequest &request
    );
    // 查询数据库SCHEMA列表
    //
    // 查询指定实例的数据库SCHEMA列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlDatabaseSchemasResponse> listPostgresqlDatabaseSchemas(
        ListPostgresqlDatabaseSchemasRequest &request
    );
    // 查询数据库列表
    //
    // 查询指定实例中的数据库列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlDatabasesResponse> listPostgresqlDatabases(
        ListPostgresqlDatabasesRequest &request
    );
    // 查询数据库用户列表
    //
    // 在指定实例中查询数据库用户列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlDbUserPaginatedResponse> listPostgresqlDbUserPaginated(
        ListPostgresqlDbUserPaginatedRequest &request
    );
    // 查询插件
    //
    // 获取指定数据库的插件信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPostgresqlExtensionResponse> listPostgresqlExtension(
        ListPostgresqlExtensionRequest &request
    );
    // 解除数据库帐号权限
    //
    // 解除数据库帐号权限
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RevokePostgresqlDbPrivilegeResponse> revokePostgresqlDbPrivilege(
        RevokePostgresqlDbPrivilegeRequest &request
    );
    // 查询数据库代理可变更的规格
    //
    // 查询数据库代理可变更的规格信息。
    // 
    // - 调用接口前，您需要了解API 认证鉴权。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SearchQueryScaleComputeFlavorsResponse> searchQueryScaleComputeFlavors(
        SearchQueryScaleComputeFlavorsRequest &request
    );
    // 查询数据库代理可变更的规格
    //
    // 查询数据库代理可变更的规格信息。
    // 
    // - 调用接口前，您需要了解API 认证鉴权。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SearchQueryScaleFlavorsResponse> searchQueryScaleFlavors(
        SearchQueryScaleFlavorsRequest &request
    );
    // 设置数据库用户权限
    //
    // 设置数据库用户权限：只读或可读写。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetDatabaseUserPrivilegeResponse> setDatabaseUserPrivilege(
        SetDatabaseUserPrivilegeRequest &request
    );
    // 重置数据库帐号密码
    //
    // 重置指定数据库帐号的密码。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetPostgresqlDbUserPwdResponse> setPostgresqlDbUserPwd(
        SetPostgresqlDbUserPwdRequest &request
    );
    // 查询数据库代理信息
    //
    // 查询指定实例的数据库代理详细信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowInformationAboutDatabaseProxyResponse> showInformationAboutDatabaseProxy(
        ShowInformationAboutDatabaseProxyRequest &request
    );
    // 获取实例指定参数的值
    //
    // 获取实例指定参数的值。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowPostgresqlParamValueResponse> showPostgresqlParamValue(
        ShowPostgresqlParamValueRequest &request
    );
    // 查询wal日志恢复时间窗
    //
    // 查询wal日志恢复时间窗
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowRecoveryTimeWindowResponse> showRecoveryTimeWindow(
        ShowRecoveryTimeWindowRequest &request
    );
    // 获取wal日志延迟回放状态
    //
    // 获取wal日志延迟回放状态
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowReplayDelayStatusResponse> showReplayDelayStatus(
        ShowReplayDelayStatusRequest &request
    );
    // 开启数据库代理
    //
    // 为指定实例开启数据库代理。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartDatabaseProxyResponse> startDatabaseProxy(
        StartDatabaseProxyRequest &request
    );
    // 关闭数据库代理
    //
    // 为指定实例关闭数据库代理。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StopDatabaseProxyResponse> stopDatabaseProxy(
        StopDatabaseProxyRequest &request
    );
    // 中止/恢复wal日志回放
    //
    // 中止/恢复wal日志回放
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchLogReplayResponse> switchLogReplay(
        SwitchLogReplayRequest &request
    );
    // 修改数据库owner
    //
    // 修改数据库owner
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateDatabaseOwnerResponse> updateDatabaseOwner(
        UpdateDatabaseOwnerRequest &request
    );
    // 数据库帐号授权
    //
    // 数据库帐号授权。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateDbUserPrivilegeResponse> updateDbUserPrivilege(
        UpdateDbUserPrivilegeRequest &request
    );
    // 修改指定实例的数据库备注
    //
    // 修改指定实例中的数据库备注。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdatePostgresqlDatabaseResponse> updatePostgresqlDatabase(
        UpdatePostgresqlDatabaseRequest &request
    );
    // 修改数据库用户名备注
    //
    // 修改数据库用户名备注
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdatePostgresqlDbUserCommentResponse> updatePostgresqlDbUserComment(
        UpdatePostgresqlDbUserCommentRequest &request
    );
    // 更新插件
    //
    // 在指定数据库上更新插件。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdatePostgresqlExtensionResponse> updatePostgresqlExtension(
        UpdatePostgresqlExtensionRequest &request
    );
    // 修改实例指定参数的值
    //
    // 修改实例指定参数的值。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdatePostgresqlParameterValueResponse> updatePostgresqlParameterValue(
        UpdatePostgresqlParameterValueRequest &request
    );
    // 修改读写分离权重
    //
    // 修改指定实例的读写分离权重。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateReadWeightResponse> updateReadWeight(
        UpdateReadWeightRequest &request
    );

    // 一键kill会话
    //
    // 一键kill会话
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateIntelligentKillSessionResponse> createIntelligentKillSession(
        CreateIntelligentKillSessionRequest &request
    );
    // 查询无索引表诊断数据
    //
    // 查询无索引表诊断数据
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<GetInstancesNoIndexTablesResponse> getInstancesNoIndexTables(
        GetInstancesNoIndexTablesRequest &request
    );
    // 查询资源利用率
    //
    // 查询资源利用率
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<GetInstancesOpsResourceUsageResponse> getInstancesOpsResourceUsage(
        GetInstancesOpsResourceUsageRequest &request
    );
    // 查询自治限流规则
    //
    // 查询自治限流规则
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<QueryAutoSqlLimitingResponse> queryAutoSqlLimiting(
        QueryAutoSqlLimitingRequest &request
    );
    // 触发审计日志轮转
    //
    // 触发审计日志轮转
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RotateAuditLogResponse> rotateAuditLog(
        RotateAuditLogRequest &request
    );
    // 查询可收缩委托策略
    //
    // 查询可收缩委托策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAgencyPolicyResponse> showAgencyPolicy(
        ShowAgencyPolicyRequest &request
    );
    // 查询当前用户自动告警配置
    //
    // 查询当前用户自动告警配置
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowAutoCesAlarmResponse> showAutoCesAlarm(
        ShowAutoCesAlarmRequest &request
    );
    // 查询磁盘容量趋势诊断结果
    //
    // 查询磁盘容量趋势诊断结果
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowDiskSpaceDiagnosisResponse> showDiskSpaceDiagnosis(
        ShowDiskSpaceDiagnosisRequest &request
    );
    // 查询一键kill会话历史
    //
    // 查询一键kill会话历史
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowIntelligentKillSessionHistoryResponse> showIntelligentKillSessionHistory(
        ShowIntelligentKillSessionHistoryRequest &request
    );
    // 查询一键kill会话实时统计信息
    //
    // 查询一键kill会话实时统计信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowIntelligentKillSessionStatisticResponse> showIntelligentKillSessionStatistic(
        ShowIntelligentKillSessionStatisticRequest &request
    );
    // 查询诊断项sql详情
    //
    // 查询诊断项sql详情
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowSqlDiagnosisResponse> showSqlDiagnosis(
        ShowSqlDiagnosisRequest &request
    );

    // 授权数据库帐号
    //
    // 授权数据库帐号。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<AllowSqlserverDbUserPrivilegeResponse> allowSqlserverDbUserPrivilege(
        AllowSqlserverDbUserPrivilegeRequest &request
    );
    // 添加MSDTC
    //
    // 添加MSDTC相关主机host地址
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchAddMsdtcsResponse> batchAddMsdtcs(
        BatchAddMsdtcsRequest &request
    );
    // 批量修改发布
    //
    // 批量修改发布。只支持批量修改快照策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchModifyPublicationResponse> batchModifyPublication(
        BatchModifyPublicationRequest &request
    );
    // 批量修改订阅
    //
    // 批量修改订阅
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<BatchModifySubscriptionResponse> batchModifySubscription(
        BatchModifySubscriptionRequest &request
    );
    // 查询发布监控信息
    //
    // 查询发布监控信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CollectPublicationMonitorResponse> collectPublicationMonitor(
        CollectPublicationMonitorRequest &request
    );
    // 查询订阅监控信息
    //
    // 查询订阅监控信息。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CollectSubscriptionMonitorResponse> collectSubscriptionMonitor(
        CollectSubscriptionMonitorRequest &request
    );
    // 复制数据库
    //
    // 复制数据库
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CopyDatabaseResponse> copyDatabase(
        CopyDatabaseRequest &request
    );
    // 给当前实例配置分发服务器
    //
    // 给当前实例配置分发服务器
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateDistributionResponse> createDistribution(
        CreateDistributionRequest &request
    );
    // 创建数据库定时任务策略
    //
    // 创建数据库定时任务策略。每个类型最多只能创建100个自定义策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateJobScheduleResponse> createJobSchedule(
        CreateJobScheduleRequest &request
    );
    // 创建发布
    //
    // 创建发布
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreatePublicationResponse> createPublication(
        CreatePublicationRequest &request
    );
    // 创建数据库
    //
    // 创建数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateSqlserverDatabaseResponse> createSqlserverDatabase(
        CreateSqlserverDatabaseRequest &request
    );
    // 创建数据库用户
    //
    // 创建数据库用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateSqlserverDbUserResponse> createSqlserverDbUser(
        CreateSqlserverDbUserRequest &request
    );
    // 创建订阅
    //
    // 创建订阅
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateSubscriptionResponse> createSubscription(
        CreateSubscriptionRequest &request
    );
    // 删除当前实例的分发服务器
    //
    // 删除当前实例的分发服务器
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteDistributionResponse> deleteDistribution(
        DeleteDistributionRequest &request
    );
    // 删除数据库定时任务策略
    //
    // 删除数据库定时任务策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteJobScheduleResponse> deleteJobSchedule(
        DeleteJobScheduleRequest &request
    );
    // 删除MSDTC
    //
    // 删除MSDTC相关主机host地址
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteMsdtcLocalHostResponse> deleteMsdtcLocalHost(
        DeleteMsdtcLocalHostRequest &request
    );
    // 删除发布
    //
    // 删除发布
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeletePublicationResponse> deletePublication(
        DeletePublicationRequest &request
    );
    // 删除数据库
    //
    // 删除数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteSqlserverDatabaseResponse> deleteSqlserverDatabase(
        DeleteSqlserverDatabaseRequest &request
    );
    // 删除数据库
    //
    // 删除数据库。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteSqlserverDatabaseExResponse> deleteSqlserverDatabaseEx(
        DeleteSqlserverDatabaseExRequest &request
    );
    // 删除数据库用户
    //
    // 删除数据库用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteSqlserverDbUserResponse> deleteSqlserverDbUser(
        DeleteSqlserverDbUserRequest &request
    );
    // 删除订阅
    //
    // 删除订阅
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteSubscriptionResponse> deleteSubscription(
        DeleteSubscriptionRequest &request
    );
    // 查询指定数据库的已授权用户
    //
    // 查询指定数据库的已授权用户。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAuthorizedSqlserverDbUsersResponse> listAuthorizedSqlserverDbUsers(
        ListAuthorizedSqlserverDbUsersRequest &request
    );
    // 查询云市场服务商列表
    //
    // 查询云市场服务商列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListBusinessPartnersResponse> listBusinessPartners(
        ListBusinessPartnersRequest &request
    );
    // 查询数据库代理作业执行历史步骤
    //
    // 查询数据库代理作业执行历史步骤。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDbAgentJobHistoryStepsResponse> listDbAgentJobHistorySteps(
        ListDbAgentJobHistoryStepsRequest &request
    );
    // 查询数据库代理作业执行历史
    //
    // 查询数据库代理作业执行历史。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDbAgentJobHistorysResponse> listDbAgentJobHistorys(
        ListDbAgentJobHistorysRequest &request
    );
    // 查询数据库代理作业列表
    //
    // 查询数据库代理作业列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDbAgentJobsResponse> listDbAgentJobs(
        ListDbAgentJobsRequest &request
    );
    // 查询当前实例配置的分发服务器
    //
    // 查询当前实例配置的分发服务器
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDistributionResponse> listDistribution(
        ListDistributionRequest &request
    );
    // 查询可配置为当前实例分发服务器的实例列表
    //
    // 查询可配置为当前实例分发服务器的实例列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListDistributorInstancesResponse> listDistributorInstances(
        ListDistributorInstancesRequest &request
    );
    // 查询数据库定时任务策略
    //
    // 查询数据库定时任务策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListJobSchedulesResponse> listJobSchedules(
        ListJobSchedulesRequest &request
    );
    // 查询云市场引擎商品列表
    //
    // 查询云市场引擎商品列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListMarketplaceEngineProductsResponse> listMarketplaceEngineProducts(
        ListMarketplaceEngineProductsRequest &request
    );
    // 查询MSDTC的hosts信息
    //
    // 查询MSDTC的hosts信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListMsdtcHostsResponse> listMsdtcHosts(
        ListMsdtcHostsRequest &request
    );
    // 查询实例发布信息
    //
    // 查询实例发布信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPublicationsResponse> listPublications(
        ListPublicationsRequest &request
    );
    // 查询实例可选的发布
    //
    // 查询实例可选的RDS for SQL Server实例的发布
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListPublications4SubscriptionResponse> listPublications4Subscription(
        ListPublications4SubscriptionRequest &request
    );
    // 查询远程SQL Server数据库列表
    //
    // 查询远程SQL Server数据库列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListRemoteDbResponse> listRemoteDb(
        ListRemoteDbRequest &request
    );
    // 查询发布订阅报错列表
    //
    // 查询发布订阅报错列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListReplicationErrorsResponse> listReplicationErrors(
        ListReplicationErrorsRequest &request
    );
    // 查询发布订阅配置文件列表
    //
    // 查询发布订阅配置文件列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListReplicationProfilesResponse> listReplicationProfiles(
        ListReplicationProfilesRequest &request
    );
    // 查询数据库列表
    //
    // 查询数据库列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSqlserverDatabasesResponse> listSqlserverDatabases(
        ListSqlserverDatabasesRequest &request
    );
    // 查询数据库用户列表
    //
    // 查询数据库用户列表。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSqlserverDbUsersResponse> listSqlserverDbUsers(
        ListSqlserverDbUsersRequest &request
    );
    // 查询可配置为当前实例订阅服务器的实例列表
    //
    // 查询可配置为当前实例订阅服务器的实例列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSubscriberInstancesResponse> listSubscriberInstances(
        ListSubscriberInstancesRequest &request
    );
    // 查询实例订阅信息
    //
    // 查询实例订阅信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSubscriptionsResponse> listSubscriptions(
        ListSubscriptionsRequest &request
    );
    // 修改实例字符集
    //
    // 修改实例字符集。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyCollationResponse> modifyCollation(
        ModifyCollationRequest &request
    );
    // 修改数据库代理作业
    //
    // 修改数据库代理作业。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyDbAgentJobResponse> modifyDbAgentJob(
        ModifyDbAgentJobRequest &request
    );
    // 修改数据库定时任务策略
    //
    // 修改数据库定时任务策略
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyJobScheduleResponse> modifyJobSchedule(
        ModifyJobScheduleRequest &request
    );
    // 修改发布
    //
    // 修改发布
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifyPublicationResponse> modifyPublication(
        ModifyPublicationRequest &request
    );
    // 重新生成发布快照
    //
    // 重新生成发布快照。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RefreshPublicationSnapshotResponse> refreshPublicationSnapshot(
        RefreshPublicationSnapshotRequest &request
    );
    // 重新生成订阅
    //
    // 重新生成订阅。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RefreshSubscriptionResponse> refreshSubscription(
        RefreshSubscriptionRequest &request
    );
    // 重启数据库代理作业
    //
    // 重启数据库代理作业。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestartDbAgentJobResponse> restartDbAgentJob(
        RestartDbAgentJobRequest &request
    );
    // 解除数据库帐号权限
    //
    // 解除数据库帐号权限。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RevokeSqlserverDbUserPrivilegeResponse> revokeSqlserverDbUserPrivilege(
        RevokeSqlserverDbUserPrivilegeRequest &request
    );
    // 收缩数据库日志
    //
    // 收缩数据库日志
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetInstancesDbShrinkResponse> setInstancesDbShrink(
        SetInstancesDbShrinkRequest &request
    );
    // 收缩数据库日志
    //
    // 收缩数据库日志
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SetInstancesNewDbShrinkResponse> setInstancesNewDbShrink(
        SetInstancesNewDbShrinkRequest &request
    );
    // 禁用启动切换数据库代理作业
    //
    // 禁用启动切换数据库代理作业。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchDbAgentJobResponse> switchDbAgentJob(
        SwitchDbAgentJobRequest &request
    );
    // 同步发布订阅元数据
    //
    // 同步发布订阅元数据。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SyncReplicationMetadataResponse> syncReplicationMetadata(
        SyncReplicationMetadataRequest &request
    );
    // 更新统计信息
    //
    // 更新统计信息
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<UpdateStatisticsResponse> updateStatistics(
        UpdateStatisticsRequest &request
    );
    // 登录测试
    //
    // RDS for SQL Server实例间或与远程SQL Server数据库的连通性测试
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ValidateInstanceConnectionResponse> validateInstanceConnection(
        ValidateInstanceConnectionRequest &request
    );

    // 关闭自治限流
    //
    // 关闭指定实例的自治限流功能。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CloseAutoSqlLimitingResponse> closeAutoSqlLimiting(
        CloseAutoSqlLimitingRequest &request
    );
    // 查询sql统计列表
    //
    // 查询sql统计列表
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSqlStatisticsResponse> listSqlStatistics(
        ListSqlStatisticsRequest &request
    );
    // 设置自治限流
    //
    // 设置指定实例的自治限流功能。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<OpenAutoSqlLimitingResponse> openAutoSqlLimiting(
        OpenAutoSqlLimitingRequest &request
    );
    // sql统计视图重置
    //
    // sql统计视图重置
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ResetViewSqlStatisticsResponse> resetViewSqlStatistics(
        ResetViewSqlStatisticsRequest &request
    );

    // 创建Supabase应用
    //
    // 创建Supabase应用。支持两类路径：
    // 1) 同时创建托管的PostgreSQL实例（manage_type&#x3D;newly_instance）；
    // 2) 关联已有PostgreSQL实例（manage_type&#x3D;existed_instance）。
    // 异步接口，返回job_id（按需）或order_id（包周期）。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<CreateSupabaseApplicationResponse> createSupabaseApplication(
        CreateSupabaseApplicationRequest &request
    );
    // 删除Supabase应用
    //
    // 删除Supabase应用。仅删除应用本身，保留底层PG实例及关联关系。
    // 注：HTTP无请求体，delete_instance字段不对外暴露，恒为仅删应用。
    // PG级联删除为反向触发（PG删→自动删关联Supabase）。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<DeleteSupabaseApplicationResponse> deleteSupabaseApplication(
        DeleteSupabaseApplicationRequest &request
    );
    // 查询AI应用列表
    //
    // 查询AI应用列表，含应用状态和关联PG实例信息。删除应用前通常先调此接口定位目标。支持按type过滤Supabase应用。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListAiApplicationsResponse> listAiApplications(
        ListAiApplicationsRequest &request
    );
    // 查询Supabase应用ApiKey列表
    //
    // 分页查询ApiKey元数据。列表不含明文。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSupabaseApplicationApiKeysResponse> listSupabaseApplicationApiKeys(
        ListSupabaseApplicationApiKeysRequest &request
    );
    // 查询Supabase应用规格列表
    //
    // 查询可用规格，含每个AZ的可售状态和支持版本。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ListSupabaseApplicationFlavorsResponse> listSupabaseApplicationFlavors(
        ListSupabaseApplicationFlavorsRequest &request
    );
    // 修改Supabase应用Auth配置
    //
    // 部分更新：仅更新传入的非空字段，省略字段保留原值（@JsonInclude NON_EMPTY）。
    // enable_github&#x3D;false时清空github子字段；enable_email_sign_up&#x3D;false时清空smtp_config子字段。
    // 秘密字段（smtp_pwd、oauth_client_secret）需通过受控方式输入，show不返回故不会回显覆盖。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifySupabaseApplicationAuthConfigResponse> modifySupabaseApplicationAuthConfig(
        ModifySupabaseApplicationAuthConfigRequest &request
    );
    // 修改Supabase应用密码
    //
    // 可单独修改应用密码或实例密码，但不能同时为空。不修改底层PG其他账号。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifySupabaseApplicationPasswordResponse> modifySupabaseApplicationPassword(
        ModifySupabaseApplicationPasswordRequest &request
    );
    // 修改Supabase应用Storage配置
    //
    // enabled&#x3D;false时bucket_name/ak/sk必须全空；enabled&#x3D;true时全必填。
    // show不返回sk，故部分更新省略sk即保留。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ModifySupabaseApplicationStorageResponse> modifySupabaseApplicationStorage(
        ModifySupabaseApplicationStorageRequest &request
    );
    // 重置Supabase应用ApiKey
    //
    // 异步重置ApiKey。agent异步动作成功后，旧Key置deleted、新Key置normal，同事务原子切换。
    // 新Key不沿用旧Key ID。返回job_id，需轮询list_job_info。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ResetSupabaseApplicationApiKeyResponse> resetSupabaseApplicationApiKey(
        ResetSupabaseApplicationApiKeyRequest &request
    );
    // 重启Supabase应用
    //
    // 异步重启Supabase应用。返回job_id，需轮询list_job_info。无requestBody。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<RestartSupabaseApplicationResponse> restartSupabaseApplication(
        RestartSupabaseApplicationRequest &request
    );
    // 查询Supabase应用详情
    //
    // 查询Supabase应用详情，含运行状态、关联PG、SSL/EIP/Storage配置等。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowSupabaseApplicationResponse> showSupabaseApplication(
        ShowSupabaseApplicationRequest &request
    );
    // 查询Supabase应用ApiKey明文值
    //
    // 受控查看指定ApiKey的明文值。敏感操作，需明确授权。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowSupabaseApplicationApiKeyValueResponse> showSupabaseApplicationApiKeyValue(
        ShowSupabaseApplicationApiKeyValueRequest &request
    );
    // 查询Supabase应用Auth配置
    //
    // 查询Auth配置。敏感秘密（smtp_pwd、oauth_client_secret）在响应中省略，非脱敏占位。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<ShowSupabaseApplicationAuthConfigResponse> showSupabaseApplicationAuthConfig(
        ShowSupabaseApplicationAuthConfigRequest &request
    );
    // 启动Supabase应用
    //
    // 异步启动Supabase应用。返回job_id，需轮询list_job_info。无requestBody。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StartSupabaseApplicationResponse> startSupabaseApplication(
        StartSupabaseApplicationRequest &request
    );
    // 停止Supabase应用
    //
    // 异步停止Supabase应用。返回job_id，需轮询list_job_info。无requestBody。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<StopSupabaseApplicationResponse> stopSupabaseApplication(
        StopSupabaseApplicationRequest &request
    );
    // 绑定或解绑Supabase应用EIP
    //
    // 异步绑定/解绑EIP。is_bind&#x3D;true时public_ip_id和public_ip_address必填。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchSupabaseApplicationEipBindResponse> switchSupabaseApplicationEipBind(
        SwitchSupabaseApplicationEipBindRequest &request
    );
    // 开启或关闭Supabase应用SSL
    //
    // 异步开关SSL。enable_ssl&#x3D;false时cert_id必须为空；enable_ssl&#x3D;true时cert_id必填。
    // SSL切换后需手动同步Auth相关URL协议（http&lt;-&gt;https），否则认证可能故障。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<SwitchSupabaseApplicationSslResponse> switchSupabaseApplicationSsl(
        SwitchSupabaseApplicationSslRequest &request
    );

    // 根据实例ID和管理网子网信息，返回可用的数据子网
    //
    // 根据实例ID和管理网子网信息，返回可用的数据子网。
    // 
    // Please refer to HUAWEI cloud API Explorer for details.
    std::shared_ptr<GetAvailableVpcsResponse> getAvailableVpcs(
        GetAvailableVpcsRequest &request
    );


private:
#if defined(WIN32) || defined(__WIN32__) || defined(_WIN32) || defined(_MSC_VER)
    std::string parameterToString(utility::string_t value);
#endif
    std::string parameterToString(std::string value);
    std::string parameterToString(int32_t value);
    std::string parameterToString(int64_t value);
    std::string parameterToString(float value);
    std::string parameterToString(double value);
    std::string parameterToString(const Object& obj);
    std::string parameterToString(const utility::datetime &value);

    template<class T>
    std::string parameterToString(const std::vector<T> &value)
    {
        std::stringstream ss;
        for( size_t i = 0; i < value.size(); i++)
        {
            if (i > 0) {
                ss << ", ";
            }
            ss << parameterToString(value[i]);
        }

    return ss.str();
    }

    template<class T>
    std::string parameterToString(const std::shared_ptr<T> &value)
    {
        return parameterToString(*value.get());
    }

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};

}
}
}
}

template class HUAWEICLOUD_RDS_V3_EXPORT ::HuaweiCloud::Sdk::Core::ClientBuilder<::HuaweiCloud::Sdk::Rds::V3::RdsClient>;

#endif // HUAWEICLOUD_SDK_RDS_V3_RdsClient_H_


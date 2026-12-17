
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateCnadAdvancedAlarmConfigResponse_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateCnadAdvancedAlarmConfigResponse_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  UpdateCnadAdvancedAlarmConfigResponse
    : public ModelBase, public HttpResponse
{
public:
    UpdateCnadAdvancedAlarmConfigResponse();
    virtual ~UpdateCnadAdvancedAlarmConfigResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateCnadAdvancedAlarmConfigResponse members

    /// <summary>
    /// id
    /// </summary>

    std::string getAlarmId() const;
    bool alarmIdIsSet() const;
    void unsetalarmId();
    void setAlarmId(const std::string& value);

    /// <summary>
    /// 告警通知配置名称
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// 告警通知配置是否开启
    /// </summary>

    bool isIsEnabled() const;
    bool isEnabledIsSet() const;
    void unsetisEnabled();
    void setIsEnabled(bool value);

    /// <summary>
    /// topic
    /// </summary>

    std::string getTopicUrn() const;
    bool topicUrnIsSet() const;
    void unsettopicUrn();
    void setTopicUrn(const std::string& value);

    /// <summary>
    /// 企业项目id
    /// </summary>

    std::string getEnterpriseProjectId() const;
    bool enterpriseProjectIdIsSet() const;
    void unsetenterpriseProjectId();
    void setEnterpriseProjectId(const std::string& value);

    /// <summary>
    /// 更新时间，13位毫秒级时间戳
    /// </summary>

    int64_t getUpdateTime() const;
    bool updateTimeIsSet() const;
    void unsetupdateTime();
    void setUpdateTime(int64_t value);

    /// <summary>
    /// ddos攻击事件是否通知
    /// </summary>

    bool isIsNotifyDdos() const;
    bool isNotifyDdosIsSet() const;
    void unsetisNotifyDdos();
    void setIsNotifyDdos(bool value);

    /// <summary>
    /// 黑洞事件是否通知
    /// </summary>

    bool isIsNotifyBlackhole() const;
    bool isNotifyBlackholeIsSet() const;
    void unsetisNotifyBlackhole();
    void setIsNotifyBlackhole(bool value);


protected:
    std::string alarmId_;
    bool alarmIdIsSet_;
    std::string name_;
    bool nameIsSet_;
    bool isEnabled_;
    bool isEnabledIsSet_;
    std::string topicUrn_;
    bool topicUrnIsSet_;
    std::string enterpriseProjectId_;
    bool enterpriseProjectIdIsSet_;
    int64_t updateTime_;
    bool updateTimeIsSet_;
    bool isNotifyDdos_;
    bool isNotifyDdosIsSet_;
    bool isNotifyBlackhole_;
    bool isNotifyBlackholeIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateCnadAdvancedAlarmConfigResponse_H_

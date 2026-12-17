
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateAdvancedAlarmConfigRequestBody_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateAdvancedAlarmConfigRequestBody_H_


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
/// 更新告警通知配置
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  UpdateAdvancedAlarmConfigRequestBody
    : public ModelBase
{
public:
    UpdateAdvancedAlarmConfigRequestBody();
    virtual ~UpdateAdvancedAlarmConfigRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateAdvancedAlarmConfigRequestBody members

    /// <summary>
    /// 告警通知配置是否开启
    /// </summary>

    bool isIsEnabled() const;
    bool isEnabledIsSet() const;
    void unsetisEnabled();
    void setIsEnabled(bool value);

    /// <summary>
    /// 告警通知配置名称
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// topic
    /// </summary>

    std::string getTopicUrn() const;
    bool topicUrnIsSet() const;
    void unsettopicUrn();
    void setTopicUrn(const std::string& value);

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
    bool isEnabled_;
    bool isEnabledIsSet_;
    std::string name_;
    bool nameIsSet_;
    std::string topicUrn_;
    bool topicUrnIsSet_;
    bool isNotifyDdos_;
    bool isNotifyDdosIsSet_;
    bool isNotifyBlackhole_;
    bool isNotifyBlackholeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateAdvancedAlarmConfigRequestBody_H_

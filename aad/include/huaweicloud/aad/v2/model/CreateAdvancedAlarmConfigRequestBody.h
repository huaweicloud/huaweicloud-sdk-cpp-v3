
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateAdvancedAlarmConfigRequestBody_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateAdvancedAlarmConfigRequestBody_H_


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
/// 创建高级告警通知配置信息
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  CreateAdvancedAlarmConfigRequestBody
    : public ModelBase
{
public:
    CreateAdvancedAlarmConfigRequestBody();
    virtual ~CreateAdvancedAlarmConfigRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateAdvancedAlarmConfigRequestBody members

    /// <summary>
    /// 是否开启，默认开启
    /// </summary>

    bool isIsEnabled() const;
    bool isEnabledIsSet() const;
    void unsetisEnabled();
    void setIsEnabled(bool value);

    /// <summary>
    /// 企业项目id
    /// </summary>

    std::string getEnterpriseProjectId() const;
    bool enterpriseProjectIdIsSet() const;
    void unsetenterpriseProjectId();
    void setEnterpriseProjectId(const std::string& value);

    /// <summary>
    /// 告警通知配置名称，只能由数字、字母、中划线、下划线和英文句点组成,且不能超过64个字符长度。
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
    std::string enterpriseProjectId_;
    bool enterpriseProjectIdIsSet_;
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

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateAdvancedAlarmConfigRequestBody_H_

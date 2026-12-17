
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateFrequencyControlRuleRequestBody_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateFrequencyControlRuleRequestBody_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/aad/v2/model/FrequencyControlCondition.h>
#include <string>
#include <huaweicloud/aad/v2/model/ActionInfo.h>
#include <vector>
#include <huaweicloud/aad/v2/model/TagCondition.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  UpdateFrequencyControlRuleRequestBody
    : public ModelBase
{
public:
    UpdateFrequencyControlRuleRequestBody();
    virtual ~UpdateFrequencyControlRuleRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateFrequencyControlRuleRequestBody members

    /// <summary>
    /// 规则名称。只能由中文、字母、数字、下划线、连字符、冒号和英文句号组成，且不能超过128个字符长度。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// 限速频率，单位为次，范围为1~2147483647（即2^31-1）。
    /// </summary>

    int32_t getLimitNum() const;
    bool limitNumIsSet() const;
    void unsetlimitNum();
    void setLimitNum(int32_t value);

    /// <summary>
    /// 限速周期，单位为秒，范围1~3600。
    /// </summary>

    int32_t getLimitPeriod() const;
    bool limitPeriodIsSet() const;
    void unsetlimitPeriod();
    void setLimitPeriod(int32_t value);

    /// <summary>
    /// 阻断时长，单位为秒，范围0~65535。仅防护动作为阻断（BLOCK）时生效。
    /// </summary>

    int32_t getLockTime() const;
    bool lockTimeIsSet() const;
    void unsetlockTime();
    void setLockTime(int32_t value);

    /// <summary>
    /// 限速模式：源限速、目的限速。 源限速： - ip：IP限速，根据IP区分单个Web访问者。 - cookie：用户限速，根据Cookie键值区分单个Web访问者。 - header：用户限速，根据Header区分单个Web访问者。 - other：根据Referer（自定义请求访问的来源）字段区分单个Web访问者。  目的限速： - policy：策略限速。 - domain：域名限速。 - url：url限速。
    /// </summary>

    std::string getTagType() const;
    bool tagTypeIsSet() const;
    void unsettagType();
    void setTagType(const std::string& value);

    /// <summary>
    /// 用户标识，当限速模式为用户限速（cookie或header）时，需要传该参数。只能由字母、数字、下划线、连字符和英文句号组成，且不能超过2048个字符长度。 选择cookie时，设置cookie字段名，即用户需要根据网站实际情况配置唯一可识别Web访问者的cookie中的某属性变量名。用户标识的cookie，不支持正则，必须完全匹配。例如：如果网站使用cookie中的某个字段name唯一标识用户，那么可以选取name字段来区分Web访问者。 选择header时，设置需要防护的自定义HTTP首部，即用户需要根据网站实际情况配置可识别Web访问者的HTTP首部。
    /// </summary>

    std::string getTagIndex() const;
    bool tagIndexIsSet() const;
    void unsettagIndex();
    void setTagIndex(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    TagCondition getTagCondition() const;
    bool tagConditionIsSet() const;
    void unsettagCondition();
    void setTagCondition(const TagCondition& value);

    /// <summary>
    /// 
    /// </summary>

    ActionInfo getAction() const;
    bool actionIsSet() const;
    void unsetaction();
    void setAction(const ActionInfo& value);

    /// <summary>
    /// 限速条件。
    /// </summary>

    std::vector<FrequencyControlCondition>& getConditions();
    bool conditionsIsSet() const;
    void unsetconditions();
    void setConditions(const std::vector<FrequencyControlCondition>& value);

    /// <summary>
    /// 放行频率，单位为次，范围为0~limit_num值，周期同限速周期。当防护动作类型为dynamic_block（动态阻断）时，传该字段必填数。
    /// </summary>

    int32_t getUnlockNum() const;
    bool unlockNumIsSet() const;
    void unsetunlockNum();
    void setUnlockNum(int32_t value);

    /// <summary>
    /// 域名聚合统计。不支持策略限速。 - true：开启。 - false：关闭。
    /// </summary>

    bool isDomainAggregation() const;
    bool domainAggregationIsSet() const;
    void unsetdomainAggregation();
    void setDomainAggregation(bool value);

    /// <summary>
    /// 全局计数。仅支持源限速，目的限速模式下默认开启。 - true：开启。 - false：关闭。
    /// </summary>

    bool isRegionAggregation() const;
    bool regionAggregationIsSet() const;
    void unsetregionAggregation();
    void setRegionAggregation(bool value);

    /// <summary>
    /// 锁定验证。防护动作为人机验证时，可设置锁定验证时间。当人机验证未通过，在设定时间内的访问都要进行验证。 输入值必须在0到3600之间，当值大于0时，不能小于limit_period限速周期。
    /// </summary>

    int32_t getCaptchaLockTime() const;
    bool captchaLockTimeIsSet() const;
    void unsetcaptchaLockTime();
    void setCaptchaLockTime(int32_t value);


protected:
    std::string name_;
    bool nameIsSet_;
    int32_t limitNum_;
    bool limitNumIsSet_;
    int32_t limitPeriod_;
    bool limitPeriodIsSet_;
    int32_t lockTime_;
    bool lockTimeIsSet_;
    std::string tagType_;
    bool tagTypeIsSet_;
    std::string tagIndex_;
    bool tagIndexIsSet_;
    TagCondition tagCondition_;
    bool tagConditionIsSet_;
    ActionInfo action_;
    bool actionIsSet_;
    std::vector<FrequencyControlCondition> conditions_;
    bool conditionsIsSet_;
    int32_t unlockNum_;
    bool unlockNumIsSet_;
    bool domainAggregation_;
    bool domainAggregationIsSet_;
    bool regionAggregation_;
    bool regionAggregationIsSet_;
    int32_t captchaLockTime_;
    bool captchaLockTimeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateFrequencyControlRuleRequestBody_H_

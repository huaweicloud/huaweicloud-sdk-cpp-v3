
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_AddFrequencyControlRuleResponse_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_AddFrequencyControlRuleResponse_H_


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
/// Response Object
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  AddFrequencyControlRuleResponse
    : public ModelBase, public HttpResponse
{
public:
    AddFrequencyControlRuleResponse();
    virtual ~AddFrequencyControlRuleResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// AddFrequencyControlRuleResponse members

    /// <summary>
    /// 规则名称。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// 限速频率。
    /// </summary>

    std::string getLimitNum() const;
    bool limitNumIsSet() const;
    void unsetlimitNum();
    void setLimitNum(const std::string& value);

    /// <summary>
    /// 限速周期。
    /// </summary>

    std::string getLimitPeriod() const;
    bool limitPeriodIsSet() const;
    void unsetlimitPeriod();
    void setLimitPeriod(const std::string& value);

    /// <summary>
    /// 阻断时长。
    /// </summary>

    std::string getLockTime() const;
    bool lockTimeIsSet() const;
    void unsetlockTime();
    void setLockTime(const std::string& value);

    /// <summary>
    /// 限速模式。
    /// </summary>

    std::string getTagType() const;
    bool tagTypeIsSet() const;
    void unsettagType();
    void setTagType(const std::string& value);

    /// <summary>
    /// 用户标识。
    /// </summary>

    std::string getTagIndex() const;
    bool tagIndexIsSet() const;
    void unsettagIndex();
    void setTagIndex(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    ActionInfo getAction() const;
    bool actionIsSet() const;
    void unsetaction();
    void setAction(const ActionInfo& value);

    /// <summary>
    /// 
    /// </summary>

    TagCondition getTagCondition() const;
    bool tagConditionIsSet() const;
    void unsettagCondition();
    void setTagCondition(const TagCondition& value);

    /// <summary>
    /// 规则ID。
    /// </summary>

    std::string getId() const;
    bool idIsSet() const;
    void unsetid();
    void setId(const std::string& value);

    /// <summary>
    /// 限速条件。
    /// </summary>

    std::vector<FrequencyControlCondition>& getConditions();
    bool conditionsIsSet() const;
    void unsetconditions();
    void setConditions(const std::vector<FrequencyControlCondition>& value);

    /// <summary>
    /// 域名聚合统计。
    /// </summary>

    bool isDomainAggregation() const;
    bool domainAggregationIsSet() const;
    void unsetdomainAggregation();
    void setDomainAggregation(bool value);

    /// <summary>
    /// 全局计数。
    /// </summary>

    bool isRegionAggregation() const;
    bool regionAggregationIsSet() const;
    void unsetregionAggregation();
    void setRegionAggregation(bool value);

    /// <summary>
    /// 锁定验证。
    /// </summary>

    int32_t getCaptchaLockTime() const;
    bool captchaLockTimeIsSet() const;
    void unsetcaptchaLockTime();
    void setCaptchaLockTime(int32_t value);

    /// <summary>
    /// 生效时间，是否灰度生效。 - false：立即生效。
    /// </summary>

    bool isGrayscaleTime() const;
    bool grayscaleTimeIsSet() const;
    void unsetgrayscaleTime();
    void setGrayscaleTime(bool value);


protected:
    std::string name_;
    bool nameIsSet_;
    std::string limitNum_;
    bool limitNumIsSet_;
    std::string limitPeriod_;
    bool limitPeriodIsSet_;
    std::string lockTime_;
    bool lockTimeIsSet_;
    std::string tagType_;
    bool tagTypeIsSet_;
    std::string tagIndex_;
    bool tagIndexIsSet_;
    ActionInfo action_;
    bool actionIsSet_;
    TagCondition tagCondition_;
    bool tagConditionIsSet_;
    std::string id_;
    bool idIsSet_;
    std::vector<FrequencyControlCondition> conditions_;
    bool conditionsIsSet_;
    bool domainAggregation_;
    bool domainAggregationIsSet_;
    bool regionAggregation_;
    bool regionAggregationIsSet_;
    int32_t captchaLockTime_;
    bool captchaLockTimeIsSet_;
    bool grayscaleTime_;
    bool grayscaleTimeIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_AddFrequencyControlRuleResponse_H_

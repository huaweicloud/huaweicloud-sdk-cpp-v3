
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PoolAnnotationsCreation_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PoolAnnotationsCreation_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 资源池的注释信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  PoolAnnotationsCreation
    : public ModelBase
{
public:
    PoolAnnotationsCreation();
    virtual ~PoolAnnotationsCreation();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// PoolAnnotationsCreation members

    /// <summary>
    /// **参数解释**：资源池的描述信息。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsDescription() const;
    bool osModelartsDescriptionIsSet() const;
    void unsetosModelartsDescription();
    void setOsModelartsDescription(const std::string& value);

    /// <summary>
    /// **参数解释**：计费模式。 **约束限制**：不涉及。 **取值范围**：可选值如下： - 0：按需计费 - 1：包周期计费 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsBillingMode() const;
    bool osModelartsBillingModeIsSet() const;
    void unsetosModelartsBillingMode();
    void setOsModelartsBillingMode(const std::string& value);

    /// <summary>
    /// **参数解释**：包周期订购周期，比如2。当计费模式为包周期时该参数必传。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsPeriodNum() const;
    bool osModelartsPeriodNumIsSet() const;
    void unsetosModelartsPeriodNum();
    void setOsModelartsPeriodNum(const std::string& value);

    /// <summary>
    /// **参数解释**：包周期订购类型。当计费模式为包周期时该参数必传。 **约束限制**：不涉及。 **取值范围**：可选值如下： - 2：月 - 3：年 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsPeriodType() const;
    bool osModelartsPeriodTypeIsSet() const;
    void unsetosModelartsPeriodType();
    void setOsModelartsPeriodType(const std::string& value);

    /// <summary>
    /// **参数解释**：是否自动续费。 **约束限制**：不涉及。 **取值范围**：可选值如下： - 0：不自动续费  - 1：自动续费 **默认取值**：0。
    /// </summary>

    std::string getOsModelartsAutoRenew() const;
    bool osModelartsAutoRenewIsSet() const;
    void unsetosModelartsAutoRenew();
    void setOsModelartsAutoRenew(const std::string& value);

    /// <summary>
    /// **参数解释**：是否自动付费，仅在用户购买包周期资源时生效。 **约束限制**：不涉及。 **取值范围**：可选值如下： - true：自动付费 - false：手动付费，默认值 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsAutoPay() const;
    bool osModelartsAutoPayIsSet() const;
    void unsetosModelartsAutoPay();
    void setOsModelartsAutoPay(const std::string& value);

    /// <summary>
    /// **参数解释**：用户在cbc选择的折扣信息。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsPromotionInfo() const;
    bool osModelartsPromotionInfoIsSet() const;
    void unsetosModelartsPromotionInfo();
    void setOsModelartsPromotionInfo(const std::string& value);

    /// <summary>
    /// **参数解释**：订购订单支付完成后跳转的url地址。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsServiceConsoleUrl() const;
    bool osModelartsServiceConsoleUrlIsSet() const;
    void unsetosModelartsServiceConsoleUrl();
    void setOsModelartsServiceConsoleUrl(const std::string& value);

    /// <summary>
    /// **参数解释**：订单id，包周期资源池创建或者计费模式变更的时候该参数必需。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsOrderId() const;
    bool osModelartsOrderIdIsSet() const;
    void unsetosModelartsOrderId();
    void setOsModelartsOrderId(const std::string& value);

    /// <summary>
    /// **参数解释**：资源池的调度算法。 **约束限制**：不涉及。 **取值范围**：可选值如下： - FIFO：先进先出，默认值 - Range：遍历调度 - Step: 阶梯轮询 - Rank: 分级调度 **默认取值**：FIFO。
    /// </summary>

    std::string getOsModelartsPoolSchedulerQueueStrategy() const;
    bool osModelartsPoolSchedulerQueueStrategyIsSet() const;
    void unsetosModelartsPoolSchedulerQueueStrategy();
    void setOsModelartsPoolSchedulerQueueStrategy(const std::string& value);

    /// <summary>
    /// **参数解释**：资源池的调度策略配置。 **约束限制**：仅当调度策略为Step或Rank时生效。 **取值范围**：Json字符串，自行配置，示例如下： - Step: {\&quot;step_config\&quot;:{\&quot;timeout\&quot;:300}} - Rank: {\&quot;rank_config\&quot;:[{\&quot;max_priority\&quot;:3,\&quot;min_priority\&quot;:3,\&quot;rank_strategy\&quot;:\&quot;Step\&quot;,\&quot;step_config\&quot;:{\&quot;timeout\&quot;:300}},{\&quot;max_priority\&quot;:2,\&quot;min_priority\&quot;:1,\&quot;rank_strategy\&quot;:\&quot;Range\&quot;}]} **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsPoolSchedulerQueueStrategyConfig() const;
    bool osModelartsPoolSchedulerQueueStrategyConfigIsSet() const;
    void unsetosModelartsPoolSchedulerQueueStrategyConfig();
    void setOsModelartsPoolSchedulerQueueStrategyConfig(const std::string& value);

    /// <summary>
    /// **参数解释**：包周期资源池购买策略。 **约束限制**：包周期包多年，当前只支持零预付。 **取值范围**：ZERO_PAY **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsFeeInstallMode() const;
    bool osModelartsFeeInstallModeIsSet() const;
    void unsetosModelartsFeeInstallMode();
    void setOsModelartsFeeInstallMode(const std::string& value);


protected:
    std::string osModelartsDescription_;
    bool osModelartsDescriptionIsSet_;
    std::string osModelartsBillingMode_;
    bool osModelartsBillingModeIsSet_;
    std::string osModelartsPeriodNum_;
    bool osModelartsPeriodNumIsSet_;
    std::string osModelartsPeriodType_;
    bool osModelartsPeriodTypeIsSet_;
    std::string osModelartsAutoRenew_;
    bool osModelartsAutoRenewIsSet_;
    std::string osModelartsAutoPay_;
    bool osModelartsAutoPayIsSet_;
    std::string osModelartsPromotionInfo_;
    bool osModelartsPromotionInfoIsSet_;
    std::string osModelartsServiceConsoleUrl_;
    bool osModelartsServiceConsoleUrlIsSet_;
    std::string osModelartsOrderId_;
    bool osModelartsOrderIdIsSet_;
    std::string osModelartsPoolSchedulerQueueStrategy_;
    bool osModelartsPoolSchedulerQueueStrategyIsSet_;
    std::string osModelartsPoolSchedulerQueueStrategyConfig_;
    bool osModelartsPoolSchedulerQueueStrategyConfigIsSet_;
    std::string osModelartsFeeInstallMode_;
    bool osModelartsFeeInstallModeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PoolAnnotationsCreation_H_

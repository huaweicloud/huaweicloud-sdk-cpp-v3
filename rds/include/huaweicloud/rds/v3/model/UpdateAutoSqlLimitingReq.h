
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_UpdateAutoSqlLimitingReq_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_UpdateAutoSqlLimitingReq_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 设置自治限流请求体。
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  UpdateAutoSqlLimitingReq
    : public ModelBase
{
public:
    UpdateAutoSqlLimitingReq();
    virtual ~UpdateAutoSqlLimitingReq();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateAutoSqlLimitingReq members

    /// <summary>
    /// **参数解释**：  CPU使用率阈值。  **约束限制**：  condition参数为空时，cpu_usage与active_sessions参数只能填入一个。  **取值范围**：  70-100。  **默认取值**：  不涉及。
    /// </summary>

    int32_t getCpuUsage() const;
    bool cpuUsageIsSet() const;
    void unsetcpuUsage();
    void setCpuUsage(int32_t value);

    /// <summary>
    /// **参数解释**：  活跃会话数阈值。  **约束限制**：  condition参数为空时，cpu_usage与active_sessions参数只能填入一个。  **取值范围**：  1-5000。  **默认取值**：  不涉及。
    /// </summary>

    int32_t getActiveSessions() const;
    bool activeSessionsIsSet() const;
    void unsetactiveSessions();
    void setActiveSessions(int32_t value);

    /// <summary>
    /// **参数解释**：  进行CPU、活跃会话的复合判断条件。  **约束限制**：  不涉及。  **取值范围**：  - or：cpu_usage和active_sessions条件满足任意一种，进行自治限流。 - and：cpu_usage和active_sessions条件均满足时，进行自治限流。 - 空：只使用cpu_usage和active_sessions中的一种条件进行限流检测。  **默认取值**：  空。
    /// </summary>

    std::string getCondition() const;
    bool conditionIsSet() const;
    void unsetcondition();
    void setCondition(const std::string& value);

    /// <summary>
    /// **参数解释**：  触发限流的异常事件持续时长（分钟）。  **约束限制**：  不涉及。  **取值范围**：  2-60。  **默认取值**：  不涉及。
    /// </summary>

    int32_t getDuration() const;
    bool durationIsSet() const;
    void unsetduration();
    void setDuration(int32_t value);

    /// <summary>
    /// **参数解释**：  限流时间窗起始时间。  **约束限制**：  不涉及。  **取值范围**：  00:00-23:59。  **默认取值**：  不涉及。
    /// </summary>

    std::string getStartTime() const;
    bool startTimeIsSet() const;
    void unsetstartTime();
    void setStartTime(const std::string& value);

    /// <summary>
    /// **参数解释**：  限流时间窗结束时间。  **约束限制**：  不涉及。  **取值范围**：  00:00-23:59。  **默认取值**：  不涉及。
    /// </summary>

    std::string getEndTime() const;
    bool endTimeIsSet() const;
    void unsetendTime();
    void setEndTime(const std::string& value);

    /// <summary>
    /// **参数解释**：  限流期间，允许执行的SQL数量。  **约束限制**：  仅当is_keyword不为true时，该参数生效。  **取值范围**：  0-5000。  **默认取值**：  不涉及。
    /// </summary>

    int32_t getSessionAllow() const;
    bool sessionAllowIsSet() const;
    void unsetsessionAllow();
    void setSessionAllow(int32_t value);

    /// <summary>
    /// **参数解释**：  限流的用户列表。  **约束限制**：  仅当is_keyword不为true时，该参数生效。  **取值范围**：  不涉及。  **默认取值**：  不涉及。
    /// </summary>

    std::vector<std::string>& getUser();
    bool userIsSet() const;
    void unsetuser();
    void setUser(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：  限流的数据库库名列表。  **约束限制**：  仅当is_keyword不为true时，该参数生效。  **取值范围**：  不涉及。  **默认取值**：  不涉及。
    /// </summary>

    std::vector<std::string>& getDb();
    bool dbIsSet() const;
    void unsetdb();
    void setDb(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：  每次限流的最大时长（分钟）。  **约束限制**：  不涉及。  **取值范围**：  1-1440。  **默认取值**：  不涉及。
    /// </summary>

    int32_t getClearTime() const;
    bool clearTimeIsSet() const;
    void unsetclearTime();
    void setClearTime(int32_t value);

    /// <summary>
    /// **参数解释**：  自治限流是否使用关键字限流。  **约束限制**：  该功能为白名单功能，如果需要使用，请提交工单申请。  **取值范围**：  - true：自治限流使用关键字限流。 - false：自治限流使用非关键字限流。  **默认取值**：  false。
    /// </summary>

    bool isIsKeyword() const;
    bool isKeywordIsSet() const;
    void unsetisKeyword();
    void setIsKeyword(bool value);

    /// <summary>
    /// **参数解释**：  触发自治限流关键字限流时，单条限流规则限制的SQL并发数。  **约束限制**：  仅当is_keyword为true时，该参数生效。  **取值范围**：  0-10000000。  **默认取值**：  不涉及。
    /// </summary>

    int32_t getMaxConcurrency() const;
    bool maxConcurrencyIsSet() const;
    void unsetmaxConcurrency();
    void setMaxConcurrency(int32_t value);

    /// <summary>
    /// **参数解释**：  是否保留已有SQL限流规则。  使用关键字方式限流会开启SQL限流开关，如果当前SQL限流开关状态为关闭，SQL限流规则将被清理。  **约束限制**：  仅当is_keyword为true时，该参数生效。  **取值范围**：  - true：保留存量限流规则。 - false：不保留存量限流规则。  **默认取值**：  false。
    /// </summary>

    bool isRetainSqlRule() const;
    bool retainSqlRuleIsSet() const;
    void unsetretainSqlRule();
    void setRetainSqlRule(bool value);

    /// <summary>
    /// **参数解释**：  使用关键字自治限流，触发限流时是否kill满足规则的已有会话。  **约束限制**：  仅当is_keyword为true时，该参数生效。  **取值范围**：  - true：触发限流时kill满足规则的已有会话。 - false：触发限流时不kill满足规则的已有会话。  **默认取值**：  false。
    /// </summary>

    bool isKillSessionSwitch() const;
    bool killSessionSwitchIsSet() const;
    void unsetkillSessionSwitch();
    void setKillSessionSwitch(bool value);


protected:
    int32_t cpuUsage_;
    bool cpuUsageIsSet_;
    int32_t activeSessions_;
    bool activeSessionsIsSet_;
    std::string condition_;
    bool conditionIsSet_;
    int32_t duration_;
    bool durationIsSet_;
    std::string startTime_;
    bool startTimeIsSet_;
    std::string endTime_;
    bool endTimeIsSet_;
    int32_t sessionAllow_;
    bool sessionAllowIsSet_;
    std::vector<std::string> user_;
    bool userIsSet_;
    std::vector<std::string> db_;
    bool dbIsSet_;
    int32_t clearTime_;
    bool clearTimeIsSet_;
    bool isKeyword_;
    bool isKeywordIsSet_;
    int32_t maxConcurrency_;
    bool maxConcurrencyIsSet_;
    bool retainSqlRule_;
    bool retainSqlRuleIsSet_;
    bool killSessionSwitch_;
    bool killSessionSwitchIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_UpdateAutoSqlLimitingReq_H_

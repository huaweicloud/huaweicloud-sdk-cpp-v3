

#include "huaweicloud/rds/v3/model/UpdateAutoSqlLimitingReq.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




UpdateAutoSqlLimitingReq::UpdateAutoSqlLimitingReq()
{
    cpuUsage_ = 0;
    cpuUsageIsSet_ = false;
    activeSessions_ = 0;
    activeSessionsIsSet_ = false;
    condition_ = "";
    conditionIsSet_ = false;
    duration_ = 0;
    durationIsSet_ = false;
    startTime_ = "";
    startTimeIsSet_ = false;
    endTime_ = "";
    endTimeIsSet_ = false;
    sessionAllow_ = 0;
    sessionAllowIsSet_ = false;
    userIsSet_ = false;
    dbIsSet_ = false;
    clearTime_ = 0;
    clearTimeIsSet_ = false;
    isKeyword_ = false;
    isKeywordIsSet_ = false;
    maxConcurrency_ = 0;
    maxConcurrencyIsSet_ = false;
    retainSqlRule_ = false;
    retainSqlRuleIsSet_ = false;
    killSessionSwitch_ = false;
    killSessionSwitchIsSet_ = false;
}

UpdateAutoSqlLimitingReq::~UpdateAutoSqlLimitingReq() = default;

void UpdateAutoSqlLimitingReq::validate()
{
}

web::json::value UpdateAutoSqlLimitingReq::toJson() const
{
    web::json::value val = web::json::value::object();

    if(cpuUsageIsSet_) {
        val[utility::conversions::to_string_t("cpu_usage")] = ModelBase::toJson(cpuUsage_);
    }
    if(activeSessionsIsSet_) {
        val[utility::conversions::to_string_t("active_sessions")] = ModelBase::toJson(activeSessions_);
    }
    if(conditionIsSet_) {
        val[utility::conversions::to_string_t("condition")] = ModelBase::toJson(condition_);
    }
    if(durationIsSet_) {
        val[utility::conversions::to_string_t("duration")] = ModelBase::toJson(duration_);
    }
    if(startTimeIsSet_) {
        val[utility::conversions::to_string_t("start_time")] = ModelBase::toJson(startTime_);
    }
    if(endTimeIsSet_) {
        val[utility::conversions::to_string_t("end_time")] = ModelBase::toJson(endTime_);
    }
    if(sessionAllowIsSet_) {
        val[utility::conversions::to_string_t("session_allow")] = ModelBase::toJson(sessionAllow_);
    }
    if(userIsSet_) {
        val[utility::conversions::to_string_t("user")] = ModelBase::toJson(user_);
    }
    if(dbIsSet_) {
        val[utility::conversions::to_string_t("db")] = ModelBase::toJson(db_);
    }
    if(clearTimeIsSet_) {
        val[utility::conversions::to_string_t("clear_time")] = ModelBase::toJson(clearTime_);
    }
    if(isKeywordIsSet_) {
        val[utility::conversions::to_string_t("is_keyword")] = ModelBase::toJson(isKeyword_);
    }
    if(maxConcurrencyIsSet_) {
        val[utility::conversions::to_string_t("max_concurrency")] = ModelBase::toJson(maxConcurrency_);
    }
    if(retainSqlRuleIsSet_) {
        val[utility::conversions::to_string_t("retain_sql_rule")] = ModelBase::toJson(retainSqlRule_);
    }
    if(killSessionSwitchIsSet_) {
        val[utility::conversions::to_string_t("kill_session_switch")] = ModelBase::toJson(killSessionSwitch_);
    }

    return val;
}
bool UpdateAutoSqlLimitingReq::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cpu_usage"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cpu_usage"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCpuUsage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("active_sessions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("active_sessions"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setActiveSessions(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("condition"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("condition"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCondition(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("duration"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("duration"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDuration(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("start_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("start_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStartTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("end_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("end_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEndTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("session_allow"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("session_allow"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSessionAllow(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("user"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("user"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUser(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("db"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("db"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDb(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("clear_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("clear_time"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClearTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_keyword"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_keyword"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsKeyword(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("max_concurrency"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("max_concurrency"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMaxConcurrency(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("retain_sql_rule"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("retain_sql_rule"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRetainSqlRule(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("kill_session_switch"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("kill_session_switch"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setKillSessionSwitch(refVal);
        }
    }
    return ok;
}


int32_t UpdateAutoSqlLimitingReq::getCpuUsage() const
{
    return cpuUsage_;
}

void UpdateAutoSqlLimitingReq::setCpuUsage(int32_t value)
{
    cpuUsage_ = value;
    cpuUsageIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::cpuUsageIsSet() const
{
    return cpuUsageIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetcpuUsage()
{
    cpuUsageIsSet_ = false;
}

int32_t UpdateAutoSqlLimitingReq::getActiveSessions() const
{
    return activeSessions_;
}

void UpdateAutoSqlLimitingReq::setActiveSessions(int32_t value)
{
    activeSessions_ = value;
    activeSessionsIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::activeSessionsIsSet() const
{
    return activeSessionsIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetactiveSessions()
{
    activeSessionsIsSet_ = false;
}

std::string UpdateAutoSqlLimitingReq::getCondition() const
{
    return condition_;
}

void UpdateAutoSqlLimitingReq::setCondition(const std::string& value)
{
    condition_ = value;
    conditionIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::conditionIsSet() const
{
    return conditionIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetcondition()
{
    conditionIsSet_ = false;
}

int32_t UpdateAutoSqlLimitingReq::getDuration() const
{
    return duration_;
}

void UpdateAutoSqlLimitingReq::setDuration(int32_t value)
{
    duration_ = value;
    durationIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::durationIsSet() const
{
    return durationIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetduration()
{
    durationIsSet_ = false;
}

std::string UpdateAutoSqlLimitingReq::getStartTime() const
{
    return startTime_;
}

void UpdateAutoSqlLimitingReq::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetstartTime()
{
    startTimeIsSet_ = false;
}

std::string UpdateAutoSqlLimitingReq::getEndTime() const
{
    return endTime_;
}

void UpdateAutoSqlLimitingReq::setEndTime(const std::string& value)
{
    endTime_ = value;
    endTimeIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::endTimeIsSet() const
{
    return endTimeIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetendTime()
{
    endTimeIsSet_ = false;
}

int32_t UpdateAutoSqlLimitingReq::getSessionAllow() const
{
    return sessionAllow_;
}

void UpdateAutoSqlLimitingReq::setSessionAllow(int32_t value)
{
    sessionAllow_ = value;
    sessionAllowIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::sessionAllowIsSet() const
{
    return sessionAllowIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetsessionAllow()
{
    sessionAllowIsSet_ = false;
}

std::vector<std::string>& UpdateAutoSqlLimitingReq::getUser()
{
    return user_;
}

void UpdateAutoSqlLimitingReq::setUser(const std::vector<std::string>& value)
{
    user_ = value;
    userIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::userIsSet() const
{
    return userIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetuser()
{
    userIsSet_ = false;
}

std::vector<std::string>& UpdateAutoSqlLimitingReq::getDb()
{
    return db_;
}

void UpdateAutoSqlLimitingReq::setDb(const std::vector<std::string>& value)
{
    db_ = value;
    dbIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::dbIsSet() const
{
    return dbIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetdb()
{
    dbIsSet_ = false;
}

int32_t UpdateAutoSqlLimitingReq::getClearTime() const
{
    return clearTime_;
}

void UpdateAutoSqlLimitingReq::setClearTime(int32_t value)
{
    clearTime_ = value;
    clearTimeIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::clearTimeIsSet() const
{
    return clearTimeIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetclearTime()
{
    clearTimeIsSet_ = false;
}

bool UpdateAutoSqlLimitingReq::isIsKeyword() const
{
    return isKeyword_;
}

void UpdateAutoSqlLimitingReq::setIsKeyword(bool value)
{
    isKeyword_ = value;
    isKeywordIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::isKeywordIsSet() const
{
    return isKeywordIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetisKeyword()
{
    isKeywordIsSet_ = false;
}

int32_t UpdateAutoSqlLimitingReq::getMaxConcurrency() const
{
    return maxConcurrency_;
}

void UpdateAutoSqlLimitingReq::setMaxConcurrency(int32_t value)
{
    maxConcurrency_ = value;
    maxConcurrencyIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::maxConcurrencyIsSet() const
{
    return maxConcurrencyIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetmaxConcurrency()
{
    maxConcurrencyIsSet_ = false;
}

bool UpdateAutoSqlLimitingReq::isRetainSqlRule() const
{
    return retainSqlRule_;
}

void UpdateAutoSqlLimitingReq::setRetainSqlRule(bool value)
{
    retainSqlRule_ = value;
    retainSqlRuleIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::retainSqlRuleIsSet() const
{
    return retainSqlRuleIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetretainSqlRule()
{
    retainSqlRuleIsSet_ = false;
}

bool UpdateAutoSqlLimitingReq::isKillSessionSwitch() const
{
    return killSessionSwitch_;
}

void UpdateAutoSqlLimitingReq::setKillSessionSwitch(bool value)
{
    killSessionSwitch_ = value;
    killSessionSwitchIsSet_ = true;
}

bool UpdateAutoSqlLimitingReq::killSessionSwitchIsSet() const
{
    return killSessionSwitchIsSet_;
}

void UpdateAutoSqlLimitingReq::unsetkillSessionSwitch()
{
    killSessionSwitchIsSet_ = false;
}

}
}
}
}
}



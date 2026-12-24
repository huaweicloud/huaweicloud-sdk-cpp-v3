
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_Event_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_Event_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/ecs/v2/model/Event_execute_options.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_ECS_V2_EXPORT  Event
    : public ModelBase
{
public:
    Event();
    virtual ~Event();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// Event members

    /// <summary>
    /// 事件类型
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);

    /// <summary>
    /// 事件状态
    /// </summary>

    std::string getState() const;
    bool stateIsSet() const;
    void unsetstate();
    void setState(const std::string& value);

    /// <summary>
    /// 事件计划执行开始时间
    /// </summary>

    std::string getNotBefore() const;
    bool notBeforeIsSet() const;
    void unsetnotBefore();
    void setNotBefore(const std::string& value);

    /// <summary>
    /// 事件计划执行完成时间
    /// </summary>

    std::string getNotAfter() const;
    bool notAfterIsSet() const;
    void unsetnotAfter();
    void setNotAfter(const std::string& value);

    /// <summary>
    /// 事件计划执行开始时间deadline
    /// </summary>

    std::string getNotBeforeDeadline() const;
    bool notBeforeDeadlineIsSet() const;
    void unsetnotBeforeDeadline();
    void setNotBeforeDeadline(const std::string& value);

    /// <summary>
    /// 事件描述
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    Event_execute_options getExecuteOptions() const;
    bool executeOptionsIsSet() const;
    void unsetexecuteOptions();
    void setExecuteOptions(const Event_execute_options& value);


protected:
    std::string type_;
    bool typeIsSet_;
    std::string state_;
    bool stateIsSet_;
    std::string notBefore_;
    bool notBeforeIsSet_;
    std::string notAfter_;
    bool notAfterIsSet_;
    std::string notBeforeDeadline_;
    bool notBeforeDeadlineIsSet_;
    std::string description_;
    bool descriptionIsSet_;
    Event_execute_options executeOptions_;
    bool executeOptionsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_Event_H_

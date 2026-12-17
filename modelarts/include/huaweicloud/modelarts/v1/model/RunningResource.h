
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_RunningResource_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_RunningResource_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/Value.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 已下发作业的工作负载资源量统计
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  RunningResource
    : public ModelBase
{
public:
    RunningResource();
    virtual ~RunningResource();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// RunningResource members

    /// <summary>
    /// 
    /// </summary>

    Value getInfer() const;
    bool inferIsSet() const;
    void unsetinfer();
    void setInfer(const Value& value);

    /// <summary>
    /// 
    /// </summary>

    Value getNotebook() const;
    bool notebookIsSet() const;
    void unsetnotebook();
    void setNotebook(const Value& value);

    /// <summary>
    /// 
    /// </summary>

    Value getTrain() const;
    bool trainIsSet() const;
    void unsettrain();
    void setTrain(const Value& value);

    /// <summary>
    /// 
    /// </summary>

    Value getWarmUpTask() const;
    bool warmUpTaskIsSet() const;
    void unsetwarmUpTask();
    void setWarmUpTask(const Value& value);

    /// <summary>
    /// 
    /// </summary>

    Value getXInfer() const;
    bool xInferIsSet() const;
    void unsetxInfer();
    void setXInfer(const Value& value);

    /// <summary>
    /// 
    /// </summary>

    Value getRl() const;
    bool rlIsSet() const;
    void unsetrl();
    void setRl(const Value& value);

    /// <summary>
    /// 
    /// </summary>

    Value getSum() const;
    bool sumIsSet() const;
    void unsetsum();
    void setSum(const Value& value);


protected:
    Value infer_;
    bool inferIsSet_;
    Value notebook_;
    bool notebookIsSet_;
    Value train_;
    bool trainIsSet_;
    Value warmUpTask_;
    bool warmUpTaskIsSet_;
    Value xInfer_;
    bool xInferIsSet_;
    Value rl_;
    bool rlIsSet_;
    Value sum_;
    bool sumIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_RunningResource_H_

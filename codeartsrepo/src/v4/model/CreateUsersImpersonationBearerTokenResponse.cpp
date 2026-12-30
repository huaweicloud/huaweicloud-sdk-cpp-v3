

#include "huaweicloud/codeartsrepo/v4/model/CreateUsersImpersonationBearerTokenResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {




CreateUsersImpersonationBearerTokenResponse::CreateUsersImpersonationBearerTokenResponse()
{
    id_ = "";
    idIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    revoked_ = false;
    revokedIsSet_ = false;
    createdAt_ = "";
    createdAtIsSet_ = false;
    scopes_ = "";
    scopesIsSet_ = false;
    active_ = false;
    activeIsSet_ = false;
    expiresAt_ = "";
    expiresAtIsSet_ = false;
    impersonation_ = false;
    impersonationIsSet_ = false;
    token_ = "";
    tokenIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
}

CreateUsersImpersonationBearerTokenResponse::~CreateUsersImpersonationBearerTokenResponse() = default;

void CreateUsersImpersonationBearerTokenResponse::validate()
{
}

web::json::value CreateUsersImpersonationBearerTokenResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(idIsSet_) {
        val[utility::conversions::to_string_t("id")] = ModelBase::toJson(id_);
    }
    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(revokedIsSet_) {
        val[utility::conversions::to_string_t("revoked")] = ModelBase::toJson(revoked_);
    }
    if(createdAtIsSet_) {
        val[utility::conversions::to_string_t("created_at")] = ModelBase::toJson(createdAt_);
    }
    if(scopesIsSet_) {
        val[utility::conversions::to_string_t("scopes")] = ModelBase::toJson(scopes_);
    }
    if(activeIsSet_) {
        val[utility::conversions::to_string_t("active")] = ModelBase::toJson(active_);
    }
    if(expiresAtIsSet_) {
        val[utility::conversions::to_string_t("expires_at")] = ModelBase::toJson(expiresAt_);
    }
    if(impersonationIsSet_) {
        val[utility::conversions::to_string_t("impersonation")] = ModelBase::toJson(impersonation_);
    }
    if(tokenIsSet_) {
        val[utility::conversions::to_string_t("token")] = ModelBase::toJson(token_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }

    return val;
}
bool CreateUsersImpersonationBearerTokenResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("revoked"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("revoked"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRevoked(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("created_at"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("created_at"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreatedAt(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("scopes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("scopes"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setScopes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("active"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("active"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setActive(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("expires_at"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("expires_at"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExpiresAt(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("impersonation"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("impersonation"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setImpersonation(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("token"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("token"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setToken(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDescription(refVal);
        }
    }
    return ok;
}


std::string CreateUsersImpersonationBearerTokenResponse::getId() const
{
    return id_;
}

void CreateUsersImpersonationBearerTokenResponse::setId(const std::string& value)
{
    id_ = value;
    idIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::idIsSet() const
{
    return idIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetid()
{
    idIsSet_ = false;
}

std::string CreateUsersImpersonationBearerTokenResponse::getName() const
{
    return name_;
}

void CreateUsersImpersonationBearerTokenResponse::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::nameIsSet() const
{
    return nameIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetname()
{
    nameIsSet_ = false;
}

bool CreateUsersImpersonationBearerTokenResponse::isRevoked() const
{
    return revoked_;
}

void CreateUsersImpersonationBearerTokenResponse::setRevoked(bool value)
{
    revoked_ = value;
    revokedIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::revokedIsSet() const
{
    return revokedIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetrevoked()
{
    revokedIsSet_ = false;
}

std::string CreateUsersImpersonationBearerTokenResponse::getCreatedAt() const
{
    return createdAt_;
}

void CreateUsersImpersonationBearerTokenResponse::setCreatedAt(const std::string& value)
{
    createdAt_ = value;
    createdAtIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::createdAtIsSet() const
{
    return createdAtIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetcreatedAt()
{
    createdAtIsSet_ = false;
}

std::string CreateUsersImpersonationBearerTokenResponse::getScopes() const
{
    return scopes_;
}

void CreateUsersImpersonationBearerTokenResponse::setScopes(const std::string& value)
{
    scopes_ = value;
    scopesIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::scopesIsSet() const
{
    return scopesIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetscopes()
{
    scopesIsSet_ = false;
}

bool CreateUsersImpersonationBearerTokenResponse::isActive() const
{
    return active_;
}

void CreateUsersImpersonationBearerTokenResponse::setActive(bool value)
{
    active_ = value;
    activeIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::activeIsSet() const
{
    return activeIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetactive()
{
    activeIsSet_ = false;
}

std::string CreateUsersImpersonationBearerTokenResponse::getExpiresAt() const
{
    return expiresAt_;
}

void CreateUsersImpersonationBearerTokenResponse::setExpiresAt(const std::string& value)
{
    expiresAt_ = value;
    expiresAtIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::expiresAtIsSet() const
{
    return expiresAtIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetexpiresAt()
{
    expiresAtIsSet_ = false;
}

bool CreateUsersImpersonationBearerTokenResponse::isImpersonation() const
{
    return impersonation_;
}

void CreateUsersImpersonationBearerTokenResponse::setImpersonation(bool value)
{
    impersonation_ = value;
    impersonationIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::impersonationIsSet() const
{
    return impersonationIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetimpersonation()
{
    impersonationIsSet_ = false;
}

std::string CreateUsersImpersonationBearerTokenResponse::getToken() const
{
    return token_;
}

void CreateUsersImpersonationBearerTokenResponse::setToken(const std::string& value)
{
    token_ = value;
    tokenIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::tokenIsSet() const
{
    return tokenIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsettoken()
{
    tokenIsSet_ = false;
}

std::string CreateUsersImpersonationBearerTokenResponse::getDescription() const
{
    return description_;
}

void CreateUsersImpersonationBearerTokenResponse::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenResponse::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void CreateUsersImpersonationBearerTokenResponse::unsetdescription()
{
    descriptionIsSet_ = false;
}

}
}
}
}
}



#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace titan {

// Пакет оффера магазина (один элемент в offers.csv). Описывает, что получает
// игрок при покупке: скины, бравлеры, коробки, валюта и т.д.
class LogicOfferBundle : public LogicData {
public:
    enum class BundleType : int {
        Unknown = 0,
        SoloSkin = 1,
        SkinBundle = 2,
        Brawler = 3,
        Box = 4,
        Gems = 5,
        Coins = 6,
        StarPoints = 7,
        MaterialPack = 8,
    };

    LogicOfferBundle() = default;
    ~LogicOfferBundle() override = default;

    BundleType type() const { return type_; }
    void setType(BundleType v) { type_ = v; }

    int currency() const { return currency_; } // 0=free, 1=gems, 2=coins, 3=star points
    void setCurrency(int v) { currency_ = v; }

    int price() const { return price_; }
    void setPrice(int v) { price_ = v; }

    int amount() const { return amount_; }
    void setAmount(int v) { amount_ = v; }

    int section() const { return section_; } // 0=special, 1=daily, 2=skins, 3=resources
    void setSection(int v) { section_ = v; }

    const std::string& rewardHero() const { return rewardHero_; }
    void setRewardHero(std::string_view v) { rewardHero_ = v; }

    const std::string& rewardSkin() const { return rewardSkin_; }
    void setRewardSkin(std::string_view v) { rewardSkin_ = v; }

    int imageFrame() const { return imageFrame_; }
    void setImageFrame(int v) { imageFrame_ = v; }

    // Содержимое оффера: пары (имя предмета -> количество).
    const std::unordered_map<std::string, int>& contents() const {
        return contents_;
    }
    void addContent(std::string_view item, int count);

    // Является ли оффер только скинами и бравлерами (без коробок/валюты).
    bool hasOnlyHeroesAndSkins() const;

    // Общее количество бравлеров и скинов в оффере.
    int getTotalCountOfHeroesAndSkins() const;

    // Одиночный скин в оффере (если тип — solo skin).
    const std::string& getSoloSkin() const { return soloSkin_; }
    void setSoloSkin(std::string_view v) { soloSkin_ = v; }

    // Флаг: является ли оффер saisonным/кэш-скином.
    bool isSkinSectionOffer() const { return isSkinSectionOffer_; }
    void setIsSkinSectionOffer(bool v) { isSkinSectionOffer_ = v; }

    // Тип фильтра для пакета (для отображения в магазине).
    int getFilterTypeForBundle() const;

    // Данные billing пакета (если оффер — покупка через реальные деньги).
    const std::string& billingPackageData() const { return billingPackageData_; }
    void setBillingPackageData(std::string_view v) { billingPackageData_ = v; }

    // Является ли оффер не free gatcha.
    bool isNonFreeGatchaOffer() const { return isNonFreeGatchaOffer_; }
    void setIsNonFreeGatchaOffer(bool v) { isNonFreeGatchaOffer_ = v; }

private:
    BundleType type_ = BundleType::Unknown;
    int currency_ = 0;
    int price_ = 0;
    int amount_ = 1;
    int section_ = 0;
    std::string rewardHero_;
    std::string rewardSkin_;
    int imageFrame_ = 0;
    std::unordered_map<std::string, int> contents_;
    std::string soloSkin_;
    bool isSkinSectionOffer_ = false;
    std::string billingPackageData_;
    bool isNonFreeGatchaOffer_ = false;
};

} // namespace titan

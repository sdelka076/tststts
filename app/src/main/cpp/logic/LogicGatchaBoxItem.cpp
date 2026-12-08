#include "LogicGatchaBoxItem.h"

namespace titan {

void LogicGatchaBoxItem::addDropContent(std::string_view item, int count) {
    dropContents_[std::string(item)] = count;
}

} // namespace titan

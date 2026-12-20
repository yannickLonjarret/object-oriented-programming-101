#ifndef ACTION_FACTORY_H
#define ACTION_FACTORY_H

#include "action.h"

namespace Action {
class SimpleFactory {
  public:
    Action Create(const Type actionType);
};
} // namespace Action
#endif
#ifndef ACTION_H
#define ACTION_H
// Use Factory Method to generalize "Actions" behavior

namespace Action {
class GenericAction {
  public:
    virtual void Resolve(/*Arguments should be current player (or at least  player hand) collection of Stone, decks, everything as refs*/) const = 0;
    virtual ~GenericAction() = default;
};
} // namespace Action
#endif
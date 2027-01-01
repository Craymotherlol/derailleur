#ifndef DR_GUEST_YOUDONTKNOWJACK2011_H
#define DR_GUEST_YOUDONTKNOWJACK2011_H

#include "../DrGuestWii.h"

class YouDontKnowJack2011 : public DrGuestWii
{
  Q_OBJECT

public:
  YouDontKnowJack2011(QObject *parent = nullptr);

  const char *name() const override { return "You Don't Know Jack 2011"; }
  dr_guest id() const override { return DR_GUEST_YOUDONTKNOWJACK2011; }
  dr_core coreId() const override { return DR_CORE_DOLPHIN; }
  const char *rom() const override { return "You Don't Know Jack (USA)"; }
  const char *state() const override { return "youdontknowjack2011"; }

  const dr_mp_minigame_t *minigames() const override;
  dr_minigame_result_t result(unsigned index) override;

protected:
  void onPrepare(const DrGameData &data) override;
  void onLoad(const DrGameData &data) override;
  void onFrame() override;

private:

};

#endif

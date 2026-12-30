#ifndef DR_GUEST_EXAMPLE_GUEST_H
#define DR_GUEST_EXAMPLE_GUEST_H

#include "../DrGuestWii.h"

class MonkeyMischiefPartyTime : public DrGuestWii
{
  Q_OBJECT

public:
  MonkeyMischiefPartyTime(QObject *parent = nullptr);

  const char *name() const override { return "Monkey Mischief! Party Time"; }
  dr_guest id() const override { return DR_GUEST_MONKEYMISCHIEFPARTYTIME; }
  dr_core coreId() const override { return DR_CORE_DOLPHIN; }

  const dr_mp_minigame_t *minigames() const override;
  dr_minigame_result_t result(unsigned index) override;

protected:
  void onPrepare(const DrGameData &data) override;
  void onLoad(const DrGameData &data) override;
  void onFrame() override;

private:

};

#endif

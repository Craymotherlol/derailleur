#ifndef DR_GUEST_YOUDONTKNOWJACKMOCK2_H
#define DR_GUEST_YOUDONTKNOWJACKMOCK2_H

#include "../DrGuestPSX.h"

class YouDontKnowJackMock2 : public DrGuestPSX
{
  Q_OBJECT

public:
  YouDontKnowJackMock2(QObject *parent = nullptr);

  const char *name() const override { return "You Don't Know Jack - Mock 2"; }
  dr_guest id() const override { return DR_GUEST_YOUDONTKNOWJACKMOCK2; }
  dr_core coreId() const override { return DR_CORE_BEETLEPSXHW; }
  const char *rom() const override { return "You Don't Know Jack - Mock 2 (USA).bin"; }
  const char *state() const override { return "youdontknowjackmock2"; }

  const dr_mp_minigame_t *minigames() const override;
  dr_minigame_result_t result(unsigned index) override;

protected:
  void onPrepare(const DrGameData &data) override;
  void onLoad(const DrGameData &data) override;
  void onFrame() override;

private:

};

#endif

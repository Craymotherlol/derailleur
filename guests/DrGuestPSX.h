#ifndef DR_GUEST_PSX_H
#define DR_GUEST_PSX_H

#include "DrGuestRetro.h"
#include "../retro/DrRetroPSX.h"

/// Base for a guest running an Sony Playstation game, held in a DrRetroPSX.
class DrGuestPSX : public DrGuestRetro
{
  Q_OBJECT

public:
  DrGuestPSX(QObject *parent = nullptr)
    : DrGuestRetro(parent)
  {
    setRetro(new DrRetroPSX(this));
  }

  unsigned bootFrames() const override { return 16; }
};

#endif

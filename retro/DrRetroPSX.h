#ifndef DR_RETRO_PSX_H
#define DR_RETRO_PSX_H

#include "DrRetro.h"

/// Helper class for a DrRetro instance that plays a Sony Playstation game
class DrRetroPSX : public DrRetro
{
  Q_OBJECT

public:
  DrRetroPSX(QObject *parent = nullptr)
    : DrRetro(parent)
  {
    m_endianness = DR_ENDIANNESS_BIG;
  }

  void setCore(QRetro *core) override
  {
    DrRetro::setCore(core);
    if (!m_core)
      return;

    m_core->options()->setOptionValue("beetle_psx_hw_skip_bios", "enabled");

    // Make Analog stick also behave like the D-Pad
    m_core->options()->setOptionValue("beetle_psx_hw_analog_toggle", "enabled-analog");

    for (unsigned port = 0; port < DR_CONTROL_PORT_SIZE; port++)
    {
      m_core->input()->setSelectedControllerType(port, 1); // DualShock trademaaark
    }
  }

};

#endif

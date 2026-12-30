#include "YouDontKnowJack2011.h"
#include "DrPaths.h"

/* Don't rename it to just "You Don't Know Jack" the series had a begin from 1995, where it was also named like that  */

 /* Be warned! This guest game has a lot of pointer chains and looks very messy and this is intentional, because its layered with
 * two layers of abstraction with adobe flash and it being a webapp. */


static const dr_value_t YDKJ2011_SCORES[4] = {
  { 0x9025BA68, DR_VALUE_TYPE_POINTER, 4, { 0xFBC, 0xF10, 0xFFC, 0x7 } }
};

/* Episode 1 to 73 is actually 534 to 606 for some reason */

// u16 episode
static const dr_value_t YDKJ2011_EPISODE = {0x805EC566, DR_VALUE_TYPE_U16};

static const dr_mp_minigame_t YDKJ2011_MINIGAMES[] =
{
  { "YDKJ 2011: 2 Questions", DR_MINIGAME_4P, 0x00, 0xFF, { DR_QUIRK_BITS_SAFE_TEXTURE_CACHE | DR_WII_CONTROL_BITS(DR_WII_CONTROL_UPRIGHT) }, DR_FLAG_NO_BOTS },
  { "YDKJ 2011: Dis or Dat", DR_MINIGAME_1V3, 0x01, 0xFF, { DR_QUIRK_BITS_SAFE_TEXTURE_CACHE | DR_WII_CONTROL_BITS(DR_WII_CONTROL_UPRIGHT) }, DR_FLAG_NO_BOTS },
  { "YDKJ 2011: Jack Attack", DR_MINIGAME_BATTLE, 0x02, 0xFF, { DR_QUIRK_BITS_SAFE_TEXTURE_CACHE | DR_WII_CONTROL_BITS(DR_WII_CONTROL_UPRIGHT) }, DR_FLAG_NO_BOTS },
  { nullptr, DR_MINIGAME_INVALID, 0xFF, 0xFF, DR_NO_QUIRKS, DR_NO_FLAGS },
};


YouDontKnowJack2011::YouDontKnowJack2011(QObject *parent)
  : DrGuestWii("wii-ydkj", (DrPaths::instance().romsDirectory() + "/You Don't Know Jack (USA)").toStdString(), parent)
{
  m_retro->init(coreId(), rom());

}


const dr_mp_minigame_t *YouDontKnowJack2011::minigames(void) const
{
  return YDKJ2011_MINIGAMES;
}


void YouDontKnowJack2011::onPrepare(const DrGameData &data)
{
}


void YouDontKnowJack2011::onLoad(const DrGameData &data)
{
  m_retro->loadState(state());

  dr_value_t YDKJ2011_INSTRUCTIONS[] = { {0x8005CE5C, DR_VALUE_TYPE_U32} }; // Store to episode value

  m_retro->writeValue(PPC_NOP, YDKJ2011_INSTRUCTIONS[0]);

  start();
}

void YouDontKnowJack2011::onFrame(void)
{

    finish();
}


dr_minigame_result_t YouDontKnowJack2011::result(unsigned index)
{
  dr_minigame_result_t result = { 0, 0 };
  return result;
}

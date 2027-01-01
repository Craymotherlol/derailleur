#include "YouDontKnowJackMock2.h"

struct Question {
  QString id;
  int8_t is_minigame;
  /*
   * 0 = Normal Question
   * 1 = DisorDat
   * 2 = Whendithap'n
   * 3 = CoinkyDink
   * 4 = Jack Attack
   */
};

struct Episode {
  QString s_id;
  int8_t i_id;
  Question qlist[15];
};

// u8 question
static const dr_value_t YDKJMOCK2_QUESTION = {0x6488C, DR_VALUE_TYPE_U8};

// u8 episode value
static const dr_value_t YDKJMOCK2_EPISODE = {0x64888, DR_VALUE_TYPE_U8};

//u8 players
static const dr_value_t YDKJMOCK2_PLAYERS = {0x6487E, DR_VALUE_TYPE_U8};

/* YDKJ Mock 2 uses strings to load the questions from an episode and yes this is one hell of a list :| */
static const struct Episode YDKJMOCK2_LIST[] = {
  { "HAI", 0,
    {
      {"BVA", 0},{"BVB",0},{"BVC", 0},
      {"BVD", 1},{"BVE",0},{"BVF", 0},
      {"BVG", 0},{"BVH",0},{"BVI", 0},
      {"BVJ", 0},{"BVK",3},{"BVL", 0},
      {"EVA", 0},{"LVA",0},{"OVA", 4}
    }
  },
  {

  }
};

static const dr_mp_minigame_t YDKJMOCK2_MINIGAMES[] =
{
  { "YDKJ Mock 2: 2 Questions", DR_MINIGAME_DUEL, 0x00, 0xFF, DR_NO_QUIRKS, DR_FLAG_NO_BOTS },
  { "YDKJ Mock 2: Dis or Dat", DR_MINIGAME_1P, 0x01, 0xFF, DR_NO_QUIRKS, {DR_FLAG_BITS_NO_BOTS | DR_FLAG_BITS_LUCKY} },
  { "YDKJ Mock 2: CoinkyDink", DR_MINIGAME_DUEL, 0x02, 0xFF, DR_NO_QUIRKS, DR_FLAG_NO_BOTS},
  { "YDKJ Mock 2: whendithap'n", DR_MINIGAME_DUEL, 0x03, 0xFF, DR_NO_QUIRKS, DR_FLAG_NO_BOTS },
  { "YDKJ Mock 2: Jack Attack", DR_MINIGAME_DUEL, 0x04, 0xFF, DR_NO_QUIRKS, DR_FLAG_NO_BOTS },
  { nullptr, DR_MINIGAME_INVALID, 0xFF, 0xFF, DR_NO_QUIRKS, DR_NO_FLAGS },
};


YouDontKnowJackMock2::YouDontKnowJackMock2(QObject *parent)
  : DrGuestPSX(parent)
{
  m_retro->init(coreId(), rom());

}


const dr_mp_minigame_t *YouDontKnowJackMock2::minigames(void) const
{
  return YDKJMOCK2_MINIGAMES;
}


void YouDontKnowJackMock2::onPrepare(const DrGameData &data)
{
}


void YouDontKnowJackMock2::onLoad(const DrGameData &data)
{
  m_retro->loadState(state());

  if (m_minigame->type == DR_MINIGAME_DUEL)
    m_retro->writeValue(2, YDKJMOCK2_PLAYERS);

  start();

  m_retro->writeValueForFrames(0x7, YDKJMOCK2_EPISODE, 140);
}

void YouDontKnowJackMock2::onFrame(void)
{
  //finish();
}


dr_minigame_result_t YouDontKnowJackMock2::result(unsigned index)
{
  dr_minigame_result_t result = { 0, 0 };
  return result;
}

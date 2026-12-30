#include "MonkeyMischiefPartyTime.h"
#include "DrPaths.h"

static const dr_value_t MONKEY_MISCHIEF_SCORES[4] = {};

static const dr_mp_minigame_t MM_PARTY_TIME_MINIGAMES[] =
{

  { nullptr, DR_MINIGAME_INVALID, 0xFF, 0xFF, DR_NO_QUIRKS, DR_NO_FLAGS },
};

/**
 * ============================================================================
 * Then, the constructor...
 * ============================================================================
 */

MonkeyMischiefPartyTime::MonkeyMischiefPartyTime(QObject *parent)
  : DrGuestWii("wii-monkeymischief", (DrPaths::instance().romsDirectory() + "/Monkey Mischief! Party Time (USA) (En,Fr)").toStdString(), parent)
{
  m_retro->init(coreId(), rom());
  
}

/**
 * ============================================================================
 * Then, the typical functions guest games implement...
 * ============================================================================
 */

/**
 * Function that returns the mini-game list for this guest game.
 * Usually all we need to do is return our array above, but we can also generate one programmatically here
 */
const dr_mp_minigame_t *MonkeyMischiefPartyTime::minigames(void) const
{
  return MM_PARTY_TIME_MINIGAMES;
}

/**
 * Any code that gets run before the emulator core loads
 * For example, moving save files around, putting custom assets in place, etc.
 */
void MonkeyMischiefPartyTime::onPrepare(const DrGameData &data)
{
}

/**
 * Any code that gets run after the emulator core loads, but before the mini-game starts
 * For example, injecting player character status, bot/human status, controller ports, etc.
 */
void MonkeyMischiefPartyTime::onLoad(const DrGameData &data)
{
  /* Typically the first thing to do is load a provided savestate */
  m_retro->loadState(state());


  start();
}

/**
 * Any code that gets run on every frame while the guest game plays
 * Typically here, you will watch for the mini-game to end, and cache results
 * data is the game runs if needed.
 */
void MonkeyMischiefPartyTime::onFrame(void)
{

  /* When you've determined the mini-game has ended, call `finish` */
    finish();
}

/**
 * Finally, any code for returning the minigame results after the mini-game has finished
 * 
 * `DR_MINIGAME_4P`:
 * `DR_MINIGAME_1V3`:
 * `DR_MINIGAME_2V2`:
 * `DR_MINIGAME_1P`:
 *   `result` + `bonus` will be awarded as coins.
 *   Use `DR_MINIGAME_RESULT_SUCCESS` for the typical 10 coin reward.
 * 
 * `DR_MINIGAME_BATTLE`:
 *   `result` will be the placement of each player, zero-indexed.
 *   Use `DR_MINIGAME_RESULT_BATTLE_1ST`, `DR_MINIGAME_RESULT_BATTLE_2ND`,
 *   `DR_MINIGAME_RESULT_BATTLE_3RD`, or `DR_MINIGAME_RESULT_BATTLE_4TH`.
 * 
 * `DR_MINIGAME_DUEL`:
 *   `result` will contain a higher number for the player that won.
 *   Use `DR_MINIGAME_RESULT_SUCCESS` for the winner.
 * 
 * `DR_MINIGAME_BOWSER`:
 *   `result` will contain whether the player survived the mini-game.
 *   Use `DR_MINIGAME_RESULT_BOWSER_FAILURE` or `DR_MINIGAME_RESULT_BOWSER_SUCCESS`.
 * 
 * `DR_MINIGAME_DK`:
 *   For multiplayer games, `result` will be awarded as coins.
 *   Use any coin amount necessary.
 * 
 *   For single-player games, `result` will be whether the player succeeded.
 *   Use `DR_MINIGAME_RESULT_DK_FAILURE` or `DR_MINIGAME_RESULT_DK_SUCCESS`.
 * @see dr_minigame_type
 */
dr_minigame_result_t MonkeyMischiefPartyTime::result(unsigned index)
{
  dr_minigame_result_t result = { 0, 0 };
  return result;
}

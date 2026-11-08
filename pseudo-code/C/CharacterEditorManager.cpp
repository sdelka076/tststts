//
// Group: CharacterEditorManager
// Total functions: 3
//

//----- (0000000000277460) ----------------------------------------------------
void CharacterEditorManager::destructInstance()
{
  if ( CharacterEditorManager::s_pInstance )
  {
    ___ZdlPv(CharacterEditorManager::s_pInstance);
    CharacterEditorManager::s_pInstance = 0;
  }
}
// 11F82F0: using guessed type __int64 CharacterEditorManager::s_pInstance;

//----- (00000000006639C0) ----------------------------------------------------
__int64 CharacterEditorManager::getInstance()
{
  return CharacterEditorManager::s_pInstance;
}
// 11F82F0: using guessed type __int64 CharacterEditorManager::s_pInstance;

//----- (0000000000908790) ----------------------------------------------------
__int64 CharacterEditorManager::createInstance()
{
  __int64 result; // x0

  result = ___Znwm(1u);
  CharacterEditorManager::s_pInstance = result;
  return result;
}
// 11F82F0: using guessed type __int64 CharacterEditorManager::s_pInstance;

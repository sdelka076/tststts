//
// Group: Java_com_supercell_titan_UnbotifyManager_sendPackage
// Total functions: 1
//

//----- (000000000027EE40) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_UnbotifyManager_sendPackage(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 v5; // x21
  unsigned int v6; // w0

  if ( UnbotifyManager::sendPackage )
  {
    v4 = result;
    result = (*(*result + 1472LL))(result, a3, 0);
    if ( result )
    {
      v5 = result;
      v6 = (*(*v4 + 1368LL))(v4, a3);
      UnbotifyManager::sendPackage(1, v5, v6);
      return (*(*v4 + 1536LL))(v4, a3, v5, 2);
    }
  }
  return result;
}
// 11F82F8: using guessed type __int64 (__fastcall *UnbotifyManager::sendPackage)(_QWORD, _QWORD, _QWORD);

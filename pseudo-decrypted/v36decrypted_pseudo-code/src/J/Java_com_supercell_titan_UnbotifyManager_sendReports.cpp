//
// Group: Java_com_supercell_titan_UnbotifyManager_sendReports
// Total functions: 1
//

//----- (00000000004694E8) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_UnbotifyManager_sendReports(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 v5; // x21
  unsigned int v6; // w0

  if ( UnbotifyManager::sendReports )
  {
    v4 = result;
    result = (*(*result + 1472LL))(result, a3, 0);
    if ( result )
    {
      v5 = result;
      v6 = (*(*v4 + 1368LL))(v4, a3);
      UnbotifyManager::sendReports(v5, v6);
      return (*(*v4 + 1536LL))(v4, a3, v5, 2);
    }
  }
  return result;
}
// 11F4EC0: using guessed type __int64 (__fastcall *UnbotifyManager::sendReports)(_QWORD, _QWORD);

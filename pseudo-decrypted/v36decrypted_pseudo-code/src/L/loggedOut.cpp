//
// Group: loggedOut
// Total functions: 1
//

//----- (00000000005E3040) ----------------------------------------------------
_QWORD *__fastcall loggedOut(_QWORD *result)
{
  if ( g_pTencentListener )
    return (*(*g_pTencentListener + 40LL))(g_pTencentListener, g_pTencentListener, result);
  return result;
}
// 11F2D50: using guessed type __int64 g_pTencentListener;

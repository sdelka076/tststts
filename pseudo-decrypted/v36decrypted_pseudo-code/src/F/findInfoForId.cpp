//
// Group: findInfoForId
// Total functions: 1
//

//----- (00000000006E8FCC) ----------------------------------------------------
__int64 __fastcall findInfoForId(int a1)
{
  __int64 v1; // x11

  if ( SHIDWORD(qword_11FBCE0) < 1 )
    return 0;
  v1 = 0;
  while ( **(g_connections + 8 * v1) != a1 )
  {
    if ( ++v1 >= SHIDWORD(qword_11FBCE0) )
      return 0;
  }
  return *(g_connections + 8 * v1);
}
// 11FBCD8: using guessed type __int64 g_connections;
// 11FBCE0: using guessed type __int64 qword_11FBCE0;

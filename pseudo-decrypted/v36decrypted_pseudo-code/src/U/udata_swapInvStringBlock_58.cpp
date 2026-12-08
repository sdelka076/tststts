//
// Group: udata_swapInvStringBlock_58
// Total functions: 1
//

//----- (00000000006DDF88) ----------------------------------------------------
__int64 __fastcall _udata_swapInvStringBlock_58(__int64 a1, __int64 a2, int a3, __int64 a4, int *a5)
{
  __int64 v10; // x11
  unsigned __int64 v12; // x12
  __int64 v13; // x25
  __int64 v14; // x26

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( a1 && a2 && (a3 & 0x80000000) == 0 && (a3 < 1 || a4) )
  {
    v10 = 0;
    v12 = a3 << 32;
    do
    {
      v13 = v10;
      v14 = v12;
      if ( a3 + v10 < 1 )
        break;
      v12 -= 0x100000000LL;
      --v10;
    }
    while ( *(a2 + a3 + v13 - 1) );
    (*(a1 + 72))(a1, a2, (a3 + v13), a4, a5);
    if ( a2 != a4 && a3 + v13 < a3 )
      __memcpy((a4 + (v14 >> 32)), (a2 + (v14 >> 32)), -v13);
    if ( *a5 >= 1 )
      return 0;
    else
      return a3;
  }
  else
  {
    *a5 = 1;
    return 0;
  }
}

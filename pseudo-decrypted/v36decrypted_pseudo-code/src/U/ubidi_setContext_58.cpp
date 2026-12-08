//
// Group: ubidi_setContext_58
// Total functions: 1
//

//----- (000000000074D0BC) ----------------------------------------------------
unsigned __int64 __fastcall _ubidi_setContext_58(
        unsigned __int64 result,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int *a6)
{
  unsigned __int64 v6; // x20
  int v7; // w22

  if ( a6 && *a6 <= 0 )
  {
    v6 = result;
    if ( result && a3 >= -1 && (v7 = a5, a5 >= -1) && (a2 || !a3) && (a4 || !a5) )
    {
      if ( a3 == -1 )
      {
        result = _u_strlen_58(a2);
        a3 = result;
      }
      *(v6 + 160) = a3;
      if ( v7 == -1 )
      {
        result = _u_strlen_58(a4);
        v7 = result;
      }
      *(v6 + 176) = v7;
      *(v6 + 152) = a2;
      *(v6 + 168) = a4;
    }
    else
    {
      *a6 = 1;
    }
  }
  return result;
}

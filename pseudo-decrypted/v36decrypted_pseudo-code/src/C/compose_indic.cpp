//
// Group: compose_indic
// Total functions: 1
//

//----- (00000000006C67D8) ----------------------------------------------------
bool __fastcall compose_indic(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v7; // w21
  _BOOL8 result; // x0
  __int64 v9; // x8

  v7 = a2;
  if ( ((1 << (*(*(a1 + 24) + 112LL))(*(a1 + 24), a2, *(*(a1 + 24) + 176LL))) & 0x1C00) != 0 )
    return 0;
  if ( v7 == 2479 && a3 == 2492 )
  {
    *a4 = 2527;
    return 1;
  }
  else
  {
    v9 = *(a1 + 24);
    result = 0;
    *a4 = 0;
    if ( v7 )
    {
      if ( a3 )
        return (*(v9 + 136))(v9, v7, a3, a4, *(v9 + 200)) != 0;
    }
  }
  return result;
}

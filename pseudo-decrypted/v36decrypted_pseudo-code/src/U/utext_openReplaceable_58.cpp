//
// Group: utext_openReplaceable_58
// Total functions: 1
//

//----- (0000000000354DB8) ----------------------------------------------------
_OWORD *__fastcall _utext_openReplaceable_58(__int64 a1, __int64 a2, int *a3)
{
  _OWORD *v3; // x20
  _OWORD *v7; // x0

  if ( *a3 > 0 )
    return 0;
  if ( a2 )
  {
    v7 = _utext_setup_58(a1, 22, a3);
    v3 = v7;
    if ( *a3 <= 0 )
    {
      *(v7 + 2) = 8;
      if ( (*(*a2 + 48LL))(a2) )
        *(v3 + 2) |= 0x10u;
      *(v3 + 7) = &ZL8repFuncs;
      *(v3 + 9) = a2;
    }
  }
  else
  {
    v3 = 0;
    *a3 = 1;
  }
  return v3;
}
// D54960: using guessed type __int64 *ZL8repFuncs;

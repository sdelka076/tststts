//
// Group: uenum_openFromStringEnumeration_58
// Total functions: 1
//

//----- (00000000006031D8) ----------------------------------------------------
_OWORD *__fastcall _uenum_openFromStringEnumeration_58(__int64 a1, int *a2)
{
  _OWORD *v3; // x20
  _OWORD *v5; // x0

  v3 = 0;
  if ( !a1 || *a2 > 0 )
  {
LABEL_5:
    if ( !a1 )
      return v3;
    goto LABEL_6;
  }
  v5 = _uprv_malloc_58(0x38u);
  v3 = v5;
  if ( v5 )
  {
    *v5 = ZL11USTRENUM_VT;
    v5[1] = *&off_D27528;
    *(v5 + 6) = ustrenum_reset;
    v5[2] = *off_D27538;
    *(v5 + 1) = a1;
    goto LABEL_5;
  }
  *a2 = 7;
  if ( !a1 )
    return v3;
LABEL_6:
  if ( !v3 )
    (*(*a1 + 8LL))(a1);
  return v3;
}
// D27518: using guessed type __int128 ZL11USTRENUM_VT;
// D27528: using guessed type __int64 (__fastcall *)(void *p);
// D27538: using guessed type __int64 (__fastcall *off_D27538[3])();

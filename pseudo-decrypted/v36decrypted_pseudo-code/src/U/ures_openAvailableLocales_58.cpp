//
// Group: ures_openAvailableLocales_58
// Total functions: 1
//

//----- (0000000000451544) ----------------------------------------------------
_QWORD *__fastcall _ures_openAvailableLocales_58(const char *a1, int *a2)
{
  _QWORD *v2; // x19
  _QWORD *v5; // x20
  _QWORD *v6; // x0
  char *v7; // x22

  if ( *a2 > 0 )
    return 0;
  v5 = _uprv_malloc_58(0x190u);
  v6 = _uprv_malloc_58(0x38u);
  v2 = v6;
  if ( v5 && v6 )
  {
    *(v5 + 23) = 0u;
    *(v5 + 24) = 0u;
    *(v5 + 21) = 0u;
    *(v5 + 22) = 0u;
    *(v5 + 19) = 0u;
    *(v5 + 20) = 0u;
    *(v5 + 17) = 0u;
    *(v5 + 18) = 0u;
    *(v5 + 15) = 0u;
    *(v5 + 16) = 0u;
    *(v5 + 13) = 0u;
    *(v5 + 14) = 0u;
    *(v5 + 11) = 0u;
    *(v5 + 12) = 0u;
    *(v5 + 9) = 0u;
    *(v5 + 10) = 0u;
    *(v5 + 7) = 0u;
    *(v5 + 8) = 0u;
    *(v5 + 5) = 0u;
    *(v5 + 6) = 0u;
    *(v5 + 3) = 0u;
    *(v5 + 4) = 0u;
    *(v5 + 1) = 0u;
    *(v5 + 2) = 0u;
    v6[6] = ures_loc_resetLocales;
    *(v6 + 1) = *off_D55DE8;
    *(v6 + 2) = *off_D55DF8;
    *v6 = ZL12gLocalesEnum;
    *v5 = 0u;
    v7 = ures_openWithType(0, a1, "res_index", 2, a2);
    _ures_getByKey_58(v7, "InstalledLocales", v5, a2);
    if ( *a2 <= 0 )
    {
      v2[1] = v5;
    }
    else
    {
      _ures_close_58(v5);
      _uprv_free_58(v5);
      _uprv_free_58(v2);
      v2 = 0;
    }
    _ures_close_58(v7);
  }
  else
  {
    *a2 = 7;
    _uprv_free_58(v6);
    _uprv_free_58(v5);
    return 0;
  }
  return v2;
}
// D55DD8: using guessed type __int128 ZL12gLocalesEnum;
// D55DE8: using guessed type __int64 (__fastcall *[5])();
// D55DF8: using guessed type __int64 (__fastcall *off_D55DF8[3])();

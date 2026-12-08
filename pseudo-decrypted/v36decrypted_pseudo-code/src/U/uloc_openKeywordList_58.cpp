//
// Group: uloc_openKeywordList_58
// Total functions: 1
//

//----- (0000000000914368) ----------------------------------------------------
_QWORD *__fastcall _uloc_openKeywordList_58(const void *a1, int a2, int *a3)
{
  _QWORD *v3; // x19
  __int64 *v8; // x0
  __int64 *v9; // x23
  void *v10; // x22
  __int64 v11; // x8

  if ( *a3 <= 0 )
  {
    v3 = _uprv_malloc_58(0x38u);
    if ( !v3 )
    {
      *a3 = 7;
      return v3;
    }
    v3[6] = uloc_kw_resetKeywords;
    *(v3 + 1) = *off_D5B140;
    *(v3 + 2) = *off_D5B150;
    *v3 = ZL13gKeywordsEnum;
    v8 = _uprv_malloc_58(0x10u);
    if ( v8 )
    {
      v9 = v8;
      v10 = _uprv_malloc_58(a2 + 1);
      *v9 = v10;
      __memcpy(v10, a1, a2);
      v11 = *v9;
      *(v10 + a2) = 0;
      v3[1] = v9;
      v9[1] = v11;
      return v3;
    }
    *a3 = 7;
    _uprv_free_58(v3);
  }
  return 0;
}
// D5B130: using guessed type __int128 ZL13gKeywordsEnum;
// D5B140: using guessed type __int64 (__fastcall *off_D5B140[5])();
// D5B150: using guessed type __int64 (__fastcall *off_D5B150[3])();

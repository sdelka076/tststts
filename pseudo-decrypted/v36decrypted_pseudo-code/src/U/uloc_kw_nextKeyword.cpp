//
// Group: uloc_kw_nextKeyword
// Total functions: 1
//

//----- (000000000024292C) ----------------------------------------------------
_BYTE *__fastcall uloc_kw_nextKeyword(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x21
  _BYTE *v4; // x20
  size_t v5; // x0

  v2 = *(a1 + 8);
  v4 = *(v2 + 8);
  if ( !*v4 )
  {
    v4 = 0;
    LODWORD(v5) = 0;
    if ( !a2 )
      return v4;
    goto LABEL_3;
  }
  v5 = __strlen(*(v2 + 8));
  *(v2 + 8) = &v4[((v5 << 32) + 0x100000000LL) >> 32];
  if ( a2 )
LABEL_3:
    *a2 = v5;
  return v4;
}

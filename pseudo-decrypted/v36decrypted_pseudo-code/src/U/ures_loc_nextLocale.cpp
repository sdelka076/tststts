//
// Group: ures_loc_nextLocale
// Total functions: 1
//

//----- (00000000003FDF34) ----------------------------------------------------
const char *__fastcall ures_loc_nextLocale(__int64 a1, _DWORD *a2, int *a3)
{
  _QWORD *NextResource_58; // x0
  const char *v5; // x20

  NextResource_58 = *(a1 + 8);
  if ( NextResource_58 )
  {
    if ( *(NextResource_58 + 47) >= *(NextResource_58 + 48) - 1 )
    {
      v5 = 0;
      LODWORD(NextResource_58) = 0;
      if ( !a2 )
        return v5;
      goto LABEL_7;
    }
    NextResource_58 = _ures_getNextResource_58(NextResource_58, NextResource_58 + 25, a3);
    if ( NextResource_58 )
    {
      v5 = *NextResource_58;
      LODWORD(NextResource_58) = __strlen(*NextResource_58);
      if ( !a2 )
        return v5;
      goto LABEL_7;
    }
  }
  v5 = 0;
  if ( a2 )
LABEL_7:
    *a2 = NextResource_58;
  return v5;
}

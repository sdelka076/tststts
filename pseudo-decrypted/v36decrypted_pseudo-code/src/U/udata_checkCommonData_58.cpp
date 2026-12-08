//
// Group: udata_checkCommonData_58
// Total functions: 1
//

//----- (00000000003189DC) ----------------------------------------------------
void __fastcall _udata_checkCommonData_58(_OWORD *a1, int *a2)
{
  unsigned __int8 *v2; // x8
  int v3; // w9
  __int64 (__fastcall **v4)(); // x9

  if ( *a2 > 0 )
    return;
  if ( !a1 )
    goto LABEL_8;
  v2 = *(a1 + 1);
  if ( !v2 || v2[2] != 218 || v2[3] != 39 || v2[8] || v2[9] )
    goto LABEL_8;
  v3 = v2[12];
  if ( v3 != 84 )
  {
    if ( v3 == 67 && v2[13] == 109 && v2[14] == 110 && v2[15] == 68 && v2[16] == 1 )
    {
      v4 = CmnDFuncs;
      goto LABEL_22;
    }
LABEL_8:
    *a2 = 3;
LABEL_9:
    _udata_close_58(a1);
    return;
  }
  if ( v2[13] != 111 || v2[14] != 67 || v2[15] != 80 || v2[16] != 1 )
    goto LABEL_8;
  v4 = ToCPFuncs;
LABEL_22:
  *a1 = v4;
  *(a1 + 2) = &v2[*v2];
  if ( *a2 > 0 )
    goto LABEL_9;
}
// D43120: using guessed type __int64 (__fastcall *ToCPFuncs[2])();
// D5F150: using guessed type __int64 (__fastcall *CmnDFuncs[2])();

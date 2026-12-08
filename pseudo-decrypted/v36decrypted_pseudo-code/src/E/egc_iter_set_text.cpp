//
// Group: egc_iter_set_text
// Total functions: 1
//

//----- (000000000049BC78) ----------------------------------------------------
bool __fastcall _egc_iter_set_text(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // w21
  unsigned __int64 v5; // x20
  char *Default_58; // x0
  __int64 v7; // x0
  int v9; // [xsp+Ch] [xbp-14h] BYREF

  v3 = a3;
  v5 = a1;
  v9 = 0;
  if ( a3 == -1 )
  {
    a1 = _u_strlen_58(a2);
    v3 = a1;
  }
  Default_58 = _uloc_getDefault_58(a1);
  *v5 = _ubrk_open_58(0, Default_58, a2, v3, &v9);
  _uiter_setString_58(v5 + 8, a2, v3);
  v7 = *v5;
  *(v5 + 132) = 0;
  *(v5 + 136) = 0;
  *(v5 + 128) = v3;
  *(v5 + 120) = a2;
  _ubrk_next_58(v7);
  return v9 > 0;
}
// 495BBC: using guessed type __int64 __fastcall _uloc_getDefault_58(_QWORD);

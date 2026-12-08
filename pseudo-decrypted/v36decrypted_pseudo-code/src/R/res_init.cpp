//
// Group: res_init
// Total functions: 1
//

//----- (00000000008D4174) ----------------------------------------------------
void __fastcall res_init(__int64 a1, unsigned __int8 *a2, unsigned int *a3, int a4, _DWORD *a5)
{
  unsigned int v5; // w8
  unsigned int v7; // w10
  unsigned int v8; // w8
  unsigned int v9; // w9
  unsigned int v10; // w8
  signed int v11; // w10
  unsigned int v12; // w9
  int v13; // w10
  _OWORD *v14; // x0
  __int64 v15; // x8

  *(a1 + 8) = a3;
  v5 = *a3;
  *(a1 + 32) = *a3;
  *(a1 + 16) = &ZL8gEmpty16;
  if ( (a4 & 0x80000000) == 0 )
  {
    v7 = 6;
    if ( *a2 == 1 )
    {
      if ( a2[1] )
        v7 = 6;
      else
        v7 = 1;
    }
    if ( a4 >> 2 < v7 )
      goto LABEL_28;
  }
  v8 = v5 >> 28;
  if ( v8 > 5 || ((1 << v8) & 0x34) == 0 )
    goto LABEL_28;
  v9 = *a2;
  if ( v9 == 1 && !a2[1] )
  {
    *(a1 + 36) = 0x10000;
    goto LABEL_22;
  }
  v10 = *(a3 + 4);
  if ( v10 <= 4 || (a4 & 0x80000000) == 0 && ((4 * v10 + 4) > a4 || a4 < (4 * a3[4])) )
    goto LABEL_28;
  v11 = a3[2];
  if ( v11 > (v10 + 1) )
  {
    *(a1 + 36) = 4 * v11;
    if ( *a2 < 3u )
    {
LABEL_17:
      if ( v10 > 5 )
        goto LABEL_18;
      goto LABEL_25;
    }
  }
  else if ( v9 < 3 )
  {
    goto LABEL_17;
  }
  *(a1 + 48) = a3[1] >> 8;
  if ( v10 > 5 )
  {
LABEL_18:
    v12 = a3[6];
    v13 = *(a1 + 48);
    *(a1 + 56) = v12 & 1;
    *(a1 + 58) = (v12 & 4) != 0;
    *(a1 + 57) = (v12 & 2) != 0;
    *(a1 + 48) = v13 | (v12 << 12) & 0xF000000;
    *(a1 + 52) = HIWORD(v12);
    if ( ((v12 >> 1) & 1) != 0 )
      goto LABEL_19;
    goto LABEL_26;
  }
LABEL_25:
  if ( !*(a1 + 57) )
  {
LABEL_26:
    if ( v10 <= 7 && *(a1 + 58) )
      goto LABEL_28;
    if ( v10 >= 7 )
      goto LABEL_32;
LABEL_22:
    *(a1 + 59) = 1;
    return;
  }
LABEL_19:
  if ( v10 > 7 )
  {
LABEL_32:
    v15 = a3[2];
    if ( a3[7] > v15 )
      *(a1 + 16) = &a3[v15];
    goto LABEL_22;
  }
LABEL_28:
  *a5 = 3;
  v14 = *a1;
  if ( *a1 )
  {
    _udata_close_58(v14);
    *a1 = 0;
  }
}

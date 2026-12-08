//
// Group: utrie_swap_58
// Total functions: 1
//

//----- (000000000072E764) ----------------------------------------------------
__int64 __fastcall _utrie_swap_58(__int64 a1, unsigned int *a2, unsigned int a3, __int64 a4, int *a5)
{
  unsigned int v6; // w24
  int v11; // w8
  int v13; // w24
  __int16 v14; // w27
  int Int32_58; // w25
  int v16; // w0
  int v17; // w26
  unsigned int v18; // w28
  int v19; // w8
  void (__fastcall *v20)(__int64, unsigned int *, _QWORD, __int64, int *); // x8
  unsigned int *v21; // x22
  __int64 v22; // x21

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1 || !a2 || (a3 & 0x80000000) == 0 && !a4 )
  {
    v11 = 1;
LABEL_9:
    v6 = 0;
    *a5 = v11;
    return v6;
  }
  if ( a3 <= 0xF )
  {
LABEL_12:
    v11 = 8;
    goto LABEL_9;
  }
  v13 = (*(a1 + 16))(*a2);
  v14 = (*(a1 + 16))(a2[1]);
  Int32_58 = _udata_readInt32_58(a1, a2[2]);
  v16 = _udata_readInt32_58(a1, a2[3]);
  if ( (v16 & 3) != 0
    || v13 != 1416784229
    || v14 != 37
    || Int32_58 < 2048
    || (Int32_58 & 0x1F) != 0
    || (v17 = v16, v16 < 32)
    || (v14 & 0x200) != 0 && v16 <= 287 )
  {
    v11 = 3;
    goto LABEL_9;
  }
  v18 = 2 * Int32_58;
  if ( (v14 & 0x100) != 0 )
    v19 = 4;
  else
    v19 = 2;
  v6 = v18 + v16 * v19 + 16;
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( v6 > a3 )
      goto LABEL_12;
    (*(a1 + 56))(a1, a2, 16, a4, a5);
    v20 = *(a1 + 48);
    v21 = a2 + 4;
    if ( (v14 & 0x100) != 0 )
    {
      v22 = a4 + 16;
      v20(a1, v21, v18, v22, a5);
      (*(a1 + 56))(a1, v21 + 2 * Int32_58, (4 * v17), v22 + 2LL * Int32_58, a5);
    }
    else
    {
      v20(a1, v21, (2 * (v17 + Int32_58)), a4 + 16, a5);
    }
  }
  return v6;
}

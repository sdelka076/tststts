//
// Group: utrie2_swap_58
// Total functions: 1
//

//----- (00000000005E98F8) ----------------------------------------------------
__int64 __fastcall _utrie2_swap_58(__int64 a1, unsigned __int16 *a2, unsigned int a3, __int64 a4, int *a5)
{
  unsigned int v5; // w23
  int v11; // w8
  int v13; // w27
  char v14; // w23
  unsigned __int16 v15; // w25
  unsigned __int16 v16; // w0
  unsigned int v17; // w28
  char v18; // w8
  int v19; // w24
  unsigned __int16 *v20; // x22
  __int64 v21; // x21

  if ( *a5 > 0 )
    return 0;
  if ( !a1 || !a2 || (a3 & 0x80000000) == 0 && !a4 )
  {
    v5 = 0;
    v11 = 1;
LABEL_8:
    *a5 = v11;
    return v5;
  }
  if ( a3 <= 0xF )
  {
LABEL_11:
    v5 = 0;
    v11 = 8;
    goto LABEL_8;
  }
  v13 = (*(a1 + 16))(*a2);
  v14 = (*(a1 + 8))(a2[2]);
  v15 = (*(a1 + 8))(a2[3]);
  v16 = (*(a1 + 8))(a2[4]);
  if ( v13 != 1416784178 )
    goto LABEL_24;
  v17 = v14 & 0xF;
  if ( v17 > 1 || v15 < 0x840u || v16 <= 0x2Fu )
    goto LABEL_24;
  if ( (v14 & 0xF) != 0 )
  {
    if ( v17 == 1 )
    {
      v18 = 4;
      goto LABEL_20;
    }
LABEL_24:
    v5 = 0;
    v11 = 3;
    goto LABEL_8;
  }
  v18 = 3;
LABEL_20:
  v5 = 2 * v15 + 16 + (v16 << v18);
  if ( (a3 & 0x80000000) != 0 )
    return v5;
  if ( v5 > a3 )
    goto LABEL_11;
  v19 = v16;
  (*(a1 + 56))(a1, a2, 4, a4, a5);
  (*(a1 + 48))(a1, a2 + 2, 12, a4 + 4, a5);
  if ( v17 == 1 )
  {
    v20 = a2 + 8;
    v21 = a4 + 16;
    (*(a1 + 48))(a1, v20, 2 * v15, v21, a5);
    (*(a1 + 56))(a1, &v20[v15], (16 * v19), v21 + 2LL * v15, a5);
  }
  else
  {
    (*(a1 + 48))(a1, a2 + 8, 2 * (4 * v19 + v15), a4 + 16, a5);
  }
  return v5;
}
// 5E9A90: conditional instruction was optimized away because w28.4==0

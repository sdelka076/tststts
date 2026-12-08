//
// Group: t2_hints_stems
// Total functions: 1
//

//----- (0000000000AA1C04) ----------------------------------------------------
void __fastcall _t2_hints_stems(T2_Hints hints, FT_UInt dimension, FT_Int count, FT_Fixed *coords)
{
  FT_Int v5; // w20
  FT_Fixed v7; // x22
  PS_DimensionRec_ *v8; // x23
  int v9; // w24
  __int64 v10; // x28
  __int64 v11; // x26
  __int64 v12; // x27
  __int64 v13; // x8
  unsigned __int64 v14; // x9
  __int64 v15; // x8
  _QWORD *v16; // x12
  __int64 v17; // x11
  __int64 v18; // x14
  _QWORD *v19; // x9
  FT_Int *v20; // x26
  int v21; // w28
  FT_Error v22; // w0
  _BYTE v23[24]; // [xsp+10h] [xbp-160h] BYREF
  _QWORD v24[31]; // [xsp+28h] [xbp-148h] BYREF

  v24[29] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( count >= 1 )
  {
    v5 = count;
    v7 = 0;
    v8 = (hints + 48 * (dimension != 0) + 24);
    do
    {
      if ( v5 >= 16 )
        v9 = 16;
      else
        v9 = v5;
      v10 = 0;
      v11 = 2 * v9;
      do
      {
        v12 = 8 * v10;
        v7 += coords[v10++];
        *&v23[v12] = __FT_RoundFix(v7) >> 16;
      }
      while ( v10 < v11 );
      v13 = 2;
      if ( v11 > 2 )
        v13 = 2 * v9;
      v14 = ((v13 - 1) >> 1) + 1;
      if ( v14 > 1 )
      {
        v16 = v24;
        v15 = 2 * (v14 & 0x7FFFFFFFFFFFFFFELL);
        v17 = v14 & 0x7FFFFFFFFFFFFFFELL;
        do
        {
          v17 -= 2;
          v18 = *v16 - *(v16 - 1);
          *(v16 - 2) -= *(v16 - 3);
          *v16 = v18;
          v16 += 4;
        }
        while ( v17 );
        if ( v14 == (v14 & 0x7FFFFFFFFFFFFFFELL) )
          goto LABEL_18;
      }
      else
      {
        v15 = 0;
      }
      do
      {
        v19 = &v23[8 * v15];
        v15 += 2;
        v19[1] -= *v19;
      }
      while ( v15 < v11 );
LABEL_18:
      if ( !*(hints + 2) )
      {
        v20 = v23;
        v21 = v9;
        while ( 1 )
        {
          v22 = _ps_dimension_add_t1stem(v8, *v20, v20[2], *hints, 0);
          if ( v22 )
            break;
          --v21;
          v20 += 4;
          if ( v21 <= 0 )
            goto LABEL_4;
        }
        *(hints + 2) = v22;
      }
LABEL_4:
      v5 -= v9;
    }
    while ( v5 > 0 );
  }
}

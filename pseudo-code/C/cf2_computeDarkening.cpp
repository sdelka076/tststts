//
// Group: cf2_computeDarkening
// Total functions: 1
//

//----- (0000000000A98B6C) ----------------------------------------------------
void __fastcall _cf2_computeDarkening(
        CF2_F16Dot16 emRatio,
        CF2_F16Dot16 ppem,
        CF2_F16Dot16 stemWidth,
        CF2_F16Dot16 *darkenAmount,
        CF2_F16Dot16 boldenAmount,
        FT_Bool stemDarkened,
        FT_Int *darkenParams)
{
  FT_Int v9; // w26
  FT_Long v11; // x22
  FT_Int v12; // w25
  FT_Int v13; // w27
  FT_Int v14; // w24
  FT_Int v15; // w28
  signed int v16; // w0
  signed int v17; // w23
  FT_Int v18; // w0
  CF2_F16Dot16 v19; // w0
  FT_Int v20; // w8
  FT_Int v21; // w27
  FT_Int v22; // w8
  FT_Long v23; // x1
  CF2_F16Dot16 v24; // w0
  FT_Int v25; // w9
  int v26; // w26
  int v27; // w0
  int v28; // w23
  FT_Int v29; // w8
  int v30; // w24
  int v31; // w0
  FT_Int v32; // w9
  FT_Int v33; // w25
  FT_Int v34; // w8
  CF2_F16Dot16 v35; // w8
  FT_Int v36; // [xsp+0h] [xbp-70h]
  FT_Int v37; // [xsp+10h] [xbp-60h]
  FT_Int v38; // [xsp+14h] [xbp-5Ch]
  FT_Int v39; // [xsp+18h] [xbp-58h]
  FT_Int v40; // [xsp+1Ch] [xbp-54h]

  *darkenAmount = 0;
  if ( emRatio < 655 || !(boldenAmount | stemDarkened) )
    return;
  if ( stemDarkened )
  {
    v9 = *darkenParams;
    LODWORD(v11) = ppem;
    v40 = darkenParams[1];
    v12 = darkenParams[2];
    v39 = darkenParams[3];
    v13 = darkenParams[6];
    v14 = darkenParams[4];
    v15 = darkenParams[5];
    v38 = darkenParams[7];
    v16 = __FT_MulFix(boldenAmount + stemWidth, emRatio);
    v17 = v16;
    v37 = v13;
    if ( (62 - (__clz(v11) + __clz(v16))) < 46 )
      v18 = __FT_MulFix(v16, v11);
    else
      v18 = v13 << 16;
    v20 = v9 << 16;
    v21 = v14;
    if ( v18 < v9 << 16 )
    {
      v22 = v40;
      v23 = v11;
LABEL_10:
      v24 = __FT_DivFix(v22 << 16, v23);
LABEL_25:
      *darkenAmount = v24;
      v19 = __FT_DivFix(v24, 2 * emRatio);
      *darkenAmount = v19;
      goto LABEL_26;
    }
    v25 = v14 << 16;
    if ( v18 >= v12 << 16 )
    {
      if ( v18 >= v25 )
      {
        v33 = v15;
        v34 = v37;
        v11 = v11;
        if ( v18 >= v37 << 16 )
          goto LABEL_31;
        goto LABEL_21;
      }
      v11 = v11;
      v36 = v14 << 16;
    }
    else
    {
      v11 = v11;
      v36 = v14 << 16;
      v26 = v12 - v9;
      v27 = __FT_DivFix(v20, v11);
      if ( v26 )
      {
        v28 = __FT_MulDiv(v17 - v27, v39 - v40, v26);
        v29 = v40 << 16;
LABEL_24:
        v24 = __FT_DivFix(v29, v11) + v28;
        goto LABEL_25;
      }
    }
    v30 = v14 - v12;
    v31 = __FT_DivFix(v12 << 16, v11);
    if ( v21 != v12 )
    {
      v32 = v15;
      v33 = v39;
LABEL_23:
      v28 = __FT_MulDiv(v17 - v31, v32 - v33, v30);
      v29 = v33 << 16;
      goto LABEL_24;
    }
    v33 = v15;
    v34 = v37;
    v25 = v36;
LABEL_21:
    v30 = v34 - v21;
    v31 = __FT_DivFix(v25, v11);
    if ( v30 )
    {
      v32 = v38;
      goto LABEL_23;
    }
LABEL_31:
    v22 = v38;
    v23 = v11;
    goto LABEL_10;
  }
  v19 = 0;
LABEL_26:
  if ( boldenAmount >= 0 )
    v35 = boldenAmount;
  else
    v35 = boldenAmount + 1;
  *darkenAmount = v19 + (v35 >> 1);
}

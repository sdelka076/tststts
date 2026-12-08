//
// Group: FT_Matrix_Multiply_Scaled
// Total functions: 2
//

//----- (00000000001803C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Matrix_Multiply_Scaled(const FT_Matrix *a, FT_Matrix *b, FT_Long scaling)
{
  _FT_Matrix_Multiply_Scaled(a, b, scaling);
}

//----- (0000000000A81F30) ----------------------------------------------------
void __fastcall _FT_Matrix_Multiply_Scaled(const FT_Matrix *a, FT_Matrix *b, FT_Long scaling)
{
  FT_Fixed xx; // x13
  FT_Fixed v4; // x10
  unsigned __int64 v5; // x8
  int v6; // w15
  int v7; // w9
  FT_Fixed v8; // x12
  FT_Fixed v9; // x14
  __int64 v10; // x14
  FT_Fixed xy; // x16
  FT_Fixed yx; // x12
  __int64 v13; // x9
  int v14; // w17
  int v15; // w11
  int v16; // w14
  FT_Fixed v17; // x11
  FT_Fixed v18; // x4
  __int64 v19; // x5
  FT_Fixed v20; // x11
  __int64 v21; // x14
  FT_Fixed v22; // x3
  __int64 v23; // x3
  FT_Fixed yy; // x13
  __int64 v25; // x15
  FT_Fixed v26; // x3
  __int64 v27; // x3
  FT_Fixed v28; // x16
  int v29; // w17
  int v30; // w5
  int v31; // w6
  FT_Fixed v32; // x5
  __int64 v33; // x10
  FT_Fixed v34; // x0
  __int64 v35; // x6
  int v36; // w4
  int v37; // w10
  int v38; // w7
  FT_Fixed v39; // x10
  FT_Fixed v40; // x12
  __int64 v41; // x12
  FT_Fixed v42; // x10
  int v43; // w15
  FT_Fixed v44; // x9
  int v45; // w14
  FT_Fixed v46; // x12
  unsigned __int64 v47; // x17
  __int64 v48; // x11
  FT_Fixed v49; // x15
  int v50; // w13
  FT_Fixed v51; // x14
  __int64 v52; // x8
  int v53; // w8

  if ( a && b )
  {
    xx = a->xx;
    v4 = b->xx;
    v5 = scaling << 16;
    if ( a->xx < 0 )
      v6 = -1;
    else
      v6 = 1;
    if ( v4 >= 0 )
      v7 = v6;
    else
      v7 = -v6;
    if ( scaling < 0 )
    {
      v5 = -65536 * scaling;
      v7 = -v7;
    }
    if ( v5 )
    {
      if ( v4 >= 0 )
        v8 = b->xx;
      else
        v8 = -v4;
      if ( xx >= 0 )
        v9 = a->xx;
      else
        v9 = -xx;
      v10 = (v8 * v9 + (v5 >> 1)) / v5;
    }
    else
    {
      v10 = 0x7FFFFFFF;
    }
    xy = a->xy;
    yx = b->yx;
    if ( v7 >= 0 )
      v13 = v10;
    else
      v13 = -v10;
    if ( xy < 0 )
      v14 = -1;
    else
      v14 = 1;
    if ( yx >= 0 )
      v15 = v14;
    else
      v15 = -v14;
    if ( scaling >= 0 )
      v16 = v15;
    else
      v16 = -v15;
    if ( v5 )
    {
      if ( yx >= 0 )
        v17 = b->yx;
      else
        v17 = -yx;
      if ( xy >= 0 )
        v18 = a->xy;
      else
        v18 = -xy;
      v19 = (v17 * v18 + (v5 >> 1)) / v5;
    }
    else
    {
      v19 = 0x7FFFFFFF;
    }
    v20 = b->xy;
    if ( v16 >= 0 )
      v21 = v19;
    else
      v21 = -v19;
    if ( v20 < 0 )
      v6 = -v6;
    if ( scaling < 0 )
      v6 = -v6;
    if ( v5 )
    {
      if ( v20 >= 0 )
        v22 = b->xy;
      else
        v22 = -v20;
      if ( xx < 0 )
        xx = -xx;
      v23 = (v22 * xx + (v5 >> 1)) / v5;
    }
    else
    {
      v23 = 0x7FFFFFFF;
    }
    yy = b->yy;
    if ( v6 >= 0 )
      v25 = v23;
    else
      v25 = -v23;
    if ( yy < 0 )
      v14 = -v14;
    if ( scaling < 0 )
      v14 = -v14;
    if ( v5 )
    {
      if ( yy >= 0 )
        v26 = b->yy;
      else
        v26 = -yy;
      if ( xy < 0 )
        xy = -xy;
      v27 = (v26 * xy + (v5 >> 1)) / v5;
    }
    else
    {
      v27 = 0x7FFFFFFF;
    }
    v28 = a->yx;
    if ( v14 < 0 )
      v27 = -v27;
    if ( v28 < 0 )
      v29 = -1;
    else
      v29 = 1;
    if ( v4 >= 0 )
      v30 = v29;
    else
      v30 = -v29;
    if ( scaling >= 0 )
      v31 = v30;
    else
      v31 = -v30;
    if ( v5 )
    {
      if ( v4 < 0 )
        v4 = -v4;
      if ( v28 >= 0 )
        v32 = a->yx;
      else
        v32 = -v28;
      v33 = (v32 * v4 + (v5 >> 1)) / v5;
    }
    else
    {
      v33 = 0x7FFFFFFF;
    }
    v34 = a->yy;
    if ( v31 >= 0 )
      v35 = v33;
    else
      v35 = -v33;
    if ( v34 < 0 )
      v36 = -1;
    else
      v36 = 1;
    if ( yx >= 0 )
      v37 = v36;
    else
      v37 = -v36;
    if ( scaling >= 0 )
      v38 = v37;
    else
      v38 = -v37;
    if ( v5 )
    {
      if ( yx >= 0 )
        v39 = b->yx;
      else
        v39 = -yx;
      if ( v34 >= 0 )
        v40 = v34;
      else
        v40 = -v34;
      v41 = (v40 * v39 + (v5 >> 1)) / v5;
    }
    else
    {
      v41 = 0x7FFFFFFF;
    }
    if ( v38 < 0 )
      v41 = -v41;
    v42 = v27 + v25;
    if ( v20 >= 0 )
      v43 = v29;
    else
      v43 = -v29;
    v44 = v21 + v13;
    v45 = -v36;
    v46 = v41 + v35;
    if ( scaling < 0 )
      v43 = -v43;
    if ( v5 )
    {
      if ( v20 < 0 )
        v20 = -v20;
      v47 = v5 >> 1;
      if ( v28 < 0 )
        v28 = -v28;
      v48 = (v47 + v28 * v20) / v5;
      if ( v43 < 0 )
        v48 = -v48;
      if ( yy < 0 )
      {
        v49 = -yy;
      }
      else
      {
        v45 = v36;
        v49 = b->yy;
      }
      if ( scaling >= 0 )
        v50 = v45;
      else
        v50 = -v45;
      if ( v34 >= 0 )
        v51 = v34;
      else
        v51 = -v34;
      v52 = (v47 + v51 * v49) / v5;
    }
    else
    {
      if ( v43 < 0 )
        v48 = -2147483647;
      else
        v48 = 0x7FFFFFFF;
      if ( yy >= 0 )
        v53 = v36;
      else
        v53 = -v36;
      if ( scaling >= 0 )
        v50 = v53;
      else
        v50 = -v53;
      v52 = 0x7FFFFFFF;
    }
    if ( v50 < 0 )
      v52 = -v52;
    b->xx = v44;
    b->xy = v42;
    b->yx = v46;
    b->yy = v52 + v48;
  }
}

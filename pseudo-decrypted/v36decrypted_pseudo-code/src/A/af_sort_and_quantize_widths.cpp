//
// Group: af_sort_and_quantize_widths
// Total functions: 1
//

//----- (0000000000AE3250) ----------------------------------------------------
void __fastcall _af_sort_and_quantize_widths(FT_UInt *count, AF_Width table, FT_Pos threshold)
{
  int v3; // w9
  AF_Width v4; // x10
  FT_UInt v5; // w11
  FT_UInt v6; // w8
  int v7; // w8
  _QWORD *p_org; // x13
  AF_WidthRec_ *v9; // x14
  __int128 v10; // q0
  FT_Pos org; // x12
  unsigned int v12; // w9
  unsigned int v13; // w10
  unsigned int i; // w11
  FT_Pos v15; // x14
  __int64 v16; // x15
  unsigned __int64 v17; // x17
  __int64 v18; // x17
  unsigned __int64 v19; // x16
  __int64 v20; // x3
  __int64 v21; // x4
  AF_WidthRec_ *v22; // x6
  unsigned __int64 v23; // x7
  FT_Pos v24; // x19
  FT_Pos v25; // x20
  bool v26; // zf
  AF_WidthRec_ *v27; // x3
  unsigned __int64 v28; // x16
  FT_Pos v29; // x4
  AF_Width v30; // x10
  unsigned __int64 v31; // x11
  FT_UInt v32; // w9
  __int128 v33; // q0
  AF_WidthRec_ *v34; // x13
  __int128 v35; // [xsp+0h] [xbp-30h]
  FT_Pos v36; // [xsp+10h] [xbp-20h]

  if ( !*count )
    goto LABEL_29;
  if ( *count == 1 )
    return;
  v3 = 0;
  v4 = table + 1;
  v5 = 1;
  do
  {
    v7 = v3;
    p_org = &v4->org;
    do
    {
      v9 = &table[v7];
      if ( *p_org >= v9->org )
        break;
      --v7;
      v36 = p_org[2];
      v35 = *p_org;
      v10 = *&v9->org;
      p_org[2] = v9->fit;
      *p_org = v10;
      p_org -= 3;
      v9->fit = v36;
      *&v9->org = v35;
    }
    while ( v7 != -1 );
    v6 = *count;
    ++v5;
    ++v4;
    ++v3;
  }
  while ( v5 < *count );
  if ( v6 < 2 )
  {
LABEL_29:
    v32 = 1;
    goto LABEL_30;
  }
  org = table->org;
  v12 = 0;
  v13 = v6 - 1;
  for ( i = 1; i < v6; ++i )
  {
    v15 = table[i].org - org;
    if ( i == v13 || v15 > threshold )
    {
      i += i == v13 && v15 <= threshold;
      if ( v12 >= i )
      {
        v18 = 0;
        v16 = v12;
      }
      else
      {
        v16 = i;
        v17 = i - v12;
        if ( v17 >= 3 )
        {
          v20 = 0;
          v21 = 0;
          v19 = (v17 & 0xFFFFFFFFFFFFFFFELL) + v12;
          v22 = &table[v12];
          v23 = v17 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            v24 = v22->org;
            v25 = v22[1].org;
            v22->org = 0;
            v22[1].org = 0;
            v23 -= 2LL;
            v20 += v24;
            v21 += v25;
            v22 += 2;
          }
          while ( v23 );
          v26 = v17 == (v17 & 0xFFFFFFFFFFFFFFFELL);
          v18 = v21 + v20;
          if ( v26 )
            goto LABEL_23;
        }
        else
        {
          v18 = 0;
          v19 = v12;
        }
        v27 = &table[v19];
        v28 = i - v19;
        do
        {
          v29 = v27->org;
          --v28;
          v27->org = 0;
          ++v27;
          v18 += v29;
        }
        while ( v28 );
      }
LABEL_23:
      table[v12].org = v18 / v16;
      if ( i < v13 )
      {
        v12 = i + 1;
        org = table[i + 1].org;
      }
      continue;
    }
  }
  v30 = table + 1;
  v31 = 1;
  v32 = 1;
  if ( table[1].org )
    goto LABEL_28;
  while ( 1 )
  {
    ++v31;
    ++v30;
    if ( v31 >= v6 )
      break;
    if ( v30->org )
    {
LABEL_28:
      v33 = *&v30->org;
      v34 = &table[v32++];
      v34->fit = v30->fit;
      *&v34->org = v33;
      v6 = *count;
    }
  }
LABEL_30:
  *count = v32;
}
// AE3410: conditional instruction was optimized away because w8.4>=2u

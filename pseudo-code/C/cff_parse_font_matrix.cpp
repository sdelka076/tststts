//
// Group: cff_parse_font_matrix
// Total functions: 1
//

//----- (0000000000A994E0) ----------------------------------------------------
FT_Error __fastcall _cff_parse_font_matrix(CFF_Parser parser)
{
  FT_Byte **stack; // x25
  char *object; // x22
  __int64 v5; // x27
  __int64 v6; // x26
  unsigned __int64 v7; // x23
  FT_Fixed v8; // x0
  FT_Byte *v9; // x0
  __int64 *v10; // x20
  __int64 v11; // x8
  unsigned __int64 v12; // x9
  FT_Long v13; // x0
  int v14; // w8
  FT_Byte *v15; // x10
  FT_Long v16; // x0
  __int64 v17; // x9
  __int64 v18; // x8
  FT_Long v19; // x1
  FT_Long v20; // x0
  __int64 v21; // x8
  __int64 v22; // x10
  __int64 v23; // x12
  signed __int64 v24; // x10
  signed __int64 v25; // x9
  FT_Long v26; // x8
  signed __int64 v27; // x11
  signed __int64 v28; // x10
  __int64 v29; // x8
  __int64 v30; // x10
  __int64 v31; // x12
  signed __int64 v32; // x10
  signed __int64 v33; // x9
  signed __int64 v34; // x11
  signed __int64 v35; // x10
  __int64 v36; // x8
  __int64 v37; // x10
  __int64 v38; // x12
  signed __int64 v39; // x10
  signed __int64 v40; // x9
  signed __int64 v41; // x11
  signed __int64 v42; // x10
  __int64 v43; // x8
  __int64 v44; // x10
  __int64 v45; // x12
  signed __int64 v46; // x10
  signed __int64 v47; // x9
  signed __int64 v48; // x11
  signed __int64 v49; // x10
  __int64 v50; // x8
  __int64 v51; // x10
  __int64 v52; // x12
  signed __int64 v53; // x10
  signed __int64 v54; // x9
  signed __int64 v55; // x11
  signed __int64 v56; // x10
  __int64 v57; // x8
  __int64 v58; // x10
  __int64 v59; // x12
  signed __int64 v60; // x10
  signed __int64 v61; // x9
  signed __int64 v62; // x11
  signed __int64 v63; // x10
  _QWORD v64[6]; // [xsp+8h] [xbp-B8h] BYREF
  __int64 v65; // [xsp+38h] [xbp-88h]
  int8x16_t v66; // [xsp+40h] [xbp-80h]
  __int64 v67; // [xsp+50h] [xbp-70h]
  __int128 v68; // [xsp+58h] [xbp-68h]
  __int64 v69; // [xsp+68h] [xbp-58h]

  v69 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stack = parser->stack;
  if ( parser->top < stack + 6 )
    return 161;
  object = parser->object;
  v5 = 0;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  v7 = 0x8000000000000000LL;
  object[96] = 1;
  do
  {
    v9 = stack[v5];
    v10 = &v64[v5];
    v11 = *v9;
    if ( v11 == 30 )
    {
      v8 = _cff_parse_real(v9, parser->limit, 0, &v64[v5]);
      *(&v65 + v5 * 8) = v8;
      if ( !v8 )
        goto LABEL_9;
LABEL_5:
      if ( *v10 > v7 )
        v7 = *v10;
      if ( *v10 < v6 )
        v6 = *v10;
      goto LABEL_9;
    }
    v12 = stack[v5 + 1];
    if ( v11 == 29 )
    {
      if ( (v9 + 5) > v12 )
        goto LABEL_16;
      v13 = (v9[1] << 24) | (v9[2] << 16) | (v9[3] << 8) | v9[4];
      if ( v13 < 0x8000 )
        goto LABEL_28;
    }
    else
    {
      if ( v11 == 28 )
      {
        if ( (v9 + 3) > v12 )
LABEL_16:
          v13 = 0;
        else
          v13 = (v9[1] << 8) | v9[2];
        goto LABEL_28;
      }
      if ( v11 <= 0xF6 )
      {
        v13 = v11 - 139;
LABEL_28:
        *v10 = 0;
        v16 = v13 << 16;
        *(&v65 + v5 * 8) = v16;
        if ( !v16 )
          goto LABEL_9;
        goto LABEL_5;
      }
      v15 = v9 + 2;
      if ( v11 > 0xFA )
      {
        if ( v15 > v12 )
          goto LABEL_16;
        v13 = 64148 - (v9[1] | (*v9 << 8));
        if ( v13 < 0x8000 )
          goto LABEL_28;
      }
      else
      {
        if ( v15 > v12 )
          goto LABEL_16;
        v13 = (v9[1] | (*v9 << 8)) - 63124;
        if ( v13 < 0x8000 )
          goto LABEL_28;
      }
    }
    if ( v13 >= 100000 )
    {
      if ( v13 > 999999 )
      {
        if ( v13 >= 10000000 )
        {
          if ( v13 >= 100000000 )
          {
            if ( v13 < 1000000000 )
              v14 = 9;
            else
              v14 = 10;
          }
          else
          {
            v14 = 8;
          }
        }
        else
        {
          v14 = 7;
        }
      }
      else
      {
        v14 = 6;
      }
    }
    else
    {
      v14 = 5;
    }
    v17 = v14;
    v18 = v14 - 5LL;
    v19 = power_tens[v18];
    if ( v13 / v19 >= 0x8000 )
    {
      v18 = v17 - 4;
      v19 = power_tens[v17 - 4];
    }
    *v10 = v18;
    v20 = __FT_DivFix(v13, v19);
    *(&v65 + v5 * 8) = v20;
    if ( v20 )
      goto LABEL_5;
LABEL_9:
    ++v5;
  }
  while ( v5 != 6 );
  if ( v7 != 0 && v7 < 0xFFFFFFFFFFFFFFF7LL || v7 - v6 >= 0xA )
  {
    *(object + 8) = 0x10000;
    *(object + 9) = 0;
    *(object + 10) = 0;
    *(object + 11) = 0x10000;
    *(object + 14) = 0;
    *(object + 15) = 0;
    v26 = 1;
  }
  else
  {
    if ( v65 )
    {
      v21 = power_tens[v7 - v64[0]];
      v22 = v21 >> 1;
      if ( v65 < 0 )
      {
        v27 = v22 | 0x8000000000000000LL;
        v28 = v65 - v22;
        v25 = 0x8000000000000000LL;
        if ( v27 < v65 )
          v25 = v28;
      }
      else
      {
        v23 = 0x7FFFFFFFFFFFFFFFLL - v22;
        v24 = v22 + v65;
        if ( v23 <= v65 )
          v25 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v25 = v24;
      }
      v65 = v25 / v21;
    }
    if ( v66.n128_u64[0] )
    {
      v29 = power_tens[v7 - v64[1]];
      v30 = v29 >> 1;
      if ( (v66.n128_u64[0] & 0x8000000000000000LL) != 0 )
      {
        v34 = v30 | 0x8000000000000000LL;
        v35 = v66.n128_u64[0] - v30;
        v33 = 0x8000000000000000LL;
        if ( v34 < v66.n128_i64[0] )
          v33 = v35;
      }
      else
      {
        v31 = 0x7FFFFFFFFFFFFFFFLL - v30;
        v32 = v30 + v66.n128_u64[0];
        if ( v31 <= v66.n128_i64[0] )
          v33 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v33 = v32;
      }
      v66.n128_u64[0] = v33 / v29;
    }
    if ( v66.n128_u64[1] )
    {
      v36 = power_tens[v7 - v64[2]];
      v37 = v36 >> 1;
      if ( (v66.n128_u64[1] & 0x8000000000000000LL) != 0 )
      {
        v41 = v37 | 0x8000000000000000LL;
        v42 = v66.n128_u64[1] - v37;
        v40 = 0x8000000000000000LL;
        if ( v41 < v66.n128_i64[1] )
          v40 = v42;
      }
      else
      {
        v38 = 0x7FFFFFFFFFFFFFFFLL - v37;
        v39 = v37 + v66.n128_u64[1];
        if ( v38 <= v66.n128_i64[1] )
          v40 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v40 = v39;
      }
      v66.n128_u64[1] = v40 / v36;
    }
    if ( v67 )
    {
      v43 = power_tens[v7 - v64[3]];
      v44 = v43 >> 1;
      if ( v67 < 0 )
      {
        v48 = v44 | 0x8000000000000000LL;
        v49 = v67 - v44;
        v47 = 0x8000000000000000LL;
        if ( v48 < v67 )
          v47 = v49;
      }
      else
      {
        v45 = 0x7FFFFFFFFFFFFFFFLL - v44;
        v46 = v44 + v67;
        if ( v45 <= v67 )
          v47 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v47 = v46;
      }
      v67 = v47 / v43;
    }
    if ( v68 )
    {
      v50 = power_tens[v7 - v64[4]];
      v51 = v50 >> 1;
      if ( (v68 & 0x8000000000000000LL) != 0 )
      {
        v55 = v51 | 0x8000000000000000LL;
        v56 = v68 - v51;
        v54 = 0x8000000000000000LL;
        if ( v55 < v68 )
          v54 = v56;
      }
      else
      {
        v52 = 0x7FFFFFFFFFFFFFFFLL - v51;
        v53 = v51 + v68;
        if ( v52 <= v68 )
          v54 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v54 = v53;
      }
      *&v68 = v54 / v50;
    }
    if ( *(&v68 + 1) )
    {
      v57 = power_tens[v7 - v64[5]];
      v58 = v57 >> 1;
      if ( (*(&v68 + 1) & 0x8000000000000000LL) != 0 )
      {
        v62 = v58 | 0x8000000000000000LL;
        v63 = *(&v68 + 1) - v58;
        v61 = 0x8000000000000000LL;
        if ( v62 < *(&v68 + 1) )
          v61 = v63;
      }
      else
      {
        v59 = 0x7FFFFFFFFFFFFFFFLL - v58;
        v60 = v58 + *(&v68 + 1);
        if ( v59 <= *(&v68 + 1) )
          v61 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v61 = v60;
      }
      *(&v68 + 1) = v61 / v57;
    }
    *(object + 8) = v65;
    *(object + 72) = vextq_s8(v66, v66, 8u);
    *(object + 11) = v67;
    v26 = power_tens[-v7];
    *(object + 7) = v68;
  }
  *(object + 13) = v26;
  return 0;
}

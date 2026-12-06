//
// Group: cff_ps_get_font_info
// Total functions: 1
//

//----- (0000000000A922D4) ----------------------------------------------------
FT_Error __fastcall _cff_ps_get_font_info(CFF_Face face, PS_FontInfoRec *afont_info)
{
  void *data; // x22
  __int64 *v3; // x20
  FT_Error v5; // w8
  __int128 v6; // q0
  __int128 v7; // q2
  __int128 v8; // q1
  __int64 *v9; // x0
  unsigned int v11; // w0
  __int64 v12; // x0
  unsigned int v13; // w0
  __int64 v14; // x0
  unsigned int v15; // w0
  __int64 v16; // x0
  unsigned int v17; // w0
  __int64 v18; // x0
  unsigned int v19; // w0
  __int64 v20; // x0
  unsigned int v21; // w8
  unsigned int v22; // w8
  unsigned int v23; // w8
  unsigned int v24; // w8
  unsigned int v25; // w8
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x8
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v32; // [xsp+8h] [xbp-38h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  data = face->extra.data;
  p_error = 0;
  if ( !data )
    return 0;
  v3 = *(data + 620);
  if ( !v3 )
  {
    v9 = __ft_mem_alloc(face->root.memory, 56, &p_error);
    v5 = p_error;
    if ( p_error )
      return v5;
    v3 = v9;
    v11 = *(data + 410);
    if ( v11 == 0xFFFF )
      goto LABEL_9;
    v21 = v11 - 391;
    if ( v11 < 0x187 )
    {
      v26 = *(data + 619);
      if ( v26 )
      {
        v12 = (*(v26 + 40))();
LABEL_10:
        *v3 = v12;
        v13 = *(data + 411);
        if ( v13 == 0xFFFF )
        {
LABEL_11:
          v14 = 0;
          goto LABEL_12;
        }
        v22 = v13 - 391;
        if ( v13 < 0x187 )
        {
          v27 = *(data + 619);
          if ( !v27 )
            goto LABEL_11;
          v14 = (*(v27 + 40))();
        }
        else
        {
          if ( *(data + 402) <= v22 )
            goto LABEL_11;
          v14 = *(*(data + 202) + 8LL * v22);
        }
LABEL_12:
        v3[1] = v14;
        v15 = *(data + 413);
        if ( v15 == 0xFFFF )
        {
LABEL_13:
          v16 = 0;
          goto LABEL_14;
        }
        v23 = v15 - 391;
        if ( v15 < 0x187 )
        {
          v28 = *(data + 619);
          if ( !v28 )
            goto LABEL_13;
          v16 = (*(v28 + 40))();
        }
        else
        {
          if ( *(data + 402) <= v23 )
            goto LABEL_13;
          v16 = *(*(data + 202) + 8LL * v23);
        }
LABEL_14:
        v3[2] = v16;
        v17 = *(data + 414);
        if ( v17 == 0xFFFF )
        {
LABEL_15:
          v18 = 0;
          goto LABEL_16;
        }
        v24 = v17 - 391;
        if ( v17 < 0x187 )
        {
          v29 = *(data + 619);
          if ( !v29 )
            goto LABEL_15;
          v18 = (*(v29 + 40))();
        }
        else
        {
          if ( *(data + 402) <= v24 )
            goto LABEL_15;
          v18 = *(*(data + 202) + 8LL * v24);
        }
LABEL_16:
        v3[3] = v18;
        v19 = *(data + 415);
        if ( v19 != 0xFFFF )
        {
          v25 = v19 - 391;
          if ( v19 < 0x187 )
          {
            v30 = *(data + 619);
            if ( v30 )
            {
              v20 = (*(v30 + 40))();
              goto LABEL_18;
            }
          }
          else if ( *(data + 402) > v25 )
          {
            v20 = *(*(data + 202) + 8LL * v25);
            goto LABEL_18;
          }
        }
        v20 = 0;
LABEL_18:
        v3[4] = v20;
        v3[5] = *(data + 209);
        *(v3 + 48) = *(data + 1664);
        *(v3 + 25) = *(data + 210);
        *(v3 + 26) = *(data + 211);
        *(data + 620) = v3;
        v5 = p_error;
        goto LABEL_4;
      }
    }
    else if ( *(data + 402) > v21 )
    {
      v12 = *(*(data + 202) + 8LL * v21);
      goto LABEL_10;
    }
LABEL_9:
    v12 = 0;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_4:
  v7 = *(v3 + 1);
  v6 = *(v3 + 2);
  v8 = *v3;
  *&afont_info->is_fixed_pitch = v3[6];
  *&afont_info->full_name = v7;
  *&afont_info->weight = v6;
  *&afont_info->version = v8;
  return v5;
}

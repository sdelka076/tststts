//
// Group: OThb_apply_context_t
// Total functions: 1
//

//----- (0000000000A6A3C0) ----------------------------------------------------
__int64 __fastcall OT::hb_apply_context_t::_set_glyph_props(__int64 result, unsigned int a2, int a3, char a4, char a5)
{
  __int64 v5; // x8
  __int16 *v6; // x8
  __int16 v7; // t1
  __int16 v8; // w9
  unsigned __int8 *v9; // x11
  unsigned __int64 v10; // x13
  unsigned __int8 *v11; // x13
  int v12; // w14
  _BYTE *v13; // x10
  unsigned int v14; // w14
  unsigned __int8 *v15; // x14
  unsigned __int8 *v16; // x13
  unsigned __int8 *v17; // x14
  int v18; // w17
  unsigned int v19; // w14
  int v20; // w16
  int v21; // w2
  int v22; // w3
  int v23; // w4
  __int64 v24; // x13
  char *v25; // x14
  int v26; // w13
  unsigned __int64 v27; // x14
  unsigned __int8 *v28; // x11
  int v29; // w12
  unsigned int v30; // w10
  unsigned __int8 v31; // w11
  int v32; // w15
  unsigned int v33; // w12
  int v34; // w14
  int v35; // w2
  unsigned int v36; // w16
  __int64 v37; // x11

  v5 = *(*(result + 24) + 168LL) + 20LL * *(*(result + 24) + 148LL);
  v7 = *(v5 + 12);
  v6 = (v5 + 12);
  v8 = v7 & 0x60 | 0x10;
  if ( (a4 & 1) != 0 )
    v8 = 48;
  if ( (a5 & 1) != 0 )
    v8 |= 0x40u;
  if ( *(result + 72) )
  {
    v9 = *(result + 64);
    v10 = v9[5] | (v9[4] << 8);
    if ( v10 )
      v11 = &v9[v10];
    else
      v11 = &OT::_NullPool;
    v12 = v11[1] | (*v11 << 8);
    v13 = &OT::_NullRangeRecord;
    if ( v12 == 2 )
    {
      v18 = 0;
      v19 = v11[3] | (v11[2] << 8);
      v20 = v19;
LABEL_14:
      v21 = v20 - 1;
      while ( v18 < v20 )
      {
        v22 = v21 + v18;
        if ( v21 + v18 >= 0 )
          v23 = v21 + v18;
        else
          v23 = v22 + 1;
        result = (v23 >> 1);
        if ( (v11[6 * result + 5] | (v11[6 * result + 4] << 8)) > a2 )
        {
          v20 = v23 >> 1;
          goto LABEL_14;
        }
        v18 = result + 1;
        if ( (v11[6 * (v23 >> 1) + 7] | (v11[6 * (v23 >> 1) + 6] << 8)) >= a2 )
        {
          if ( (v22 + 3) < 2 )
            goto LABEL_24;
          v24 = &v11[6 * result + 4];
          if ( v19 <= result )
            v25 = &OT::_NullRangeRecord;
          else
            v25 = v24;
          v16 = (v25 + 4);
          v17 = (v25 + 5);
          goto LABEL_32;
        }
      }
      goto LABEL_24;
    }
    if ( v12 == 1 )
    {
      v14 = a2 - (v11[3] | (v11[2] << 8));
      if ( v14 < (v11[5] | (v11[4] << 8)) )
      {
        v15 = &v11[2 * v14];
        v16 = v15 + 6;
        v17 = v15 + 7;
LABEL_32:
        v26 = *v17 | (*v16 << 8);
        if ( v26 != 3 )
        {
          if ( v26 == 2 )
          {
            v8 |= 4u;
          }
          else if ( v26 == 1 )
          {
            v8 |= 2u;
          }
          goto LABEL_24;
        }
        v27 = v9[11] | (v9[10] << 8);
        v28 = &v9[v27];
        if ( !v27 )
          v28 = &OT::_NullPool;
        v29 = v28[1] | (*v28 << 8);
        if ( v29 == 2 )
        {
          v32 = 0;
          v33 = v28[3] | (v28[2] << 8);
          v34 = v33;
          while ( v32 < v34 )
          {
            result = (v34 - 1 + v32);
            if ( result >= 0 )
              v35 = v34 - 1 + v32;
            else
              v35 = v34 + v32;
            v36 = v35 >> 1;
            if ( (v28[6 * (v35 >> 1) + 5] | (v28[6 * (v35 >> 1) + 4] << 8)) > a2 )
            {
              v34 = v35 >> 1;
            }
            else
            {
              v32 = v36 + 1;
              if ( (v28[6 * (v35 >> 1) + 7] | (v28[6 * (v35 >> 1) + 6] << 8)) >= a2 )
              {
                if ( (result + 3) < 2 )
                  break;
                v37 = &v28[6 * v36 + 4];
                if ( v33 > v36 )
                  v13 = v37;
                v31 = v13[5];
                goto LABEL_54;
              }
            }
          }
        }
        else if ( v29 == 1 )
        {
          v30 = a2 - (v28[3] | (v28[2] << 8));
          if ( v30 < (v28[5] | (v28[4] << 8)) )
          {
            v31 = v28[2 * v30 + 7];
LABEL_54:
            v8 |= (v31 << 8) | 8;
            goto LABEL_24;
          }
        }
        v31 = 0;
        goto LABEL_54;
      }
    }
LABEL_24:
    *v6 = v8;
    return result;
  }
  if ( a3 )
  {
    v8 |= a3;
    goto LABEL_24;
  }
  return result;
}

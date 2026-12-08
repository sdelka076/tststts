//
// Group: hb_ot_layout_substitute_start
// Total functions: 1
//

//----- (000000000043ADDC) ----------------------------------------------------
__int64 __fastcall hb_ot_layout_substitute_start(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  unsigned __int8 *v5; // x11
  __int16 v6; // w16
  __int64 v7; // x17
  unsigned __int64 v8; // x17
  unsigned __int8 *v9; // x17
  unsigned int v10; // w16
  int v11; // w0
  unsigned int v12; // w0
  unsigned __int8 *v13; // x0
  unsigned __int8 *v14; // x17
  unsigned __int8 *v15; // x0
  int v16; // w3
  unsigned int v17; // w0
  int v18; // w2
  int v19; // w4
  int v20; // w6
  int v21; // w7
  unsigned int v22; // w5
  __int16 v23; // w16
  __int64 v24; // x17
  char *v25; // x0
  int v26; // w17
  unsigned __int64 v27; // x0
  unsigned __int8 *v28; // x17
  int v29; // w0
  unsigned int v30; // w16
  unsigned __int8 v31; // w17
  int v32; // w3
  int v33; // w2
  int v34; // w4
  int v35; // w6
  int v36; // w7
  unsigned int v37; // w5
  unsigned __int8 *v38; // x16

  v2 = *(a2 + 152);
  if ( v2 )
  {
    v3 = 0;
    v4 = *(a2 + 168);
    v5 = *(*(*(result + 96) + 128LL) + 24LL);
    do
    {
      v8 = v5[5] | (v5[4] << 8);
      if ( v8 )
        v9 = &v5[v8];
      else
        v9 = &OT::_NullPool;
      v10 = *(v4 + 20 * v3);
      v11 = v9[1] | (*v9 << 8);
      if ( v11 == 2 )
      {
        v16 = 0;
        v17 = v9[3] | (v9[2] << 8);
        v18 = v17;
LABEL_13:
        v19 = v18 - 1;
        while ( v16 < v18 )
        {
          v20 = v19 + v16;
          if ( v19 + v16 >= 0 )
            v21 = v19 + v16;
          else
            v21 = v20 + 1;
          v22 = v21 >> 1;
          if ( (v9[6 * (v21 >> 1) + 5] | (v9[6 * (v21 >> 1) + 4] << 8)) > v10 )
          {
            v18 = v21 >> 1;
            goto LABEL_13;
          }
          v16 = v22 + 1;
          if ( (v9[6 * (v21 >> 1) + 7] | (v9[6 * (v21 >> 1) + 6] << 8)) >= v10 )
          {
            if ( (v20 + 3) < 2 )
              break;
            v24 = &v9[6 * v22 + 4];
            if ( v17 <= v22 )
              v25 = &OT::_NullRangeRecord;
            else
              v25 = v24;
            v14 = (v25 + 4);
            v15 = (v25 + 5);
            goto LABEL_31;
          }
        }
      }
      else if ( v11 == 1 )
      {
        v12 = v10 - (v9[3] | (v9[2] << 8));
        if ( v12 < (v9[5] | (v9[4] << 8)) )
        {
          v13 = &v9[2 * v12];
          v14 = v13 + 6;
          v15 = v13 + 7;
LABEL_31:
          v26 = *v15 | (*v14 << 8);
          switch ( v26 )
          {
            case 1:
              goto LABEL_3;
            case 3:
              v27 = v5[11] | (v5[10] << 8);
              v28 = &v5[v27];
              if ( !v27 )
                v28 = &OT::_NullPool;
              v29 = v28[1] | (*v28 << 8);
              if ( v29 == 2 )
              {
                v32 = 0;
                v33 = v28[3] | (v28[2] << 8);
LABEL_42:
                v34 = v33 - 1;
                while ( v32 < v33 )
                {
                  v35 = v34 + v32;
                  if ( v34 + v32 >= 0 )
                    v36 = v34 + v32;
                  else
                    v36 = v35 + 1;
                  v37 = v36 >> 1;
                  if ( (v28[6 * (v36 >> 1) + 5] | (v28[6 * (v36 >> 1) + 4] << 8)) > v10 )
                  {
                    v33 = v36 >> 1;
                    goto LABEL_42;
                  }
                  v32 = v37 + 1;
                  if ( (v28[6 * (v36 >> 1) + 7] | (v28[6 * (v36 >> 1) + 6] << 8)) >= v10 )
                  {
                    if ( (v35 + 3) < 2 )
                      break;
                    v38 = &v28[6 * v37 + 4];
                    if ( (v28[3] | (v28[2] << 8)) <= v37 )
                      v38 = &OT::_NullRangeRecord;
                    v31 = v38[5];
                    goto LABEL_53;
                  }
                }
              }
              else if ( v29 == 1 )
              {
                v30 = v10 - (v28[3] | (v28[2] << 8));
                if ( v30 < (v28[5] | (v28[4] << 8)) )
                {
                  v31 = v28[2 * v30 + 7];
LABEL_53:
                  v6 = (v31 << 8) | 8;
                  goto LABEL_4;
                }
              }
              v31 = 0;
              goto LABEL_53;
            case 2:
              v6 = 4;
              goto LABEL_4;
          }
        }
      }
      v23 = *(v4 + 20 * v3 + 16);
      if ( (v23 & 0x1F) == 0xC && ((v23 & 0x20) == 0 || (*(v4 + 20 * v3 + 12) & 0x20) != 0) )
      {
        v6 = 8;
        goto LABEL_4;
      }
LABEL_3:
      v6 = 2;
LABEL_4:
      v7 = 20 * v3;
      result = v4 + 20 * v3;
      *(result + 12) = v6;
      *(result + 14) = 0;
      ++v3;
      *(*(a2 + 168) + v7 + 15) = 0;
    }
    while ( v3 != v2 );
  }
  return result;
}

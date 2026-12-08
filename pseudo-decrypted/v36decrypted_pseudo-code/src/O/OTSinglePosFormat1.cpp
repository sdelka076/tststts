//
// Group: OTSinglePosFormat1
// Total functions: 1
//

//----- (00000000009E7034) ----------------------------------------------------
__int64 __fastcall OT::SinglePosFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  unsigned __int64 v4; // x11
  unsigned __int8 *v5; // x11
  unsigned int v6; // w8
  int v7; // w12
  int v9; // w12
  int v10; // w13
  int v11; // w15
  int v12; // w16
  int v13; // w15
  unsigned int v14; // w12
  int v15; // w14
  int v16; // w17
  int v17; // w0
  int v18; // w2
  unsigned int v19; // w16
  unsigned __int8 *v20; // x11
  __int64 v22; // x19

  v2 = *(a2 + 24);
  v3 = *(v2 + 148);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v5 = &a1[v4];
  else
    v5 = &OT::_NullPool;
  v6 = *(*(v2 + 168) + 20 * v3);
  v7 = v5[1] | (*v5 << 8);
  if ( v7 == 2 )
  {
    v13 = 0;
    v14 = v5[3] | (v5[2] << 8);
    v15 = v14;
LABEL_13:
    v16 = v15 - 1;
    while ( v13 < v15 )
    {
      v17 = v16 + v13;
      if ( v16 + v13 >= 0 )
        v18 = v16 + v13;
      else
        v18 = v17 + 1;
      v19 = v18 >> 1;
      if ( (v5[6 * (v18 >> 1) + 5] | (v5[6 * (v18 >> 1) + 4] << 8)) > v6 )
      {
        v15 = v18 >> 1;
        goto LABEL_13;
      }
      v13 = v19 + 1;
      if ( (v5[6 * (v18 >> 1) + 7] | (v5[6 * (v18 >> 1) + 6] << 8)) >= v6 )
      {
        if ( (v17 + 3) >= 2 )
        {
          v20 = &v5[6 * v19 + 4];
          if ( v14 <= v19 )
            v20 = &OT::_NullRangeRecord;
          v11 = (v20[5] | (v20[4] << 8)) + v6 - (v20[1] | (*v20 << 8));
LABEL_26:
          if ( v11 != -1 )
          {
            v22 = *(a2 + 24);
            OT::ValueFormat::apply_value(a1 + 4, *(a2 + 8), *(a2 + 32), a1, a1 + 6, (*(v2 + 184) + 20 * v3));
            ++*(v22 + 148);
            return 1;
          }
        }
        return 0;
      }
    }
  }
  else if ( v7 == 1 )
  {
    v9 = 0;
    v10 = v5[3] | (v5[2] << 8);
    while ( v9 < v10 )
    {
      v11 = (v10 - 1 + v9) / 2;
      v12 = v6 - (v5[2 * v11 + 5] | (v5[2 * v11 + 4] << 8));
      if ( v12 < 0 )
      {
        v10 = (v10 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
          goto LABEL_26;
      }
    }
  }
  return 0;
}

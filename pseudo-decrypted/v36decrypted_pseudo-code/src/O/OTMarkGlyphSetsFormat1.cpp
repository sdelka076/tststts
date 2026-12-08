//
// Group: OTMarkGlyphSetsFormat1
// Total functions: 1
//

//----- (00000000009A2498) ----------------------------------------------------
bool __fastcall OT::MarkGlyphSetsFormat1::covers(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 *v3; // x8
  unsigned __int64 v4; // x8
  unsigned __int8 *v5; // x8
  int v6; // w9
  int v7; // w9
  int v8; // w10
  int v9; // w11
  int v10; // w13
  int v11; // w12
  unsigned int v12; // w9
  int v13; // w11
  int v14; // w14
  int v15; // w15
  int v16; // w16
  unsigned int v17; // w13
  unsigned __int8 *v19; // x8

  v3 = (a1 + 2 + 4LL * a2 + 2);
  if ( (*(a1 + 3) | (*(a1 + 2) << 8)) <= a2 )
    v3 = &OT::_NullPool;
  v4 = (*v3 << 24) | (v3[1] << 16) | (v3[2] << 8) | v3[3];
  if ( v4 )
    v5 = (a1 + v4);
  else
    v5 = &OT::_NullPool;
  v6 = v5[1] | (*v5 << 8);
  if ( v6 == 2 )
  {
    v11 = 0;
    v12 = v5[3] | (v5[2] << 8);
    v13 = v12;
LABEL_15:
    v14 = v13 - 1;
    while ( v11 < v13 )
    {
      v15 = v14 + v11;
      if ( v14 + v11 >= 0 )
        v16 = v14 + v11;
      else
        v16 = v15 + 1;
      v17 = v16 >> 1;
      if ( (v5[6 * (v16 >> 1) + 5] | (v5[6 * (v16 >> 1) + 4] << 8)) > a3 )
      {
        v13 = v16 >> 1;
        goto LABEL_15;
      }
      v11 = v17 + 1;
      if ( (v5[6 * (v16 >> 1) + 7] | (v5[6 * (v16 >> 1) + 6] << 8)) >= a3 )
      {
        if ( (v15 + 3) < 2 )
          break;
        v19 = &v5[6 * v17 + 4];
        if ( v12 <= v17 )
          v19 = &OT::_NullRangeRecord;
        v9 = (v19[5] | (v19[4] << 8)) + a3 - (v19[1] | (*v19 << 8));
        return v9 != -1;
      }
    }
  }
  else if ( v6 == 1 )
  {
    v7 = 0;
    v8 = v5[3] | (v5[2] << 8);
    while ( v7 < v8 )
    {
      v9 = (v8 - 1 + v7) / 2;
      v10 = a3 - (v5[2 * v9 + 5] | (v5[2 * v9 + 4] << 8));
      if ( v10 < 0 )
      {
        v8 = (v8 - 1 + v7) / 2;
      }
      else
      {
        v7 = v9 + 1;
        if ( !v10 )
          return v9 != -1;
      }
    }
  }
  v9 = -1;
  return v9 != -1;
}

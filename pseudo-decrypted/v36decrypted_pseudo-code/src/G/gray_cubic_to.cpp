//
// Group: gray_cubic_to
// Total functions: 1
//

//----- (0000000000AAFC8C) ----------------------------------------------------
int __fastcall _gray_cubic_to(
        const FT_Vector *control1,
        const FT_Vector *control2,
        const FT_Vector *to,
        gray_PWorker worker)
{
  unsigned __int64 y; // x9
  TPos v6; // x8
  TPos v7; // x2
  unsigned __int64 v8; // x12
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x14
  unsigned __int64 v11; // x15
  TCoord max_ey; // w13
  unsigned __int64 v13; // x11
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9
  TCoord min_ey; // w13
  __int64 i; // x23
  TPos v18; // x12
  TPos v19; // x13
  TPos v20; // x14
  TPos v21; // x16
  TPos v22; // x15
  TPos v23; // x13
  TPos v24; // x14
  TPos v25; // x11
  TPos v26; // x10
  TPos v27; // x12
  __int64 v28; // x16
  __int64 v29; // x13
  __int64 v30; // x11
  __int64 v31; // x10
  __int64 v32; // x8
  TPos *v33; // x9
  TPos v34; // x1
  TPos v35; // x10
  TPos v36; // x11
  __int64 v37; // x14
  __int64 v38; // x15
  TPos v39; // x12
  TPos v40; // x13
  TPos v41; // x16
  __int64 v42; // x16
  __int64 v43; // x3
  __int64 v44; // x0
  TPos v45; // x4
  TPos v46; // x0
  __int64 v47; // x5
  _QWORD v49[99]; // [xsp+8h] [xbp-348h] BYREF

  v49[98] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  y = to->y;
  v6 = 4 * to->x;
  v7 = 4 * y;
  v49[0] = v6;
  v49[1] = 4 * y;
  v8 = y >> 6;
  v49[2] = 4 * control2->x;
  v9 = control2->y;
  v49[3] = 4 * v9;
  v10 = control1->y;
  v49[4] = 4 * control1->x;
  v49[5] = 4 * v10;
  v11 = worker->y;
  v49[6] = worker->x;
  v49[7] = v11;
  max_ey = worker->max_ey;
  v13 = v9 >> 6;
  v14 = v10 >> 6;
  v15 = v11 >> 8;
  if ( max_ey > v8 || max_ey > v13 || max_ey > v14 || max_ey > v15 )
  {
    min_ey = worker->min_ey;
    if ( min_ey <= v8 || min_ey <= v13 || min_ey <= v14 || min_ey <= v15 )
    {
      for ( i = 0; ; i = v32 )
      {
        v32 = i + 3;
        v33 = &v49[2 * i];
        v34 = *v33;
        v35 = v33[7];
        v36 = v49[2 * i + 6];
        v37 = v35 - v7;
        v38 = v36 - *v33;
        if ( v38 >= 0 )
          v39 = v36 - *v33;
        else
          v39 = *v33 - v36;
        if ( v37 >= 0 )
          v40 = v35 - v7;
        else
          v40 = v7 - v35;
        if ( v39 <= v40 )
          v41 = v39;
        else
          v41 = v40;
        if ( v39 <= v40 )
          v39 = v40;
        v42 = v39 + ((3 * v41) >> 3);
        if ( v42 >= 0x8000 )
          break;
        v19 = v33[2];
        v18 = v33[3];
        v43 = 42 * v42;
        v44 = (v19 - v34) * v37 - (v18 - v7) * v38;
        if ( v44 < 0 )
          v44 = (v18 - v7) * v38 - (v19 - v34) * v37;
        if ( v44 > v43 )
          goto LABEL_12;
        v45 = v33[4] - v34;
        v46 = v33[5] - v7;
        v47 = v45 * v37 - v46 * v38;
        if ( v47 < 0 )
          v47 = v46 * v38 - v45 * v37;
        if ( v47 > v43
          || (v19 - v34 - v38) * (v19 - v34) + (v18 - v35) * (v18 - v7) > 0
          || (v45 - v38) * v45 + (v46 - v37) * v46 > 0 )
        {
          goto LABEL_12;
        }
        _gray_render_line(worker, v34, v7);
        if ( !i )
          return 0;
        v32 = i - 3;
LABEL_13:
        v7 = v49[2 * v32 + 1];
      }
      v19 = v33[2];
      v18 = v33[3];
LABEL_12:
      v20 = v33[4];
      v21 = v33[5];
      v22 = v19 + v34;
      v23 = v20 + v19;
      v24 = v20 + v36;
      v22 /= 2LL;
      v23 /= 2LL;
      v33[12] = v36;
      v33[13] = v35;
      v25 = v18 + v7;
      v26 = v21 + v35;
      v27 = v21 + v18;
      v24 /= 2LL;
      v28 = (v23 + v22) / 2;
      v29 = (v24 + v23) / 2;
      v33[4] = v28;
      v25 /= 2LL;
      v27 /= 2LL;
      v33[2] = v22;
      v33[3] = v25;
      v26 /= 2LL;
      v33[10] = v24;
      v33[11] = v26;
      v30 = (v27 + v25) / 2;
      v31 = (v26 + v27) / 2;
      v33[8] = v29;
      v33[9] = v31;
      v33[5] = v30;
      v33[6] = (v28 + v29) / 2;
      v33[7] = (v30 + v31) / 2;
      goto LABEL_13;
    }
  }
  worker->x = v6;
  worker->y = v7;
  return 0;
}

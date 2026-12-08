//
// Group: gray_conic_to
// Total functions: 1
//

//----- (0000000000AAFAA0) ----------------------------------------------------
int __fastcall _gray_conic_to(const FT_Vector *control, const FT_Vector *to, gray_PWorker worker)
{
  unsigned __int64 y; // x14
  TPos v5; // x9
  TPos v6; // x8
  FT_Pos x; // x10
  unsigned __int64 v8; // x16
  unsigned __int64 v9; // x11
  TPos v10; // x12
  unsigned __int64 v11; // x13
  unsigned __int64 v12; // x15
  TCoord max_ey; // w17
  unsigned __int64 v14; // x14
  TCoord min_ey; // w17
  unsigned __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x8
  int v19; // w21
  bool v20; // cc
  TPos *v21; // x8
  TPos *v22; // x22
  int v23; // w9
  TPos v24; // t1
  TPos v25; // x11
  TPos v26; // x12
  __int64 v27; // x10
  __int64 v28; // x11
  TPos v29; // x10
  TPos v30; // x11
  TPos v31; // x12
  __int64 v32; // x10
  __int64 v33; // x11
  _QWORD v35[67]; // [xsp+8h] [xbp-248h] BYREF

  v35[66] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  y = to->y;
  v5 = 4 * to->x;
  v6 = 4 * y;
  v35[0] = v5;
  v35[1] = 4 * y;
  x = control->x;
  v8 = y >> 6;
  v35[2] = 4 * control->x;
  v9 = control->y;
  v35[3] = 4 * v9;
  v10 = worker->x;
  v11 = worker->y;
  v12 = v9 >> 6;
  v35[4] = v10;
  v35[5] = v11;
  max_ey = worker->max_ey;
  v14 = v11 >> 8;
  if ( (max_ey > v8 || max_ey > v12 || max_ey > v14)
    && ((min_ey = worker->min_ey, min_ey <= v8) || min_ey <= v12 || min_ey <= v14) )
  {
    v16 = v6 - 8 * v9;
    v17 = v10 + v5 - 8 * x;
    if ( v17 < 0 )
      v17 = -v17;
    v18 = v11 + v16;
    if ( v18 < 0 )
      v18 = -v18;
    if ( v17 >= v18 )
      v18 = v17;
    v19 = 1;
    if ( v18 >= 65 )
    {
      do
      {
        v20 = v18 > 0x103;
        v18 = v18 >> 2;
        v19 *= 2;
      }
      while ( v20 );
    }
    v21 = v35;
    if ( (v19 & 1) == 0 )
      goto LABEL_20;
LABEL_17:
    v22 = v21;
    while ( 1 )
    {
      _gray_render_line(worker, *v22, v22[1]);
      --v19;
      v21 = v22 - 4;
      if ( !v19 )
        break;
      if ( (v19 & 1) != 0 )
        goto LABEL_17;
LABEL_20:
      v23 = 1;
      v22 = v21;
      do
      {
        v24 = v22[4];
        v22 += 4;
        v25 = v21[2];
        v26 = *v21;
        v23 *= 2;
        v21[8] = v24;
        v27 = (v25 + v24) / 2;
        v28 = (v26 + v25) / 2;
        v21[6] = v27;
        v21[2] = v28;
        *v22 = (v28 + v27) / 2;
        v29 = v21[5];
        v30 = v21[3];
        v31 = v21[1];
        v21[9] = v29;
        v32 = (v30 + v29) / 2;
        v33 = (v31 + v30) / 2;
        v21[7] = v32;
        v21[3] = v33;
        v21[5] = (v33 + v32) / 2;
        v21 = v22;
      }
      while ( (v23 & v19) == 0 );
    }
  }
  else
  {
    worker->x = v5;
    worker->y = v6;
  }
  return 0;
}

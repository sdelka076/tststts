//
// Group: Split_Cubic
// Total functions: 1
//

//----- (0000000000AA56E4) ----------------------------------------------------
void __fastcall _Split_Cubic(TPoint *base)
{
  Long y; // x11
  Long x; // x8
  Long v3; // x9
  Long v4; // x12
  Long v5; // x13
  Long v6; // x14
  Long v7; // x15
  Long v8; // x10
  Long v9; // x8
  __int64 v10; // x14
  __int64 v11; // x10
  Long v12; // x12
  __int64 v13; // x11
  Long v14; // x8
  Long v15; // x9
  __int64 v16; // x10
  __int64 v17; // x13
  Long v18; // x10
  __int64 v19; // x8
  Long v20; // x11
  Long v21; // x8

  y = base[1].y;
  x = base[3].x;
  v3 = base[3].y;
  v4 = base[2].x;
  v5 = base[2].y;
  v6 = base->x;
  v7 = base->y;
  v8 = base[1].x + 1;
  base[6].x = x;
  base[6].y = v3;
  v9 = v4 + x;
  v10 = v8 + v6;
  v11 = v8 + v4;
  v12 = ++y + v7;
  v13 = y + v5;
  v14 = (v9 + 1) >> 1;
  v12 >>= 1;
  v15 = (v5 + v3 + 1) >> 1;
  v16 = (v11 >> 1) + 1;
  base[1].x = v10 >> 1;
  base[1].y = v12;
  v17 = v16 + (v10 >> 1);
  v18 = v16 + v14;
  base[5].x = v14;
  base[5].y = v15;
  v19 = (v13 >> 1) + 1;
  v18 >>= 1;
  v20 = (v19 + v12) >> 1;
  v21 = (v19 + v15) >> 1;
  base[2].x = v17 >> 1;
  base[2].y = v20;
  base[4].x = v18;
  base[4].y = v21;
  base[3].x = (v18 + (v17 >> 1) + 1) >> 1;
  base[3].y = (v21 + v20 + 1) >> 1;
}

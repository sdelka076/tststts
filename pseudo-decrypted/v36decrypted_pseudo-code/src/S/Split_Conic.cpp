//
// Group: Split_Conic
// Total functions: 1
//

//----- (0000000000AA5464) ----------------------------------------------------
void __fastcall _Split_Conic(TPoint *base)
{
  Long x; // x8
  Long y; // x9
  Long v3; // x10
  Long v4; // x11
  Long v5; // x12
  Long v6; // x13
  Long v7; // x8
  Long v8; // x10
  Long v9; // x9
  __int64 v10; // x11
  Long v11; // x9
  __int64 v12; // x10

  x = base[2].x;
  y = base[2].y;
  v3 = base[1].x;
  v4 = base[1].y;
  v5 = base->x;
  v6 = base->y;
  base[4].x = x;
  base[4].y = y;
  v7 = (v3 + x) / 2;
  v8 = (v5 + v3) / 2;
  base[1].x = v8;
  v9 = v4 + y;
  v10 = v6 + v4;
  base[2].x = (v8 + v7) / 2;
  v11 = v9 / 2;
  if ( v10 >= 0 )
    v12 = v10;
  else
    v12 = v10 + 1;
  base[3].x = v7;
  base[3].y = v11;
  base[1].y = v12 >> 1;
  base[2].y = ((v12 >> 1) + v11) / 2;
}

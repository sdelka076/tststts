//
// Group: Dual_Project
// Total functions: 1
//

//----- (0000000000ABCD88) ----------------------------------------------------
FT_F26Dot6 __fastcall _Dual_Project(TT_ExecContext exc, FT_Pos dx, FT_Pos dy)
{
  int x; // w8
  int y; // w9
  int v5; // w10
  int v6; // w8
  int v7; // w12
  int v8; // w9
  bool v9; // cf
  int v10; // w13
  int v11; // w8
  int v12; // w9
  int v13; // w9
  unsigned int v14; // w9
  int v15; // w8

  x = exc->GS.dualVector.x;
  y = exc->GS.dualVector.y;
  v5 = dx * x;
  v6 = (dx >> 16) * x;
  v7 = dy * y;
  v8 = (dy >> 16) * y;
  v9 = __CFADD__(v5, v6 << 16);
  v10 = v5 + (v6 << 16);
  v11 = (v6 >> 16) + (v5 >> 31) + (v7 >> 31) + (v8 >> 16);
  if ( v9 )
    ++v11;
  v9 = __CFADD__(v7, v8 << 16);
  v12 = v7 + (v8 << 16);
  if ( v9 )
    ++v11;
  v9 = __CFADD__(v12, v10);
  v13 = v12 + v10;
  if ( v9 )
    ++v11;
  v9 = __CFADD__(v11 >> 31, v13);
  v14 = (v11 >> 31) + v13;
  v15 = (v11 >> 31) + v11;
  if ( v9 )
    ++v15;
  if ( v14 > 0xFFFFDFFF )
    ++v15;
  return (__PAIR64__(v15, v14 + 0x2000) >> 14);
}

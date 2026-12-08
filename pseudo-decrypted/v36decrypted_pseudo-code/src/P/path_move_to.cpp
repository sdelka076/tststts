//
// Group: path_move_to
// Total functions: 1
//

//----- (000000000090F6CC) ----------------------------------------------------
void __fastcall path_move_to(float *a1, float a2, float a3)
{
  __int64 v3; // x19
  unsigned __int64 v4; // x8
  float v5; // s8
  float v6; // s9
  int v7; // w8
  void *v8; // [xsp+0h] [xbp-40h] BYREF
  void *v9; // [xsp+8h] [xbp-38h]
  __int64 v10; // [xsp+10h] [xbp-30h]
  char v11; // [xsp+18h] [xbp-28h]

  v3 = *a1;
  v4 = *(*a1 + 8LL);
  v5 = a1[2] + a2;
  v6 = a1[3] - a3;
  if ( v4 == **a1 || *(v4 - 24) != *(v4 - 32) )
  {
    v9 = 0;
    v10 = 0;
    v8 = 0;
    v11 = 0;
    if ( *(v3 + 16) <= v4 )
    {
      std::vector<scBezierPathSubpath>::__emplace_back_slow_path<scBezierPathSubpath>(v3, &v8);
      if ( v8 )
      {
        v9 = v8;
        ___ZdlPv(v8);
      }
    }
    else
    {
      *v4 = 0;
      *(v4 + 8) = 0;
      *(v4 + 16) = 0;
      v9 = 0;
      v10 = 0;
      v8 = 0;
      *(v4 + 24) = 0;
      *(v3 + 8) = v4 + 32;
    }
  }
  v7 = *(v3 + 52);
  *(v3 + 44) = v5;
  *(v3 + 48) = v6;
  *(v3 + 56) = v7;
}

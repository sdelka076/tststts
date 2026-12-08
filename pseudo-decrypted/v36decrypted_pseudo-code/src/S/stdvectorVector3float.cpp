//
// Group: stdvectorVector3float
// Total functions: 3
//

//----- (000000000098232C) ----------------------------------------------------
void __fastcall std::vector<Vector3<float>>::reserve(__int64 a1, unsigned __int64 a2)
{
  void *v2; // x19
  __int64 v3; // x23
  signed __int64 v5; // x21
  char *v6; // x0
  char *v7; // x22
  char *v8; // x24
  char *v9; // x23

  v2 = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - *a1) >> 2) < a2 )
  {
    if ( a2 >= 0x1555555555555556LL )
      __abort();
    v3 = 12 * a2;
    v5 = *(a1 + 8) - v2;
    v6 = ___Znwm(12 * a2);
    v7 = v6;
    v8 = &v6[v5];
    v9 = &v6[v3];
    if ( v5 >= 1 )
      __memcpy(v6, v2, v5);
    *a1 = v7;
    *(a1 + 8) = v8;
    *(a1 + 16) = v9;
    if ( v2 )
      ___ZdlPv(v2);
  }
}

//----- (00000000009F1C04) ----------------------------------------------------
void __fastcall std::vector<Vector3<float>>::__append(__int64 a1, unsigned __int64 a2)
{
  char *v3; // x0
  __int64 v4; // x8
  void *v6; // x20
  __int64 v7; // x24
  signed __int64 v8; // x21
  unsigned __int64 v9; // x23
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x9
  char *v14; // x22
  __int64 v15; // x23
  char *v16; // x24
  char *v17; // x22
  char *v18; // x20

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 2) >= a2 )
  {
    if ( a2 )
    {
      v18 = &v3[12 * a2];
      __memset(v3, 0, 12 * ((12 * a2 - 12) / 0xC) + 12);
      v3 = v18;
    }
    *(a1 + 8) = v3;
  }
  else
  {
    v6 = *a1;
    v7 = 0x1555555555555555LL;
    v8 = &v3[-*a1];
    v9 = 0xAAAAAAAAAAAAAAABLL * (v8 >> 2);
    if ( v9 + a2 > 0x1555555555555555LL )
      __abort();
    v10 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v6) >> 2);
    if ( v10 > 0xAAAAAAAAAAAAAA9LL || ((v11 = 2 * v10, v11 >= v9 + a2) ? (v7 = v11) : (v7 = v9 + a2), v7) )
      v12 = ___Znwm(12 * v7);
    else
      v12 = 0;
    v13 = 3 * a2;
    v14 = (v12 + 4 * (v8 >> 2));
    v13 *= 4;
    v15 = v12 + 12 * v7;
    v16 = &v14[v13];
    __memset(v14, 0, 12 * ((v13 - 12) / 0xCuLL) + 12);
    v17 = &v14[-v8];
    if ( v8 >= 1 )
      __memcpy(v17, v6, v8);
    *a1 = v17;
    *(a1 + 8) = v16;
    *(a1 + 16) = v15;
    if ( v6 )
      ___ZdlPv(v6);
  }
}

//----- (0000000000A4D090) ----------------------------------------------------
unsigned __int64 __fastcall std::vector<Vector3<float>>::emplace_back<Vector3<float>>(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v6; // x10
  unsigned __int64 v7; // x23
  void *v8; // x20
  signed __int64 v9; // x21
  unsigned __int64 v10; // x23
  __int64 v11; // x24
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x9
  int v16; // w10
  __int64 v17; // x11
  __int64 v18; // x24
  __int64 v19; // x22

  v3 = *(a1 + 8);
  v2 = *(a1 + 16);
  if ( v3 >= v2 )
  {
    v8 = *a1;
    v9 = v3 - *a1;
    v10 = 0xAAAAAAAAAAAAAAABLL * (v9 >> 2);
    v11 = 0x1555555555555555LL;
    if ( v10 + 1 > 0x1555555555555555LL )
      __abort();
    v12 = 0xAAAAAAAAAAAAAAABLL * ((v2 - v8) >> 2);
    if ( v12 > 0xAAAAAAAAAAAAAA9LL || ((v13 = 2 * v12, v13 >= v10 + 1) ? (v11 = v13) : (v11 = v10 + 1), v11) )
      v14 = ___Znwm(12 * v11);
    else
      v14 = 0;
    v15 = *a2;
    v16 = *(a2 + 2);
    v17 = v14 + 4 * (v9 >> 2);
    v18 = v14 + 12 * v11;
    v7 = v17 + 12;
    v19 = v17 - v9;
    *(v17 + 8) = v16;
    *v17 = v15;
    if ( v9 >= 1 )
      __memcpy((v17 - v9), v8, v9);
    *a1 = v19;
    *(a1 + 8) = v7;
    *(a1 + 16) = v18;
    if ( v8 )
    {
      ___ZdlPv(v8);
      v7 = *(a1 + 8);
    }
  }
  else
  {
    v6 = *a2;
    v7 = v3 + 12;
    *(v3 + 8) = *(a2 + 2);
    *v3 = v6;
    *(a1 + 8) = v3 + 12;
  }
  return v7 - 12;
}

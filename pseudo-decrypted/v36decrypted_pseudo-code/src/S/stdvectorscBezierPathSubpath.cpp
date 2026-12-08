//
// Group: stdvectorscBezierPathSubpath
// Total functions: 1
//

//----- (00000000009B6D5C) ----------------------------------------------------
void __fastcall std::vector<scBezierPathSubpath>::__emplace_back_slow_path<scBezierPathSubpath>(void **a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  char *v9; // x8
  void *v10; // x10
  char v11; // w9
  char *v12; // x11
  void *v13; // x13
  char *v14; // x12
  char *v15; // x11
  char *v16; // x14
  char *v17; // x15
  __int128 v18; // q0
  char v19; // w16
  char *v20; // x20
  void *v21; // x0
  char *v22; // x19
  void *v23; // t1

  v2 = (a1[1] - *a1) >> 5;
  if ( (v2 + 1) >> 59 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 5) > 0x3FFFFFFFFFFFFFELL )
  {
    v7 = 0x7FFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(32 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 4;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 59 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = (v8 + 32 * v2);
  *(v9 + 1) = 0;
  *(v9 + 2) = 0;
  v10 = v9 + 32;
  *v9 = *a2;
  *(v9 + 2) = *(a2 + 16);
  v11 = *(a2 + 24);
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  v9[24] = v11;
  v12 = *a1;
  v13 = a1[1];
  if ( v13 == *a1 )
  {
    v20 = *a1;
  }
  else
  {
    v14 = 0;
    v15 = (v12 - v13);
    do
    {
      v16 = &v14[v9];
      v17 = &v14[v13];
      *(v16 - 4) = 0;
      *(v16 - 3) = 0;
      *(v16 - 2) = 0;
      v18 = *&v14[v13 - 32];
      v14 -= 32;
      *(v16 - 2) = v18;
      *(v16 - 2) = *(v17 - 2);
      v19 = *(v17 - 8);
      *(v17 - 4) = 0;
      *(v17 - 3) = 0;
      *(v17 - 2) = 0;
      *(v16 - 8) = v19;
    }
    while ( v15 != v14 );
    v20 = *a1;
    v12 = a1[1];
    v9 = &v14[v9];
  }
  *a1 = v9;
  a1[1] = v10;
  a1[2] = (v8 + 32 * v7);
  if ( v12 != v20 )
  {
    v22 = v12 - 32;
    v21 = *(v12 - 4);
    if ( v21 )
      goto LABEL_20;
    while ( 1 )
    {
      v12 = v22;
      if ( v20 == v22 )
        break;
      v23 = *(v22 - 4);
      v22 -= 32;
      v21 = v23;
      if ( v23 )
      {
LABEL_20:
        *(v12 - 3) = v21;
        ___ZdlPv(v21);
      }
    }
  }
  if ( v20 )
    ___ZdlPv(v20);
}

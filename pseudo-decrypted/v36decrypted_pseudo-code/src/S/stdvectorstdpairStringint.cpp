//
// Group: stdvectorstdpairStringint
// Total functions: 2
//

//----- (00000000009E9690) ----------------------------------------------------
unsigned __int64 __fastcall std::vector<std::pair<String,int>>::insert(char **a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // x21
  unsigned __int64 v4; // x19
  char *v6; // x27
  unsigned __int64 v7; // x28
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x26
  int *v10; // x22
  __int64 v11; // x25
  unsigned __int64 v12; // x24
  __int64 v13; // x23
  int v14; // w8
  __int64 v15; // x23
  int v16; // w8
  unsigned __int64 v17; // x23
  unsigned __int64 v18; // x8
  char *v19; // x0
  char *v20; // x24
  char *v21; // x23
  char *v22; // x26
  unsigned __int64 v23; // x25
  int v24; // w8
  char *v25; // x24
  __int64 v26; // x21
  int v27; // w8
  char *v28; // x19
  char *v29; // x9
  char *v31; // [xsp+10h] [xbp-80h] BYREF
  char *v32; // [xsp+18h] [xbp-78h]
  char *v33; // [xsp+20h] [xbp-70h]
  char *v34; // [xsp+28h] [xbp-68h]
  _QWORD *v35; // [xsp+30h] [xbp-60h]
  __int64 v36; // [xsp+38h] [xbp-58h]

  v3 = a3;
  v4 = a2;
  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *a1;
  v7 = a1[1];
  v8 = a1[2];
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a2 - *a1) >> 3);
  if ( v7 < v8 )
  {
    if ( a2 == v7 )
    {
      String::String(a2, a3);
      *&v6[24 * v9 + 16] = *(v3 + 16);
      a1[1] = (v4 + 24);
    }
    else
    {
      v10 = (v7 - 24);
      v11 = v7 - a2 - 24;
      if ( v7 >= 0x18 )
      {
        v12 = v7 - 24;
        v13 = a1[1];
        do
        {
          String::String(v13, v12);
          v14 = *(v12 + 16);
          v12 += 24LL;
          *(v13 + 16) = v14;
          v13 += 24;
        }
        while ( v12 < v7 );
        v7 = v13;
      }
      a1[1] = v7;
      if ( v11 )
      {
        v15 = 8 * (v11 >> 3);
        do
        {
          String::operator=(v10, (v4 + v15 - 24));
          v16 = *(v4 + v15 - 8);
          v15 -= 24;
          v10[4] = v16;
          v10 -= 6;
        }
        while ( v15 );
      }
      if ( v4 <= v3 && a1[1] > v3 )
        v3 += 24LL;
      String::operator=(v4, v3);
      *&v6[24 * v9 + 16] = *(v3 + 16);
    }
    return v4;
  }
  v17 = 0xAAAAAAAAAAAAAAALL;
  v18 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v6) >> 3) + 1;
  if ( v18 > 0xAAAAAAAAAAAAAAALL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((v8 - v6) >> 3) >= 0x555555555555555LL )
  {
    v34 = 0;
    v35 = a1 + 2;
LABEL_22:
    v19 = ___Znwm(24 * v17);
    goto LABEL_23;
  }
  if ( 0x5555555555555556LL * ((v8 - v6) >> 3) >= v18 )
    v17 = 0x5555555555555556LL * ((v8 - v6) >> 3);
  else
    v17 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v6) >> 3) + 1;
  v34 = 0;
  v35 = a1 + 2;
  if ( v17 )
    goto LABEL_22;
  v19 = 0;
LABEL_23:
  v31 = v19;
  v32 = &v19[24 * v9];
  v33 = v32;
  v34 = &v19[24 * v17];
  std::__split_buffer<std::pair<String,int>>::push_back(&v31, v3);
  v20 = *a1;
  v21 = v32;
  v22 = v32;
  if ( *a1 != v4 )
  {
    v22 = v32;
    v23 = v4;
    do
    {
      String::String((v22 - 24), v23 - 24);
      v24 = *(v23 - 8);
      v23 -= 24LL;
      *(v22 - 2) = v24;
      v22 = v32 - 24;
      v32 -= 24;
    }
    while ( v20 != v23 );
  }
  v25 = a1[1];
  if ( v25 == v4 )
  {
    v26 = v33;
  }
  else
  {
    v26 = v33;
    do
    {
      String::String(v26, v4);
      v27 = *(v4 + 16);
      v4 += 24LL;
      *(v26 + 16) = v27;
      v26 = (v33 + 24);
      v33 += 24;
    }
    while ( v4 != v25 );
    v22 = v32;
    v25 = a1[1];
  }
  v28 = *a1;
  *a1 = v22;
  a1[1] = v26;
  v32 = v28;
  v33 = v25;
  v29 = a1[2];
  a1[2] = v34;
  v34 = v29;
  v31 = v28;
  if ( v25 != v28 )
  {
    do
    {
      v33 = v25 - 24;
      String::~String((v25 - 24));
      v25 = v33;
    }
    while ( v33 != v28 );
    v28 = v31;
  }
  if ( v28 )
    ___ZdlPv(v28);
  return v21;
}

//----- (00000000009FC36C) ----------------------------------------------------
void __fastcall std::vector<std::pair<String,int>>::__push_back_slow_path<std::pair<String,int>>(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // x20
  __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x23
  __int64 v9; // x24
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x25
  __int64 v13; // x21
  __int64 v14; // x26
  int v15; // w8
  void *v16; // x22

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a1[1] - *a1) >> 3);
  v3 = 0xAAAAAAAAAAAAAAALL;
  if ( v2 + 1 > 0xAAAAAAAAAAAAAAALL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 3) > 0x555555555555554LL
    || (0x5555555555555556LL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0x5555555555555556LL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(24 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 24 * v2;
  v8 = v6 + 24 * v3;
  String::String(v7, a2);
  v9 = v7 + 24;
  *(v7 + 16) = *(a2 + 16);
  v10 = *a1;
  v11 = a1[1];
  if ( v11 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = v10 - v11;
    do
    {
      v14 = v7 + v12;
      String::String(v7 + v12 - 24, v11 + v12 - 24);
      v15 = *(v11 + v12 - 8);
      v12 -= 24;
      *(v14 - 8) = v15;
    }
    while ( v13 != v12 );
    v16 = *a1;
    v10 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v9;
  a1[2] = v8;
  if ( v10 != v16 )
  {
    do
    {
      v10 -= 24;
      String::~String(v10);
    }
    while ( v16 != v10 );
  }
  if ( v16 )
    ___ZdlPv(v16);
}

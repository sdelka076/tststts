//
// Group: std__split_bufferstdpairStringint
// Total functions: 1
//

//----- (000000000099E600) ----------------------------------------------------
char *__fastcall std::__split_buffer<std::pair<String,int>>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x22
  int *v6; // x21
  void *v7; // x23
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x23
  int *v12; // x0
  int v13; // w8
  int *v14; // x8
  bool v15; // zf
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x26
  __int64 v19; // x25
  __int64 v20; // x24
  __int64 v21; // x26
  __int64 v22; // x25
  __int64 v23; // x27
  __int64 v24; // x22
  int v25; // w8
  __int64 v26; // x21
  char *result; // x0

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = *(a1 + 8);
    if ( v6 <= *a1 )
    {
      v16 = v2 - v7;
      v15 = v16 == 0;
      v17 = 0x5555555555555556LL * (v16 >> 3);
      if ( v15 )
        v17 = 1;
      if ( v17 >= 0xAAAAAAAAAAAAAABLL )
        __abort();
      v18 = v17 >> 2;
      v19 = 24 * v17;
      v20 = ___Znwm(24 * v17);
      v21 = v20 + 24 * v18;
      v22 = v20 + v19;
      if ( v3 == v6 )
      {
        v23 = v21;
      }
      else
      {
        v23 = v21 + v3 - v6;
        v24 = v21;
        do
        {
          String::String(v24, v6);
          v25 = v6[4];
          v6 += 6;
          *(v24 + 16) = v25;
          v24 += 24;
        }
        while ( v23 != v24 );
        v7 = *a1;
        v6 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v20;
      *(a1 + 8) = v21;
      *(a1 + 16) = v23;
      *(a1 + 24) = v22;
      if ( v3 != v6 )
      {
        do
        {
          v3 -= 24;
          String::~String(v3);
        }
        while ( v6 != v3 );
      }
      if ( v7 )
        ___ZdlPv(v7);
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v6 - *a1) >> 3);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v6 == v3 )
      {
        v14 = &v6[-6 * v10];
      }
      else
      {
        do
        {
          v12 = String::operator=(&v6[6 * v11], v6);
          v13 = v6[4];
          v6 += 6;
          v12[4] = v13;
        }
        while ( v3 != v6 );
        v3 = *(a1 + 8);
        v14 = &v6[6 * v11];
      }
      *(a1 + 8) = v3 + 24 * v11;
      *(a1 + 16) = v14;
    }
  }
  v26 = *(a1 + 16);
  result = String::String(v26, a2);
  *(v26 + 16) = *(a2 + 16);
  *(a1 + 16) += 24LL;
  return result;
}

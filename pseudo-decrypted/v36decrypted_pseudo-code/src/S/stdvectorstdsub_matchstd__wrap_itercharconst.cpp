//
// Group: stdvectorstdsub_matchstd__wrap_itercharconst
// Total functions: 1
//

//----- (00000000009D6A50) ----------------------------------------------------
void __fastcall std::vector<std::sub_match<std::__wrap_iter<char const*>>>::__append(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v6; // x22
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x9
  __int64 v14; // x23
  __int64 v15; // x10
  void *v16; // x20
  signed __int64 v17; // x2
  __int64 v18; // x21
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x11

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v3 - v2) >> 3) >= a2 )
  {
    if ( a2 )
    {
      v19 = v2 + 24 * a2;
      v20 = 24 * a2;
      v21 = v2 + 24;
      do
      {
        *v2 = 0;
        *(v2 + 8) = 0;
        *(v2 + 16) = 0;
        v2 = v21;
        v20 -= 24;
        v21 += 24;
      }
      while ( v20 );
      v2 = v19;
    }
    *(a1 + 8) = v2;
  }
  else
  {
    v6 = 0xAAAAAAAAAAAAAAALL;
    v7 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 3);
    if ( v7 + a2 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v8 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 3);
    if ( v8 > 0x555555555555554LL || ((v9 = 2 * v8, v9 >= v7 + a2) ? (v6 = v9) : (v6 = v7 + a2), v6) )
      v10 = ___Znwm(24 * v6);
    else
      v10 = 0;
    v11 = v10 + 24 * v7;
    v12 = v10 + 24 * v6;
    v13 = 24 * a2;
    v14 = v11 + 24 * a2;
    v15 = v11;
    do
    {
      *v15 = 0;
      *(v15 + 8) = 0;
      *(v15 + 16) = 0;
      v13 -= 24;
      v15 += 24;
    }
    while ( v13 );
    v16 = *a1;
    v17 = *(a1 + 8) - *a1;
    v18 = v11 - v17;
    if ( v17 >= 1 )
      __memcpy((v11 - v17), *a1, v17);
    *a1 = v18;
    *(a1 + 8) = v14;
    *(a1 + 16) = v12;
    if ( v16 )
      ___ZdlPv(v16);
  }
}

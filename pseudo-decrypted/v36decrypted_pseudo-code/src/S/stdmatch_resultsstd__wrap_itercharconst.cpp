//
// Group: stdmatch_resultsstd__wrap_itercharconst
// Total functions: 1
//

//----- (0000000000993E0C) ----------------------------------------------------
void __fastcall std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        char a5)
{
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x24
  __int64 v8; // x13
  unsigned __int64 v9; // x11
  __int64 v15; // x13
  __int64 v16; // x14
  __int64 v17; // x8
  unsigned __int64 v18; // x10
  unsigned __int64 v19; // x14
  _QWORD *v20; // x13
  __int64 *v21; // x9
  __int64 *v22; // x15
  __int64 v23; // x8

  v5 = *a1;
  v6 = *(a1 + 8);
  v7 = a4[6];
  v8 = (v6 - *a1) >> 3;
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a4[1] - *a4) >> 3);
  if ( v9 > 0xAAAAAAAAAAAAAAABLL * v8 )
  {
    std::vector<std::sub_match<std::__wrap_iter<char const*>>>::__append(a1, v9 - 0xAAAAAAAAAAAAAAABLL * v8);
    v5 = *a1;
    if ( *(a1 + 8) == *a1 )
      goto LABEL_15;
    goto LABEL_7;
  }
  if ( v9 < 0xAAAAAAAAAAAAAAABLL * v8 )
  {
    v6 = v5 + 8 * ((a4[1] - *a4) >> 3);
    *(a1 + 8) = v6;
  }
  if ( v6 != v5 )
  {
LABEL_7:
    v15 = *a4;
    v16 = a4[1];
    v17 = 0;
    v18 = 0;
    do
    {
      v19 = 0xAAAAAAAAAAAAAAABLL * ((v16 - v15) >> 3);
      v20 = (v15 + v17);
      if ( v19 <= v18 )
        v20 = a4 + 3;
      *(v5 + v17) = a2 + *v20 - v7;
      v21 = (*a4 + v17);
      if ( 0xAAAAAAAAAAAAAAABLL * ((a4[1] - *a4) >> 3) <= v18 )
        v21 = a4 + 3;
      *(*a1 + v17 + 8) = a2 + v21[1] - v7;
      v15 = *a4;
      v16 = a4[1];
      v22 = (*a4 + v17);
      if ( 0xAAAAAAAAAAAAAAABLL * ((v16 - *a4) >> 3) <= v18 )
        v22 = a4 + 3;
      v5 = *a1;
      ++v18;
      *(*a1 + v17 + 16) = *(v22 + 16);
      v17 += 24;
    }
    while ( v18 < 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 8) - v5) >> 3) );
  }
LABEL_15:
  *(a1 + 24) = a3;
  *(a1 + 32) = a3;
  *(a1 + 40) = 0;
  v23 = a2 + a4[6] - v7;
  *(a1 + 48) = v23;
  *(a1 + 56) = a2 + a4[7] - v7;
  *(a1 + 64) = *(a4 + 64);
  *(a1 + 72) = a2 + a4[9] - v7;
  *(a1 + 80) = a2 + a4[10] - v7;
  *(a1 + 88) = *(a4 + 88);
  if ( (a5 & 1) == 0 )
    *(a1 + 104) = v23;
  *(a1 + 96) = *(a4 + 96);
}

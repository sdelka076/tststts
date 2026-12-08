//
// Group: std__statechar
// Total functions: 1
//

//----- (00000000009CA378) ----------------------------------------------------
signed __int64 __fastcall std::__state<char>::__state(__int64 a1, __int128 *a2)
{
  __int128 v2; // q0
  __int128 v3; // q1
  __int64 v5; // x8
  __int64 v6; // x9
  signed __int64 v8; // x0
  unsigned __int64 v9; // x22
  char *v10; // x0
  const void *v11; // x1
  char *v12; // x21
  signed __int64 v13; // x2
  unsigned __int64 v14; // x22
  __int64 v15; // x8
  __int64 v16; // x9
  signed __int64 result; // x0
  __int64 v18; // x22
  const void *v19; // x1
  __int64 v20; // x8
  signed __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x9

  v2 = *a2;
  v3 = a2[1];
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *a1 = v2;
  *(a1 + 16) = v3;
  v5 = *(a2 + 4);
  v6 = *(a2 + 5);
  v8 = v6 - v5;
  if ( v6 != v5 )
  {
    v9 = 0xAAAAAAAAAAAAAAABLL * (v8 >> 3);
    if ( v9 >= 0xAAAAAAAAAAAAAABLL )
      goto LABEL_12;
    v10 = ___Znwm(v8);
    *(a1 + 32) = v10;
    *(a1 + 40) = v10;
    *(a1 + 48) = &v10[24 * v9];
    v11 = *(a2 + 4);
    v12 = v10;
    v13 = *(a2 + 5) - v11;
    if ( v13 >= 1 )
    {
      v14 = v13 / 0x18uLL;
      __memcpy(v10, v11, v13);
      v12 += 24 * v14;
    }
    *(a1 + 40) = v12;
  }
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  v15 = *(a2 + 7);
  v16 = *(a2 + 8);
  result = v16 - v15;
  if ( v16 == v15 )
    goto LABEL_11;
  v18 = result >> 4;
  if ( (result >> 4) >> 60 )
LABEL_12:
    __abort();
  result = ___Znwm(result);
  *(a1 + 56) = result;
  *(a1 + 64) = result;
  *(a1 + 72) = result + 16 * v18;
  v19 = *(a2 + 7);
  v20 = *(a2 + 8);
  v21 = result;
  v22 = v20 - v19;
  if ( v20 - v19 >= 1 )
  {
    result = __memcpy(result, v19, v20 - v19);
    v21 += v22;
  }
  *(a1 + 64) = v21;
LABEL_11:
  v23 = *(a2 + 10);
  *(a1 + 85) = *(a2 + 85);
  *(a1 + 80) = v23;
  return result;
}

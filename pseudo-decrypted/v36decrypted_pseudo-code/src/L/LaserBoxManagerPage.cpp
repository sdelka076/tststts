//
// Group: LaserBoxManagerPage
// Total functions: 1
//

//----- (00000000009D7B98) ----------------------------------------------------
signed __int64 __fastcall LaserBoxManager::Page::Page(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  signed __int64 v7; // x0
  __int64 v8; // x22
  char *v9; // x0
  const void *v10; // x1
  __int64 v11; // x8
  char *v12; // x21
  __int64 v13; // x22
  __int64 v14; // x8
  __int64 v15; // x9
  signed __int64 result; // x0
  __int64 v17; // x22
  const void *v18; // x1
  __int64 v19; // x8
  signed __int64 v20; // x21
  __int64 v21; // x22

  String::String(a1, a2);
  v4 = *(a2 + 16);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 16) = v4;
  *(a1 + 24) = 0;
  v5 = *(a2 + 24);
  v6 = *(a2 + 32);
  v7 = v6 - v5;
  if ( v6 != v5 )
  {
    v8 = v7 >> 2;
    if ( (v7 >> 2) >> 62 )
      goto LABEL_12;
    v9 = ___Znwm(v7);
    *(a1 + 24) = v9;
    *(a1 + 32) = v9;
    *(a1 + 40) = &v9[4 * v8];
    v10 = *(a2 + 24);
    v11 = *(a2 + 32);
    v12 = v9;
    v13 = v11 - v10;
    if ( v11 - v10 >= 1 )
    {
      __memcpy(v9, v10, v11 - v10);
      v12 += v13;
    }
    *(a1 + 32) = v12;
  }
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  v14 = *(a2 + 48);
  v15 = *(a2 + 56);
  result = v15 - v14;
  if ( v15 == v14 )
    goto LABEL_11;
  v17 = result >> 2;
  if ( (result >> 2) >> 62 )
LABEL_12:
    __abort();
  result = ___Znwm(result);
  *(a1 + 48) = result;
  *(a1 + 56) = result;
  *(a1 + 64) = result + 4 * v17;
  v18 = *(a2 + 48);
  v19 = *(a2 + 56);
  v20 = result;
  v21 = v19 - v18;
  if ( v19 - v18 >= 1 )
  {
    result = __memcpy(result, v18, v19 - v18);
    v20 += v21;
  }
  *(a1 + 56) = v20;
LABEL_11:
  *(a1 + 72) = *(a2 + 72);
  return result;
}

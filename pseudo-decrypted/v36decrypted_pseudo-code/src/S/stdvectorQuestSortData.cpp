//
// Group: stdvectorQuestSortData
// Total functions: 1
//

//----- (0000000000A0CFF4) ----------------------------------------------------
void **__fastcall std::vector<QuestSortData>::assign<QuestSortData*>(void **result, char *a2, char *a3)
{
  __int64 v3; // x8
  char *v4; // x23
  signed __int64 v5; // x21
  unsigned __int64 v6; // x25
  void **v8; // x19
  void *v9; // x0
  __int64 v10; // x9
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  __int64 v13; // x23
  void **v14; // x22
  __int64 v16; // x8
  unsigned __int64 v17; // x27
  char *v18; // x8
  char *v19; // x21
  __int64 v20; // x24
  char *v21; // x20
  size_t v22; // x2
  unsigned __int64 v23; // x22

  v3 = result[2];
  v4 = *result;
  v5 = a3 - a2;
  v6 = 0xCCCCCCCCCCCCCCCDLL * ((a3 - a2) >> 3);
  v8 = result;
  if ( v6 <= 0xCCCCCCCCCCCCCCCDLL * ((v3 - *result) >> 3) )
  {
    v16 = result[1] - v4;
    v17 = 0xCCCCCCCCCCCCCCCDLL * (v16 >> 3);
    v18 = &a2[v16];
    if ( v6 <= v17 )
      v19 = a3;
    else
      v19 = v18;
    v20 = v19 - a2;
    if ( v19 != a2 )
      result = __memmove(*result, a2, v19 - a2);
    if ( v6 <= v17 )
    {
      v8[1] = &v4[8 * (v20 >> 3)];
    }
    else
    {
      v21 = v8[1];
      v22 = a3 - v19;
      if ( a3 - v19 >= 1 )
      {
        v23 = v22 / 0x28;
        result = __memcpy(v8[1], v19, v22);
        v21 += 40 * v23;
      }
      v8[1] = v21;
    }
  }
  else
  {
    if ( v4 )
    {
      v9 = *result;
      v8[1] = v4;
      ___ZdlPv(v9);
      v3 = 0;
      *v8 = 0;
      v8[1] = 0;
      v8[2] = 0;
    }
    v10 = 0x666666666666666LL;
    if ( v6 > 0x666666666666666LL )
      __abort();
    v11 = 0xCCCCCCCCCCCCCCCDLL * (v3 >> 3);
    if ( v11 <= 0x333333333333332LL )
    {
      v12 = 2 * v11;
      if ( v12 >= v6 )
        v10 = v12;
      else
        v10 = v6;
    }
    v13 = 5 * v10;
    result = ___Znwm(40 * v10);
    v14 = result;
    *v8 = result;
    v8[1] = result;
    v8[2] = &result[v13];
    if ( v5 >= 1 )
    {
      result = __memcpy(result, a2, v5);
      v14 += 5 * (v5 / 0x28uLL);
    }
    v8[1] = v14;
  }
  return result;
}

//
// Group: icu_58ResourceTable
// Total functions: 1
//

//----- (0000000000663740) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceTable::getKeyAndValue(__int64 a1, int a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x9
  int v12; // w8
  int v13; // w10
  int v14; // w8

  if ( a2 < 0 || *(a1 + 32) <= a2 )
    return 0;
  if ( !*a1 )
  {
    v4 = *(a4 + 8);
    v5 = *(*(a1 + 8) + 4LL * a2);
    if ( (v5 & 0x80000000) != 0 )
    {
      v9 = *(v4 + 24);
      v5 &= 0x7FFFFFFFu;
      goto LABEL_10;
    }
LABEL_8:
    v9 = *(v4 + 8);
LABEL_10:
    v7 = v9 + v5;
    goto LABEL_11;
  }
  v4 = *(a4 + 8);
  v5 = *(*a1 + 2LL * a2);
  v6 = *(v4 + 36);
  if ( v6 > v5 )
    goto LABEL_8;
  v7 = *(v4 + 24) + v5 - v6;
LABEL_11:
  *a3 = v7;
  v10 = *(a1 + 16);
  if ( v10 )
  {
    v11 = *(a4 + 8);
    v12 = *(v10 + 2LL * a2);
    v13 = *(v11 + 52);
    if ( v13 <= v12 )
      v12 = v12 - v13 + *(v11 + 48);
    v14 = v12 | 0x60000000;
  }
  else
  {
    v14 = *(*(a1 + 24) + 4LL * a2);
  }
  *(a4 + 16) = v14;
  return 1;
}

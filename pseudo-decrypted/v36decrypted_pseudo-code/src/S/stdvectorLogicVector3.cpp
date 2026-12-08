//
// Group: stdvectorLogicVector3
// Total functions: 2
//

//----- (0000000000A39324) ----------------------------------------------------
void __fastcall std::vector<LogicVector3>::__append(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v6; // x22
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x24
  __int64 v13; // x22
  unsigned __int64 v14; // x23
  __int64 v15; // x20
  void *v16; // x20
  signed __int64 v17; // x2
  void *v18; // x21
  __int64 v19; // x20
  __int64 v20; // x22

  v3 = *(a1 + 8);
  v2 = *(a1 + 16);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v2 - v3) >> 2) >= a2 )
  {
    if ( a2 )
    {
      v19 = v3 + 12 * a2;
      v20 = 12 * a2;
      do
      {
        LogicVector3::LogicVector3(v3);
        v20 -= 12;
        v3 += 12;
      }
      while ( v20 );
      v3 = v19;
    }
    *(a1 + 8) = v3;
  }
  else
  {
    v6 = 0x1555555555555555LL;
    v7 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 2);
    if ( v7 + a2 > 0x1555555555555555LL )
      __abort();
    v8 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 2);
    if ( v8 > 0xAAAAAAAAAAAAAA9LL || ((v9 = 2 * v8, v9 >= v7 + a2) ? (v6 = v9) : (v6 = v7 + a2), v6) )
      v10 = ___Znwm(12 * v6);
    else
      v10 = 0;
    v11 = v10 + 12 * v7;
    v12 = 12 * a2;
    v13 = v10 + 12 * v6;
    v14 = v11 + 12 * a2;
    v15 = v11;
    do
    {
      LogicVector3::LogicVector3(v15);
      v12 -= 12;
      v15 += 12;
    }
    while ( v12 );
    v16 = *a1;
    v17 = *(a1 + 8) - *a1;
    v18 = (v11 - v17);
    if ( v17 >= 1 )
      __memcpy(v18, *a1, v17);
    *a1 = v18;
    *(a1 + 8) = v14;
    *(a1 + 16) = v13;
    if ( v16 )
      ___ZdlPv(v16);
  }
}

//----- (0000000000A4B3B8) ----------------------------------------------------
void __fastcall std::vector<LogicVector3>::reserve(__int64 a1, unsigned __int64 a2)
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

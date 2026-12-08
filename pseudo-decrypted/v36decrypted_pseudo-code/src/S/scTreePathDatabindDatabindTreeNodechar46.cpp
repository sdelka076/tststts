//
// Group: scTreePathDatabindDatabindTreeNodechar46
// Total functions: 1
//

//----- (0000000000A6A83C) ----------------------------------------------------
void __usercall scTreePath<Databind::DatabindTreeNode,(char)46>::split(unsigned __int8 *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v2; // x9
  size_t v4; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x23
  size_t v8; // x2
  __int128 v9; // q0
  unsigned __int64 v10; // x8
  bool v11; // zf
  unsigned __int64 v12; // x8
  char *v13; // x0
  char *v14; // x23
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x8
  __int128 v17; // q0
  __int128 v18; // [xsp+0h] [xbp-60h] BYREF
  void *v19; // [xsp+10h] [xbp-50h]
  __int128 v20; // [xsp+18h] [xbp-48h] BYREF
  void *v21; // [xsp+28h] [xbp-38h]

  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  v2 = *a1;
  v4 = *(a1 + 1);
  v6 = 0;
  if ( (v2 & 1) == 0 )
    v4 = v2 >> 1;
  if ( v4 )
  {
    if ( (v2 & 1) != 0 )
      v7 = *(a1 + 2);
    else
      v7 = (a1 + 1);
    v8 = v4;
    do
    {
      v13 = __memchr((v7 + v6), 46, v8);
      if ( !v13 )
        break;
      v14 = &v13[-v7];
      if ( v14 == -1LL )
        break;
      std::string::basic_string(&v20, a1, v6, &v14[-v6]);
      v15 = *(a2 + 8);
      if ( v15 < *(a2 + 16) )
      {
        v9 = v20;
        *(v15 + 16) = v21;
        *v15 = v9;
        v21 = 0;
        v20 = 0u;
        *(a2 + 8) = v15 + 24;
      }
      else
      {
        std::vector<std::string>::__push_back_slow_path<std::string>(a2, &v20);
        if ( (v20 & 1) != 0 )
          ___ZdlPv(v21);
      }
      v10 = *a1;
      v6 = (v14 + 1);
      v11 = (v10 & 1) == 0;
      v12 = (v10 & 1) != 0 ? *(a1 + 1) : v10 >> 1;
      v7 = v11 ? (a1 + 1) : *(a1 + 2);
      if ( v12 <= v6 )
        break;
      v8 = v12 - v6;
    }
    while ( v12 != v6 );
  }
  std::string::basic_string(&v18, a1, v6, 0xFFFFFFFFFFFFFFFFLL);
  v16 = *(a2 + 8);
  if ( v16 >= *(a2 + 16) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(a2, &v18);
    if ( (v18 & 1) != 0 )
      ___ZdlPv(v19);
  }
  else
  {
    v17 = v18;
    *(v16 + 16) = v19;
    *v16 = v17;
    v19 = 0;
    v18 = 0u;
    *(a2 + 8) = v16 + 24;
  }
}
// A6A894: conditional instruction was optimized away because x8.8!=0

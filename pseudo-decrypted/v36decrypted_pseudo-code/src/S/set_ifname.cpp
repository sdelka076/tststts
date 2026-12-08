//
// Group: set_ifname
// Total functions: 1
//

//----- (0000000000217E4C) ----------------------------------------------------
__int64 __fastcall set_ifname(__int64 a1, unsigned int ifindex)
{
  char *v3; // x0
  const char *v4; // x20
  size_t v5; // x0
  char *v6; // x21
  size_t v7; // x0
  __int64 v9; // [xsp+0h] [xbp-30h] BYREF

  v9 = 0;
  v3 = __if_indextoname(ifindex, &v9);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  v4 = v3;
  v5 = __strlen(v3);
  v6 = ___Znam(v5 + 1);
  *(a1 + 8) = v6;
  v7 = __strlen(v4);
  __strncpy(v6, v4, v7 + 1);
  return 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

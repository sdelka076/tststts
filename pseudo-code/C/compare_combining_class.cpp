//
// Group: compare_combining_class
// Total functions: 1
//

//----- (00000000005CDBA4) ----------------------------------------------------
__int64 __fastcall compare_combining_class(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  int v4; // w11
  unsigned int v5; // w8
  int v6; // w10
  unsigned int v7; // w9
  bool v8; // cf
  _BOOL4 v9; // w8

  v2 = *(a1 + 16);
  v3 = *(a2 + 16);
  v4 = 1 << v2;
  v5 = v2 >> 8;
  v6 = 1 << v3;
  v7 = v3 >> 8;
  if ( (v4 & 0x1C00) == 0 )
    v5 = 0;
  if ( (v6 & 0x1C00) == 0 )
    v7 = 0;
  v8 = v5 >= v7;
  v9 = v5 != v7;
  if ( v8 )
    return v9;
  else
    return 0xFFFFFFFFLL;
}

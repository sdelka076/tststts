//
// Group: inflateGetDictionary
// Total functions: 1
//

//----- (000000000019E3E4) ----------------------------------------------------
__int64 __fastcall _inflateGetDictionary(_QWORD *a1, char *a2, _DWORD *a3)
{
  __int64 v3; // x21
  int v6; // w8
  __int64 result; // x0

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v3 = a1[7];
  if ( !v3 || *v3 != a1 || (*(v3 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  if ( a2 )
  {
    v6 = *(v3 + 64);
    if ( v6 )
    {
      __memcpy(a2, (*(v3 + 72) + *(v3 + 68)), (v6 - *(v3 + 68)));
      __memcpy(&a2[*(v3 + 64) - *(v3 + 68)], *(v3 + 72), *(v3 + 68));
    }
  }
  result = 0;
  if ( a3 )
    *a3 = *(v3 + 64);
  return result;
}

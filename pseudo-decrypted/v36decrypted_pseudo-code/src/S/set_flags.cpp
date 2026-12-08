//
// Group: set_flags
// Total functions: 1
//

//----- (0000000000322884) ----------------------------------------------------
__int64 __fastcall set_flags(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w21
  __int128 v5; // [xsp+0h] [xbp-50h] BYREF
  __int128 v6; // [xsp+10h] [xbp-40h]
  __int64 v7; // [xsp+20h] [xbp-30h]

  result = __socket(2, 2, 0);
  if ( result != -1 )
  {
    v7 = 0;
    v5 = 0u;
    v6 = 0u;
    v3 = result;
    __strncpy(&v5, *(a1 + 8), 0xFu);
    v4 = __ioctl(v3, 0x8913u, &v5);
    __close(v3);
    if ( v4 == -1 )
    {
      return 0xFFFFFFFFLL;
    }
    else
    {
      *(a1 + 16) = v6;
      return 0;
    }
  }
  return result;
}

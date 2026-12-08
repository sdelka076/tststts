//
// Group: deflateResetKeep
// Total functions: 1
//

//----- (00000000008A5A20) ----------------------------------------------------
__int64 __fastcall _deflateResetKeep(__int64 a1)
{
  __int64 v2; // x20
  int v4; // w8
  int v5; // w8
  int v6; // w9
  bool v7; // zf
  int v8; // w8
  __int64 v9; // x0

  if ( !a1 )
    return 4294967294LL;
  if ( !*(a1 + 64) )
    return 4294967294LL;
  if ( !*(a1 + 72) )
    return 4294967294LL;
  v2 = *(a1 + 56);
  if ( !v2 || *v2 != a1 )
    return 4294967294LL;
  v4 = *(v2 + 8);
  if ( ((v4 - 57) > 0x38 || ((1LL << (v4 - 57)) & 0x100400400011001LL) == 0) && v4 != 666 && v4 != 42 )
    return 4294967294LL;
  *(a1 + 16) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 88) = 2;
  v5 = *(v2 + 48);
  *(v2 + 32) = *(v2 + 16);
  *(v2 + 40) = 0;
  if ( v5 < 0 )
  {
    v5 = -v5;
    *(v2 + 48) = v5;
  }
  if ( v5 )
    v6 = 42;
  else
    v6 = 113;
  v7 = v5 == 2;
  if ( v5 == 2 )
    v8 = 57;
  else
    v8 = v6;
  *(v2 + 8) = v8;
  if ( v7 )
    v9 = _crc32(0, 0, 0);
  else
    v9 = _adler32_0(0, 0, 0);
  *(a1 + 96) = v9;
  *(v2 + 76) = 0;
  _tr_init(v2);
  return 0;
}

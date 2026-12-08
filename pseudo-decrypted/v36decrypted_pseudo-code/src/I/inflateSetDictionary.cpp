//
// Group: inflateSetDictionary
// Total functions: 1
//

//----- (0000000000867300) ----------------------------------------------------
__int64 __fastcall _inflateSetDictionary(_QWORD *a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v4; // x22
  int v5; // w8
  __int64 result; // x0
  int v9; // w0

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v4 = a1[7];
  if ( !v4 )
    return 4294967294LL;
  if ( *v4 != a1 )
    return 4294967294LL;
  v5 = *(v4 + 8);
  if ( (v5 - 16180) > 0x1F )
    return 4294967294LL;
  if ( *(v4 + 16) )
  {
    if ( v5 != 16190 )
      return 4294967294LL;
  }
  else if ( v5 != 16190 )
  {
    goto LABEL_12;
  }
  v9 = _adler32_0(0, 0, 0);
  if ( _adler32_0(v9, a2, a3) != *(v4 + 32) )
    return 4294967293LL;
LABEL_12:
  result = _updatewindow(a1, &a2[a3], a3);
  if ( result )
  {
    *(v4 + 8) = 16210;
    return 4294967292LL;
  }
  else
  {
    *(v4 + 20) = 1;
  }
  return result;
}

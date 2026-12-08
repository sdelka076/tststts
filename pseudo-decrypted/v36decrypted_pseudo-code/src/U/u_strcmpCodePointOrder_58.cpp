//
// Group: u_strcmpCodePointOrder_58
// Total functions: 1
//

//----- (00000000006B92C0) ----------------------------------------------------
__int64 __fastcall _u_strcmpCodePointOrder_58(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  unsigned __int16 *v4; // x11
  unsigned __int16 *v5; // x10
  unsigned int v6; // t1
  unsigned int v7; // t1

  if ( a1 == a2 )
    return 0;
  v2 = *a1;
  v3 = *a2;
  if ( v2 == v3 )
  {
    v4 = a1;
    v5 = a2;
    while ( v2 )
    {
      v6 = v4[1];
      ++v4;
      v2 = v6;
      v7 = v5[1];
      ++v5;
      v3 = v7;
      if ( v2 != v7 )
        goto LABEL_9;
    }
    return 0;
  }
  v5 = a2;
  v4 = a1;
LABEL_9:
  if ( v2 >> 11 >= 0x1B && v3 >> 11 >= 0x1B )
  {
    if ( (v2 >> 10 > 0x36 || v4[1] >> 10 != 55) && (v4 == a1 || (v2 & 0xFC00) != 0xDC00 || *(v4 - 1) >> 10 != 54) )
      LOWORD(v2) = v2 - 10240;
    if ( (v3 >> 10 > 0x36 || v5[1] >> 10 != 55) && (v5 == a2 || (v3 & 0xFC00) != 0xDC00 || *(v5 - 1) >> 10 != 54) )
      LOWORD(v3) = v3 - 10240;
  }
  return v2 - v3;
}

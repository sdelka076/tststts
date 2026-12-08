//
// Group: operator
// Total functions: 2
//

//----- (00000000002596B8) ----------------------------------------------------
bool __fastcall operator<(float *a1, float *a2)
{
  if ( *a1 < *a2 )
    return 1;
  if ( *a2 >= *a1 )
    return a1[1] < a2[1];
  return 0;
}

//----- (000000000088CA04) ----------------------------------------------------
_QWORD *__fastcall operator<<(_QWORD *a1, size_t a2, __int64 a3)
{
  char *v4; // x1
  unsigned __int64 v5; // x2
  _QWORD *v6; // x19
  unsigned __int64 v8[2]; // [xsp+8h] [xbp-28h] BYREF
  void *v9; // [xsp+18h] [xbp-18h]

  MD5::hexdigest(a2, a3, v8);
  if ( (v8[0] & 1) != 0 )
    v4 = v9;
  else
    v4 = v8 + 1;
  if ( (v8[0] & 1) != 0 )
    v5 = v8[1];
  else
    v5 = LOBYTE(v8[0]) >> 1;
  v6 = std::__put_character_sequence<char,std::char_traits<char>>(a1, v4, v5);
  if ( (v8[0] & 1) != 0 )
    ___ZdlPv(v9);
  return v6;
}

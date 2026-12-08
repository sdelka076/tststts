//
// Group: read_sleb128_0
// Total functions: 1
//

//----- (0000000000B978E8) ----------------------------------------------------
const unsigned __int8 *__fastcall _read_sleb128_0(const unsigned __int8 *p, _sleb128_t *val)
{
  _sleb128_t v2; // x2
  unsigned int v3; // w3
  char v4; // w4
  char v5; // t1
  unsigned __int64 v6; // x5

  v2 = 0;
  v3 = 0;
  do
  {
    v5 = *p++;
    v4 = v5;
    v6 = (v5 & 0x7F) << v3;
    v3 += 7;
    v2 |= v6;
  }
  while ( v5 < 0 );
  if ( v3 <= 0x3F && (v4 & 0x40) != 0 )
    v2 |= -1LL << v3;
  *val = v2;
  return p;
}

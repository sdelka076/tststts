//
// Group: read_uleb128_0
// Total functions: 1
//

//----- (0000000000B978C0) ----------------------------------------------------
const unsigned __int8 *__fastcall _read_uleb128_0(const unsigned __int8 *p, _uleb128_t *val)
{
  _uleb128_t v2; // x2
  int v3; // w3
  char v4; // t1
  unsigned __int64 v5; // x4

  v2 = 0;
  v3 = 0;
  do
  {
    v4 = *p++;
    v5 = (v4 & 0x7F) << v3;
    v3 += 7;
    v2 |= v5;
  }
  while ( v4 < 0 );
  *val = v2;
  return p;
}

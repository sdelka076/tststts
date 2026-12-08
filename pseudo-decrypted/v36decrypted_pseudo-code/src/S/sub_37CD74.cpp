//
// Group: sub_37CD74
// Total functions: 1
//

//----- (000000000037CD74) ----------------------------------------------------
void _sub_37CD74()
{
  int v0; // w8
  int v1; // w8
  __int64 v2; // x19

  *(v2 + 1748) = 1;
  v0 = *(v2 + 1748);
  *(v2 + 1756) = v0;
  *(v2 + 1788) = 1;
  *(v2 + 1784) = v0;
  *(v2 + 2100) = 1;
  *(v2 + 2096) = v0;
  v1 = (v0 | 1) - (v0 & 1);
  *(v2 + 1780) = v1;
  if ( v1 )
  {
    *(v2 + 1795) = 0;
    if ( (*(v2 + 1795) & 1) == 0 )
      JUMPOUT(0x3716F8);
    JUMPOUT(0x372C50);
  }
  JUMPOUT(0x3716BC);
}
// 372C70: control flows out of bounds to 3716F8
// 372AF8: control flows out of bounds to 3716BC
// 372C6C: control flows out of bounds to 372C50
// 37CD78: variable 'v2' is possibly undefined

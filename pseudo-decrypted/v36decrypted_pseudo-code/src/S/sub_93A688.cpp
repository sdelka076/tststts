//
// Group: sub_93A688
// Total functions: 1
//

//----- (000000000093A688) ----------------------------------------------------
void _sub_93A688()
{
  __int64 v0; // x11
  unsigned __int64 *v1; // x8
  unsigned __int64 v2; // x9

  v1 = (v0 + 8);
  do
    v2 = __ldxr(v1);
  while ( __stxr(v2 + 1, v1) );
  JUMPOUT(0x934A48);
}
// 93A69C: control flows out of bounds to 934A48
// 93A688: variable 'v0' is possibly undefined

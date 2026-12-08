//
// Group: repTextClone
// Total functions: 1
//

//----- (0000000000193E04) ----------------------------------------------------
_OWORD *__fastcall repTextClone(__int64 a1, unsigned __int64 a2, unsigned __int8 a3, int *a4)
{
  int v4; // w22
  _OWORD *v7; // x19
  __int64 v8; // x0
  int v9; // w8

  v4 = a3;
  v7 = shallowTextClone(a1, a2, a4);
  if ( v4 && *a4 <= 0 )
  {
    v8 = (*(**(a2 + 72) + 56LL))(*(a2 + 72));
    v9 = *(v7 + 2);
    *(v7 + 9) = v8;
    *(v7 + 2) = v9 | 0x28;
  }
  return v7;
}

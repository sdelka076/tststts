//
// Group: Ppmd7_Update2
// Total functions: 1
//

//----- (00000000009049F4) ----------------------------------------------------
_DWORD *__fastcall _Ppmd7_Update2(unsigned __int16 **a1)
{
  unsigned __int16 *v2; // x8
  unsigned int v3; // w10

  (*a1)[1] += 4;
  v2 = a1[2];
  v3 = (*(v2 + 1) + 4);
  *(v2 + 1) += 4;
  if ( v3 >= 0x7D )
    _Rescale(a1);
  *(a1 + 11) = *(a1 + 12);
  return _UpdateModel(a1);
}

//
// Group: deflateInit_
// Total functions: 1
//

//----- (000000000051C900) ----------------------------------------------------
__int64 __fastcall _deflateInit_(_QWORD *a1, unsigned int a2, _BYTE *a3, int a4)
{
  return _deflateInit2_(a1, a2, 8, 15, 8, 0, a3, a4);
}

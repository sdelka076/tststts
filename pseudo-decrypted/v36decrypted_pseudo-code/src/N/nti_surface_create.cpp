//
// Group: nti_surface_create
// Total functions: 1
//

//----- (00000000006D19EC) ----------------------------------------------------
_QWORD *__fastcall _nti_surface_create(int a1, int a2, __int64 a3, int a4)
{
  _QWORD *result; // x0

  result = __calloc(0x18u, 1u);
  if ( result )
  {
    result[2] = a3;
    *result = a1;
    *(result + 1) = a2;
    *(result + 2) = a4;
  }
  return result;
}
